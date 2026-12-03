/**
 * @file    main.cpp
 * @brief   主函数
 */

int main(int argc, char *argv[])
{
    ::testing::InitGoogleTest(&argc, argv);
    ::testing::FLAGS_gtest_filter = "TestExample.Case1";

    //::testing::FLAGS_gtest_filter += ":TestCaseName.TestName";

    return RUN_ALL_TESTS();
}
