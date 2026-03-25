#include <string>
#include <chrono>
#include <memory>
#include <functional>
#include "std_msgs/msg/int32.hpp"
#include "rclcpp/rclcpp.hpp"

using namespace std::chrono_literals;

class numberGenNode : public rclcpp::Node
{
    public:
    numberGenNode():Node("num_gen"){
        counter = 0;
        publisherObject = this->create_publisher<std_msgs::msg::Int32>("send_number", 10);
        timerObject = this->create_wall_timer(500ms, std::bind(&numberGenNode::callbackFunction, this));
    }

    private:
    void callbackFunction(){
        counter++;
        auto msg = std_msgs::msg::Int32();
        msg.data = counter;
        RCLCPP_INFO(this->get_logger(), "Mengirim angka: %d",msg.data);
        publisherObject->publish(msg);
    }

    rclcpp::TimerBase::SharedPtr timerObject;
    rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr publisherObject;
    int counter;
};

int main(int argc, char * argv[]){
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<numberGenNode>());
    rclcpp::shutdown();
    return 0;
}