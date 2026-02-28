#include <iostream>
#include <opencv2/opencv.hpp>

import Libio;

std::string image_path_input() {
    libio::output::println("Enter image path");
    auto res = libio::input::user_input();
    if (!res.empty()) {
        return res;
    } else {
        throw;
    }
}

int main() {
    auto path_to_img = image_path_input();
    cv::Mat image = cv::imread(path_to_img);
    if (image.empty()) {
        std::cerr << "Cannot load image" << std::endl;
        throw;
    }

    cv::namedWindow("Original image", cv::WINDOW_NORMAL);
    cv::namedWindow("Proceed image", cv::WINDOW_NORMAL);

    cv::Mat grayImage;
    cv::cvtColor(image, grayImage, cv::COLOR_BGR2GRAY);

    cv::Mat blurredImage;
    cv::GaussianBlur(grayImage, blurredImage, cv::Size(5, 5), 0);

    cv::imshow("Original image", image);
    cv::imshow("Proceed image", blurredImage);

    cv::waitKey(0);

    return 0;
}
