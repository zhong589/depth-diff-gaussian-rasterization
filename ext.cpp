/*
 * Copyright (C) 2023, Inria
 * GRAPHDECO research group, https://team.inria.fr/graphdeco
 * All rights reserved.
 *
 * This software is free for non-commercial, research and evaluation use 
 * under the terms of the LICENSE.md file.
 *
 * For inquiries contact  george.drettakis@inria.fr
 */

#include <torch/extension.h>
#include "rasterize_points.h"

PYBIND11_MODULE(TORCH_EXTENSION_NAME, m) {
  m.def("rasterize_gaussians", &RasterizeGaussiansCUDA,
    py::arg("bg"),
    py::arg("means3D"),
    py::arg("colors"),
    py::arg("opacities"),
    py::arg("scales"),
    py::arg("rotations"),
    py::arg("scale_modifier"),
    py::arg("cov3D_precomp"),
    py::arg("viewmatrix"),
    py::arg("projmatrix"),
    py::arg("tan_fovx"),
    py::arg("tan_fovy"),
    py::arg("image_height"),
    py::arg("image_width"),
    py::arg("sh"),
    py::arg("sh_degree"),
    py::arg("campos"),
    py::arg("prefiltered"),
    py::arg("is_fisheye"),      // 新增
    py::arg("fisheye_coeffs"),  // 新增
    py::arg("cx"),              // 新增
    py::arg("cy"),              // 新增
    py::arg("debug")
  );
  
  m.def("rasterize_gaussians_backward", &RasterizeGaussiansBackwardCUDA,
    py::arg("bg"),
    py::arg("means3D"),
    py::arg("radii"),
    py::arg("colors"),
    py::arg("scales"),
    py::arg("rotations"),
    py::arg("scale_modifier"),
    py::arg("cov3D_precomp"),
    py::arg("viewmatrix"),
    py::arg("projmatrix"),
    py::arg("tan_fovx"),
    py::arg("tan_fovy"),
    py::arg("dL_dpixels"),
    py::arg("dL_depths"),
    py::arg("sh"),
    py::arg("sh_degree"),
    py::arg("campos"),
    py::arg("geomBuffer"),
    py::arg("num_rendered"),
    py::arg("binningBuffer"),
    py::arg("imageBuffer"),
    py::arg("is_fisheye"),      // 新增
    py::arg("fisheye_coeffs"),  // 新增
    py::arg("cx"),              // 新增
    py::arg("cy"),              // 新增
    py::arg("debug")

  );
  
  m.def("mark_visible", &markVisible);
}