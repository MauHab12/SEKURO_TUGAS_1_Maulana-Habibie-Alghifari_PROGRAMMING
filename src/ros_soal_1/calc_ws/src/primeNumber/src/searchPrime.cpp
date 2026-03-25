#include <string>
#include "std_msgs/msg/int32.hpp"
#include "rclcpp/rclcpp.hpp"
using std::placeholders::_1;

class SquareCalcNode : public rclcpp::Node
{
    public:
    SquareCalcNode():Node("prime_search"){
        subscriberObject = this->create_subscription<std_msgs::msg::Int32>(
            "send_number", 10, std::bind(&SquareCalcNode::callbackFunction, this, _1)
        );
    }

    private:
    void callbackFunction(const std_msgs::msg::Int32 & msg)
    {
        int angka = msg.data;
        int factor = 0;
        for (int i = 1; i < angka; i++){
            if (angka%i == 0){
                factor++;
            }
        }
        std::string prime;
        if (factor == 1){
            prime = "Ya, ini prima";
        } else {
            prime = "Tidak, ini bukan prima";
        }
        RCLCPP_INFO(this->get_logger(), "Pesan: %s", prime.c_str());
    }
    rclcpp::Subscription<std_msgs::msg::Int32>::SharedPtr subscriberObject;
};

int main(int argc, char * argv[]){
    rclcpp::init(argc,argv);
    rclcpp::spin(std::make_shared<SquareCalcNode>());
    rclcpp::shutdown();
    return 0;
}