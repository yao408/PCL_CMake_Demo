
//五个点测试

//#define PCL_SILENCE_MALLOC_WARNING 1
//
//#include <pcl/point_cloud.h>
//#include <pcl/point_types.h>
//#include <pcl/visualization/pcl_visualizer.h>
//#include <iostream>
//
//int main()
//{
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud(new pcl::PointCloud<pcl::PointXYZ>);
//    cloud->push_back(pcl::PointXYZ(0, 0, 0));
//    cloud->push_back(pcl::PointXYZ(1, 0, 0));
//    cloud->push_back(pcl::PointXYZ(0, 1, 0));
//    cloud->push_back(pcl::PointXYZ(0, 0, 1));
//    cloud->push_back(pcl::PointXYZ(1, 1, 1));
//
//    std::cout << "Cloud size: " << cloud->size() << std::endl;
//
//    pcl::visualization::PCLVisualizer viewer("PCL Test");
//    viewer.setBackgroundColor(0, 0, 0);
//    viewer.addPointCloud(cloud, "cloud");
//    viewer.spin();
//
//    return 0;
//}



////桌面场景
// 点云放在堆上，是因为栈空间（1MB）放不下几十万上百万个点的点云数据
//#define PCL_SILENCE_MALLOC_WARNING 1
//#define _CRT_SECURE_NO_WARNINGS
//
//#include <pcl/point_cloud.h>
//#include <pcl/point_types.h>
//#include <pcl/io/pcd_io.h>
//#include <pcl/visualization/pcl_visualizer.h>
//#include <iostream>
//
//int main()
//{
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud(new pcl::PointCloud<pcl::PointXYZ>);
//
//    // 改成你电脑上 table_scene_lms400.pcd 的真实路径
//    std::string filepath = "D:\\Pcl_prj\\data\\table_scene_lms400.pcd";
//
//    if (pcl::io::loadPCDFile<pcl::PointXYZ>(filepath, *cloud) == -1)
//    {
//        std::cout << "文件读取失败: " << filepath << std::endl;
//        return -1;
//    }
//
//    std::cout << "成功加载点云，点数：" << cloud->size() << std::endl;
//
//    pcl::visualization::PCLVisualizer viewer("PointCloud Viewer");
//    viewer.setBackgroundColor(0, 0, 0);
//    viewer.addPointCloud(cloud, "cloud");
//    viewer.spin();
//
//    return 0;
//}

////体素滤波
//#define PCL_SILENCE_MALLOC_WARNING 1
//#define _CRT_SECURE_NO_WARNINGS
//
//#include <pcl/point_cloud.h>
//#include <pcl/point_types.h>
//#include <pcl/io/pcd_io.h>
//#include <pcl/visualization/pcl_visualizer.h>
//#include <pcl/filters/voxel_grid.h>
//#include <iostream>
//
//int main()
//{
//    // 读取原始点云
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud(new pcl::PointCloud<pcl::PointXYZ>);
//    pcl::io::loadPCDFile("D:/Pcl_prj/data/table_scene_lms400.pcd", *cloud);
//    std::cout << "原始点数: " << cloud->size() << std::endl;
//
//    // 体素滤波（降采样）体素”是“体积像素”（Volume Pixel）的缩写
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_filtered(new pcl::PointCloud<pcl::PointXYZ>);//被过滤过的点云
//    pcl::VoxelGrid<pcl::PointXYZ> vg;
//    vg.setInputCloud(cloud);
//    vg.setLeafSize(0.01f, 0.01f, 0.01f);  // 体素大小 1cm，leaf = 叶子，体素滤波里的最小单元，0.1f（10cm）
//    vg.filter(*cloud_filtered);
//    std::cout << "滤波后点数: " << cloud_filtered->size() << std::endl;
//
//    // 可视化
//    pcl::visualization::PCLVisualizer viewer("Voxel Grid Filter");
//    viewer.setBackgroundColor(0, 0, 0);
//    viewer.addPointCloud(cloud_filtered, "cloud");
//    viewer.spin();
//
//    return 0;
//}


//#define PCL_SILENCE_MALLOC_WARNING 1
//#define _CRT_SECURE_NO_WARNINGS
//
//#include <pcl/point_cloud.h>
//#include <pcl/point_types.h>
//#include <pcl/io/pcd_io.h>
//#include <pcl/visualization/pcl_visualizer.h>
//#include <pcl/filters/voxel_grid.h>
//#include <iostream>
//#include <pcl/common/common.h>
//
//int main()
//{
//    // 1. 读取原始点云
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud(new pcl::PointCloud<pcl::PointXYZ>);
//    if (pcl::io::loadPCDFile<pcl::PointXYZ>("D:/Pcl_prj/data/table_scene_lms400.pcd", *cloud) == -1)
//    {
//        std::cout << "文件读取失败" << std::endl;
//        return -1;
//    }
//    std::cout << "原始点数: " << cloud->size() << std::endl;
//
//    // 2. 输出点云范围（调试用）
//    pcl::PointXYZ minPt, maxPt;
//    pcl::getMinMax3D(*cloud, minPt, maxPt);
//    std::cout << "X范围: " << minPt.x << " ~ " << maxPt.x << std::endl;
//    std::cout << "Y范围: " << minPt.y << " ~ " << maxPt.y << std::endl;
//    std::cout << "Z范围: " << minPt.z << " ~ " << maxPt.z << std::endl;
//
//    // 3. 体素滤波
//    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_filtered(new pcl::PointCloud<pcl::PointXYZ>);
//    pcl::VoxelGrid<pcl::PointXYZ> vg;
//    vg.setInputCloud(cloud);
//    vg.setLeafSize(0.01f, 0.01f, 0.01f);  // 1cm
//    vg.filter(*cloud_filtered);
//
//    std::cout << "滤波后点数: " << cloud_filtered->size() << std::endl;
//
//    // 4. 如果滤波后点数为0，输出提示
//    if (cloud_filtered->size() == 0)
//    {
//        std::cout << "警告：滤波后没有点！请尝试增大LeafSize" << std::endl;
//        return -1;
//    }
//
//    // 5. 可视化
//    pcl::visualization::PCLVisualizer viewer("Voxel Grid Filter");
//    viewer.setBackgroundColor(0, 0, 0);
//    viewer.addPointCloud(cloud_filtered, "cloud");
//    viewer.spin();
//
//    return 0;
//}

//直通滤波
#define PCL_SILENCE_MALLOC_WARNING 1
#define _CRT_SECURE_NO_WARNINGS

#include <pcl/point_cloud.h>
#include <pcl/point_types.h>
#include <pcl/io/pcd_io.h>
#include <pcl/visualization/pcl_visualizer.h>
#include <pcl/filters/voxel_grid.h>
#include <pcl/filters/passthrough.h>
#include <iostream>

int main()
{
    // 1. 读取原始点云
    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud(new pcl::PointCloud<pcl::PointXYZ>);
    if (pcl::io::loadPCDFile("D:/pcl_prj/data/table_scene_lms400.pcd", *cloud) == -1)
    {
        std::cout << "文件读取失败" << std::endl;
        return -1;
    }
    std::cout << "原始点数: " << cloud->size() << std::endl;

    // 2. 体素滤波（降采样）
    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_filtered(new pcl::PointCloud<pcl::PointXYZ>);
    pcl::VoxelGrid<pcl::PointXYZ> vg;
    vg.setInputCloud(cloud);
    vg.setLeafSize(0.01f, 0.01f, 0.01f);
    vg.filter(*cloud_filtered);
    std::cout << "体素滤波后点数: " << cloud_filtered->size() << std::endl;

    // 3. 直通滤波（按 Z 轴裁剪）
    pcl::PointCloud<pcl::PointXYZ>::Ptr cloud_passthrough(new pcl::PointCloud<pcl::PointXYZ>);//变量名cloud_passthrough
    pcl::PassThrough<pcl::PointXYZ> pass;//类型（直通滤波类）变量名pass
    pass.setInputCloud(cloud_filtered);
    pass.setFilterFieldName("z");        // 按 Z 轴裁剪
    pass.setFilterLimits(-1.5, -1.0);    // 保留 Z 在 -1.5 到 -1.0 之间的点
    pass.filter(*cloud_passthrough);
    std::cout << "直通滤波后点数: " << cloud_passthrough->size() << std::endl;

    // 4. 可视化
    pcl::visualization::PCLVisualizer viewer("PassThrough Filter");
    viewer.setBackgroundColor(0, 0, 0);
    viewer.addPointCloud(cloud_passthrough, "cloud");
    viewer.spin();

    return 0;
}




