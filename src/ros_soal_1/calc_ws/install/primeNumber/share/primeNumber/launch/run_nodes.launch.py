from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    
    return LaunchDescription([
        Node(
            package="primeNumber",
            executable="numberGene",
            name="num_gen_node",
            output="screen"
        ),
        Node(
            package="primeNumber",
            executable="searchPrime",
            name="prm_search_node",
            output="screen"
        )
    ])