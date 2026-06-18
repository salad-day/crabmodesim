#include "rclcpp/rclcpp.hpp"
#include "nav_msgs/msg/odometry.hpp"

class Vehiclestateprinter:public rclcpp::Node
{
public:
    Vehiclestateprinter():Node("printstate")
    {
        sub1=this->create_subscription<nav_msgs::msg::Odometry>(
            "/vehicle_state",
            10,
            std::bind(&Vehiclestateprinter::printer,this,std::placeholders::_1));
            
        
        RCLCPP_INFO(this->get_logger(),"printing vehicle state");
    }

private:
    void printer(const nav_msgs::msg::Odometry::SharedPtr msg){
        double x=msg->pose.pose.position.x;
        double y=msg->pose.pose.position.y;
        double psi     = msg->pose.pose.orientation.w;
        double vx      = msg->twist.twist.linear.x;
        double vy      = msg->twist.twist.linear.y;
        double yawrate = msg->twist.twist.angular.z;

        RCLCPP_INFO(this->get_logger(),
        "x=%.3f y=%.3f psi=%.3f || vx=%.3f vy=%.3f yawrate=%.3f",
        x,y,psi,vx,vy,yawrate);
    }
    rclcpp::Subscription<nav_msgs::msg::Odometry>::SharedPtr sub1;
};

int main(int args,char * argv[]){
    rclcpp::init(args,argv);
    rclcpp::spin(std::make_shared<Vehiclestateprinter>());
    rclcpp::shutdown();
    return 0;
}