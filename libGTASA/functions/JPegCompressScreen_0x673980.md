# Function: `JPegCompressScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673980` |
| **Signature** | `void JPegCompressScreen(RwCamera * pCamera, jpeg_destination_mgr * dest_mgr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x673980` .. `0x673aa3` |

## Function Metadata

**Comment:**

jpeg.cpp:543
DWARF DIE: cb178f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673980
 * Signature: void JPegCompressScreen(RwCamera * pCamera, jpeg_destination_mgr * dest_mgr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RsGrabScreen @ 0x32d170 | (global)
 * CALLEE: jpeg_std_error @ 0x326fd0 | (global)
 * CALLEE: jpeg_CreateCompress @ 0x324870 | (global)
 * CALLEE: jpeg_set_defaults @ 0x32be30 | (global)
 * CALLEE: jpeg_start_compress @ 0x3252a0 | (global)
 * CALLEE: jpeg_write_scanlines @ 0x329290 | (global)
 * CALLEE: jpeg_finish_compress @ 0x326e40 | (global)
 * CALLEE: jpeg_destroy_compress @ 0x31b950 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: /DWARF/JPEGLIB.H/jpeg_compress_struct
pack()
Structure jpeg_compress_struct {
   0   jpeg_error_mgr  | /DWARF/JPEGLIB.H/jpeg_compress_struct
pack()
Structure jpeg_compress_struct {
   0   jpeg_error_mgr *   8   err   ""
   8   jpeg_memory_mgr *   8   mem   ""
   16   jpeg_progress_mgr *   8   progress   ""
   24   void *   8   client_data   ""
   32   boolean   1   is_decompressor   ""
   36   int   4   global_state   ""
   40   jpeg_destination_mgr *   8   dest   ""
   48   JDIMENSION   4   image_width   ""
   52   JDIMENSION   4   image_height   ""
   56   int   4   input_components   ""
   60   J_COLOR_SPACE   4   in_color_space   ""
   64   double   8   input_gamma   ""
   72   int   4   data_precision   ""
   76   int   4   num_components   ""
   80   J_COLOR_SPACE   4   jpeg_color_space   ""
   88   jpeg_component_info *   8   comp_info   ""
   96   JQUANT_TBL *[4]   32   quant_tbl_ptrs   ""
   128   JHUFF_TBL *[4]   32   dc_huff_tbl_ptrs   ""
   160   JHUFF_TBL *[4]   32   ac_huff_tbl_ptrs   ""
   192   UINT8[16]   16   arith_dc_L   ""
   208   UINT8[16]   16   arith_dc_U   ""
   224   UINT8[16]   16   arith_ac_K   ""
   240   int   4   num_scans   ""
   248   jpeg_scan_info *   8   scan_info   ""
   256   boolean   1   raw_data_in   ""
   257   boolean   1   arith_code   ""
   258   boolean   1   optimize_coding   ""
   259   boolean   1   CCIR601_sampling   ""
   260   int   4   smoothing_factor   ""
   264   J_DCT_METHOD   4   dct_method   ""
   268   uint   4   restart_interval   ""
   272   int   4   restart_in_rows   ""
   276   boolean   1   write_JFIF_header   ""
   277   UINT8   1   JFIF_major_version   ""
   278   UINT8   1   JFIF_minor_version   ""
   279   UINT8   1   density_unit   ""
   280   UINT16   2   X_density   ""
   282   UINT16   2   Y_density   ""
   284   boolean   1   write_Adobe_marker   ""
   288   JDIMENSION   4   next_scanline   ""
   292   boolean   1   progressive_mode   ""
   296   int   4   max_h_samp_factor   ""
   300   int   4   max_v_samp_factor   ""
   304   JDIMENSION   4   total_iMCU_rows   ""
   308   int   4   comps_in_scan   ""
   312   jpeg_component_info *[4]   32   cur_comp_info   ""
   344   JDIMENSION   4   MCUs_per_row   ""
   348   JDIMENSION   4   MCU_rows_in_scan   ""
   352   int   4   blocks_in_MCU   ""
   356   int[10]   40   MCU_membership   ""
   396   int   4   Ss   ""
   400   int   4   Se   ""
   404   int   4   Ah   ""
   408   int   4   Al   ""
   416   jpeg_comp_master *   8   master   ""
   424   jpeg_c_main_controller *   8   main   ""
   432   jpeg_c_prep_controller *   8   prep   ""
   440   jpeg_c_coef_controller *   8   coef   ""
   448   jpeg_marker_writer *   8   marker   ""
   456   jpeg_color_converter *   8   cconvert   ""
   464   jpeg_downsampler *   8   downsample   ""
   472   jpeg_forward_dct *   8   fdct   ""
   480   jpeg_entropy_encoder *   8   entropy   ""
   488   jpeg_scan_info *   8   script_space   ""
   496   int   4   script_space_size   ""
}
Length: 504 Alignment: 8
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwImage * | RwImage
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: RwCamera * | RwCamera
 */

/* jpeg.cpp:543
   DWARF DIE: cb178f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void JPegCompressScreen(RwCamera *pCamera,jpeg_destination_mgr *dest_mgr)

{
  long lVar1;
  JDIMENSION JVar2;
  RwImage *image;
  RwUInt8 *pRVar3;
  int iVar4;
  RwUInt8 *local_2f0;
  jpeg_error_mgr jStack_2e8;
  jpeg_compress_struct local_240;
  long local_48;
  
                    /* Unresolved local var: RwImage * pImage@[???]
                       Unresolved local var: jpeg_error_mgr jerr@[???]
                       Unresolved local var: jpeg_compress_struct cinfo@[???]
                       Unresolved local var: int32 scanline@[???]
                       Unresolved local var: uint8 * pBuffer@[???]
                       Unresolved local var: uint8 * pScanBuffer@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  image = RsGrabScreen(pCamera);
  local_240.err = jpeg_std_error(&jStack_2e8);
  jpeg_CreateCompress(&local_240,0x3e,0x1f8);
  local_240.in_color_space = JCS_RGB;
  jpeg_set_defaults(&local_240);
  local_240.image_width = image->width;
  local_240.image_height = image->height;
  local_240.dct_method = JDCT_FLOAT;
  local_240.input_components = 4;
  local_240.dest = dest_mgr;
  jpeg_start_compress(&local_240,'\x01');
  pRVar3 = image->cpPixels;
  local_2f0 = pRVar3;
  if (local_240.next_scanline < local_240.image_height) {
    iVar4 = 0;
    do {
      local_2f0 = pRVar3 + iVar4 * image->width;
      JVar2 = jpeg_write_scanlines(&local_240,&local_2f0,1);
      if (JVar2 != 1) break;
      iVar4 = iVar4 + 4;
    } while (local_240.next_scanline < local_240.image_height);
  }
  jpeg_finish_compress(&local_240);
  jpeg_destroy_compress(&local_240);
  if (image != (RwImage *)0x0) {
    RwImageDestroy(image);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x673998` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x67399c` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x67399c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x67399c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 5 | `0x6739a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d170, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6739a8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6739a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6739b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6739b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326fd0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x6739b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6739b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6739bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6739c8` | **CALL** | `` | `(ram, 0x324870, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const, 0...` | Direct function call |
| 14 | `0x6739c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(register, 0x4000, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6739c8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6739c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6739d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6739d4` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 19 | `0x6739d8` | **CALL** | `` | `(ram, 0x32be30, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6739d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6739d8` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6739d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6739d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6739dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6739dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6739e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6739f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6739f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6739f4` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 30 | `0x6739fc` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 31 | `0x673a00` | **CALL** | `` | `(ram, 0x3252a0, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 32 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(unique, 0x10000131, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x673a00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x673a00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x673a00` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 42 | `0x673a0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x673a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x673a10` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4)` | Unsigned integer less-than (<) |
| 45 | `0x673a18` | **CBRANCH** | `` | `(ram, 0x673a5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x673a18` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 47 | `0x673a1c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x673a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x673a20` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x673a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x673a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x673a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x673a30` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 62 | `0x673a34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x673a34` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x673a3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 65 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 8)` | `(unique, 0x22800, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x673a3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x673a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x673a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 76 | `0x673a44` | **CBRANCH** | `` | `(ram, 0x673a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x673a50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x673a54` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4)` | Unsigned integer less-than (<) |
| 79 | `0x673a58` | **CBRANCH** | `` | `(ram, 0x673a20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 80 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd10, 8)` | `(unique, 0x10000129, 8), (stack, 0xfffffffffffffd10, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x673a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x673a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x673a60` | **CALL** | `` | `(ram, 0x326e40, 8), (unique, 0x23700, 8)` | Direct function call |
| 91 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 8)` | `(stack, 0xfffffffffffffd10, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x673a60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x673a60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x673a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x673a68` | **CALL** | `` | `(ram, 0x31b950, 8), (unique, 0x23700, 8)` | Direct function call |
| 102 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 8)` | `(stack, 0xfffffffffffffd10, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x673a68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x673a68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x673a6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x673a6c` | **CBRANCH** | `` | `(ram, 0x673a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x673a74` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 8)` | `(stack, 0xfffffffffffffd10, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x673a74` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x673a74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x673a78` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 124 | `0x673a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd10, 8)` | `(stack, 0xfffffffffffffd10, 8), (stack, 0xfffffffffffffd10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x673a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x673a78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 135 | `0x673a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 136 | `0x673a84` | **CBRANCH** | `` | `(ram, 0x673aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x673a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x673aa0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 139 | `0x673aa0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 140 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 8)` | `(stack, 0xfffffffffffffd10, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 8)` | `(stack, 0xfffffffffffffde8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x673aa0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x673aa0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_240 | (unique, 0x10000131, 8) | ? | — | 599 | 806 | 207 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 599 | 607 | 8 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 600 | 607 | 7 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 600 | 607 | 7 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 601 | 606 | 5 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 601 | 602 | 1 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 602 | 605 | 3 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 603 | 605 | 2 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 604 | 605 | 1 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | ? | — | 604 | 604 | 0 |
| local_48 | (register, 0x4040, 8) | ? | — | 31 | 686 | 655 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 686 | 687 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 687 | 688 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 688 | 689 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 689 | 690 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 690 | 698 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 691 | 698 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 691 | 698 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 692 | 697 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 692 | 693 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 693 | 696 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 694 | 696 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 223 | 696 | 473 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 695 | 695 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 177 | 557 | 380 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 140 | 557 | 417 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 556 | 557 | 1 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 113 | 805 | 692 |
| image | (register, 0x4000, 8) | ? | — | 37 | 801 | 764 |
| JVar2 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| lVar1 | (unique, 0x1000005a, 8) | ? | — | 30 | 286 | 256 |
| local_2f0 | (unique, 0x22800, 8) | ? | — | 148 | 574 | 426 |
| local_2f0 | (unique, 0x10000129, 8) | ? | — | 580 | 805 | 225 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 574 | 580 | 6 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 575 | 580 | 5 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 575 | 576 | 1 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 576 | 579 | 3 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 577 | 579 | 2 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 578 | 579 | 1 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | ? | — | 578 | 578 | 0 |
| dest_mgr | (register, 0x4008, 8) | ? | — | 806 | 806 | 0 |
| pCamera | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest_mgr | jpeg_destination_mgr * | 1 |
| pCamera | RwCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_240 | (stack, 0xfffffffffffffde8, 8) | 0x673a20 | INDIRECT@0x673a3c |
| local_240 | (stack, 0xfffffffffffffde8, 8) | 0x673a5c | INDIRECT@0x673a60 |
| local_240 | (stack, 0xfffffffffffffde8, 8) | 0x673a78 | INDIRECT@0x673aa0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673a20 | INDIRECT@0x673a3c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673a5c | INDIRECT@0x673a60 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673a78 | INT_EQUAL@0x673a80, INDIRECT@0x673aa0 |
| iVar4 | (register, 0x40b0, 4) | 0x673a20 | INT_MULT@0x673a30, INT_ADD@0x673a50 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | 0x673a5c | INDIRECT@0x673a60 |
| local_2f0 | (stack, 0xfffffffffffffd10, 8) | 0x673a78 | INDIRECT@0x673aa0 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 98

## Decompiler AST

Nodes: 308 | Edges: 307

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673980 | — |
| block_1 | BlockNode | B1 | 0x673a1c | — |
| block_2 | BlockNode | B2 | 0x673a20 | — |
| block_3 | BlockNode | B3 | 0x673a48 | — |
| block_4 | BlockNode | B4 | 0x673a5c | — |
| block_5 | BlockNode | B5 | 0x673a70 | — |
| block_6 | BlockNode | B6 | 0x673a78 | — |
| block_7 | BlockNode | B7 | 0x673aa0 | — |
| block_8 | BlockNode | B8 | 0x673a88 | — |
| stmt_0 | StmtNode | assignment | 0x673994 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x673998 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x67399c | 2 |
| expr_5 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x67399c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67399c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6739a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d170, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6739a8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6739a8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6739b0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6739b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x326fd0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6739b4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6739b4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6739bc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6739c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x324870, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const, 0x1f... | — | — |
| stmt_28 | StmtNode | assignment | 0x6739c8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6739c8 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6739c8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6739d0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6739d4 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6739d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32be30, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6739d8 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6739d8 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6739d8 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6739d8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6739dc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6739dc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6739e4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6739f0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6739f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6739f4 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffec8, 4) (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6739fc | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | call | 0x673a00 | 31 |
| expr_63 | ExprNode | None (ram, 0x3252a0, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x673a00 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x673a00 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffde8, 8) (unique, 0x10000131, 8), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x673a00 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x673a00 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x673a00 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x673a00 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x673a00 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x673a00 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x673a00 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x673a00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | load | 0x673a0c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x673a0c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x673a10 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffd... | — | — |
| stmt_90 | StmtNode | branch | 0x673a18 | 45 |
| expr_91 | ExprNode | None (ram, 0x673a5c, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x673a18 | 46 |
| expr_93 | ExprNode | (unique, 0x10000129, 8) (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x673a1c | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x673a20 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x673a20 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x673a20 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x673a20 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x673a20 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x673a20 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x673a20 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x673a20 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x673a20 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x673a20 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x673a20 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x673a20 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x673a24 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x673a30 | 61 |
| expr_123 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x673a34 | 62 |
| expr_125 | ExprNode | (unique, 0xb700, 8) (unique, 0x55e00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x673a34 | 63 |
| expr_127 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | call | 0x673a3c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x329290, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x673a3c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd10, 8) (unique, 0x22800, 8), (const, 0x9b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x673a3c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x673a3c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x673a3c | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x673a3c | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x673a3c | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x9b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x673a3c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x673a3c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x673a3c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x673a3c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x673a40 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x673a44 | 76 |
| expr_153 | ExprNode | None (ram, 0x673a5c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x673a50 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x673a54 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffd... | — | — |
| stmt_158 | StmtNode | branch | 0x673a58 | 79 |
| expr_159 | ExprNode | None (ram, 0x673a20, 1), (register, 0x105, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x673a5c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffd10, 8) (unique, 0x10000129, 8), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x673a5c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x673a5c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x673a5c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x673a5c | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x673a5c | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x673a5c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x673a5c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x673a5c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x673a5c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_180 | StmtNode | call | 0x673a60 | 90 |
| expr_181 | ExprNode | None (ram, 0x326e40, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x673a60 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffd10, 8) (stack, 0xfffffffffffffd10, 8), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x673a60 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x673a60 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x673a60 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x673a60 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x673a60 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0xc8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x673a60 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0xc8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x673a60 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xc8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x673a60 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x673a64 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_202 | StmtNode | call | 0x673a68 | 101 |
| expr_203 | ExprNode | None (ram, 0x31b950, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x673a68 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffd10, 8) (stack, 0xfffffffffffffd10, 8), (const, 0xd1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x673a68 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0xd1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x673a68 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xd1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x673a68 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0xd1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x673a68 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0xd1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x673a68 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0xd1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x673a68 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0xd1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x673a68 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xd1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x673a68 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x673a6c | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x673a6c | 112 |
| expr_225 | ExprNode | None (ram, 0x673a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x673a74 | 113 |
| expr_227 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x673a74 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffd10, 8) (stack, 0xfffffffffffffd10, 8), (const, 0xd6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x673a74 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0xd6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x673a74 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0xd6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x673a74 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0xd6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x673a74 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0xd6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x673a74 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0xd6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x673a74 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0xd6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x673a74 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xd6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x673a74 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x673a78 | 123 |
| expr_247 | ExprNode | (unique, 0x10000141, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | load | 0x673a78 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x673a78 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffd10, 8) (stack, 0xfffffffffffffd10, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x673a78 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x673a78 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x673a78 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x673a78 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x673a78 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x673a78 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x673a78 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x673a78 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x673a78 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x673a80 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x673a84 | 136 |
| expr_273 | ExprNode | None (ram, 0x673aa0, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | return | 0x673a9c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | call | 0x673aa0 | 138 |
| expr_277 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_278 | StmtNode | return | 0x673aa0 | 139 |
| expr_279 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x673aa0 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffd10, 8) (stack, 0xfffffffffffffd10, 8), (const, 0x105, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x673aa0 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffdc0, 8) (stack, 0xfffffffffffffdc0, 8), (const, 0x105, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x673aa0 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffde8, 8) (stack, 0xfffffffffffffde8, 8), (const, 0x105, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x673aa0 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffdf0, 4) (stack, 0xfffffffffffffdf0, 4), (const, 0x105, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x673aa0 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffdf4, 4) (stack, 0xfffffffffffffdf4, 4), (const, 0x105, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x673aa0 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x105, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x673aa0 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffdfc, 4) (stack, 0xfffffffffffffdfc, 4), (const, 0x105, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x673aa0 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x673aa0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd10, 8) | inferred |
| 1 | 0x673998 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x67399c | (unique, 0x10000139, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000139, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 3 | 0x67399c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x67399c | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 5 | 0x6739a8 | (register, 0x4000, 8) = (ram, 0x32d170, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d170, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6739a8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x25, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x25, 4) | inferred |
| 7 | 0x6739a8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x25, 4) | inferred |
| 8 | 0x6739b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd18, 8) | inferred |
| 9 | 0x6739b4 | (register, 0x4000, 8) = (ram, 0x326fd0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x326fd0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6739b4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x2f, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x6739b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x6739bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 13 | 0x6739c8 | (ram, 0x324870, 8)((unique, 0x23700, 8), (const, 0x3e, 4), (const, 0x1f8, 8)) |  | (ram, 0x324870, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const,... | inferred |
| 14 | 0x6739c8 | (stack, 0xfffffffffffffdc0, 8) = indirect((register, 0x4000, 8), (const, 0x40, 4)) | (stack, 0xfffffffffffffdc0, 8) | (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 15 | 0x6739c8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x40, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x40, 4) | inferred |
| 16 | 0x6739c8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | inferred |
| 17 | 0x6739d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 18 | 0x6739d4 | (stack, 0xfffffffffffffdfc, 4) = copy((const, 0x2, 4)) | (stack, 0xfffffffffffffdfc, 4) | (const, 0x2, 4) | inferred |
| 19 | 0x6739d8 | (ram, 0x32be30, 8)((unique, 0x23700, 8)) |  | (ram, 0x32be30, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6739d8 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0x4c, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0x4c, 4) | inferred |
| 21 | 0x6739d8 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x6739d8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x4c, 4) | inferred |
| 23 | 0x6739d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x6739dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6739dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x6739e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 27 | 0x6739f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6739f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6739f4 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x2, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x2, 4) | inferred |
| 30 | 0x6739fc | (stack, 0xfffffffffffffdf8, 4) = copy((const, 0x4, 4)) | (stack, 0xfffffffffffffdf8, 4) | (const, 0x4, 4) | inferred |
| 31 | 0x673a00 | (ram, 0x3252a0, 8)((unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x3252a0, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 32 | 0x673a00 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0x69, 4) | inferred |
| 33 | 0x673a00 | (stack, 0xfffffffffffffde8, 8) = indirect((unique, 0x10000131, 8), (const, 0x69, 4)) | (stack, 0xfffffffffffffde8, 8) | (unique, 0x10000131, 8), (const, 0x69, 4) | inferred |
| 34 | 0x673a00 | (stack, 0xfffffffffffffdf0, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffdf0, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 35 | 0x673a00 | (stack, 0xfffffffffffffdf4, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffdf4, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 36 | 0x673a00 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x69, 4) | inferred |
| 37 | 0x673a00 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x69, 4) | inferred |
| 38 | 0x673a00 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x69, 4) | inferred |
| 39 | 0x673a00 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x69, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x69, 4) | inferred |
| 40 | 0x673a00 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | inferred |
| 41 | 0x673a00 | (unique, 0x10000131, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x673a0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x673a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x673a10 | (register, 0x105, 1) = int_less((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4)) | (register, 0x105, 1) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 45 | 0x673a18 | if ((register, 0x105, 1)) goto (ram, 0x673a5c, 1) |  | (ram, 0x673a5c, 1), (register, 0x105, 1) | inferred |
| 46 | 0x673a18 | (unique, 0x10000129, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000129, 8) | (register, 0x40a0, 8) | inferred |
| 47 | 0x673a1c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x673a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x673a20 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x673a20 | (stack, 0xfffffffffffffdc0, 8) = phi((stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8) | inferred |
| 51 | 0x673a20 | (stack, 0xfffffffffffffde8, 8) = phi((stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8) | inferred |
| 52 | 0x673a20 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 53 | 0x673a20 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 54 | 0x673a20 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 55 | 0x673a20 | (stack, 0xfffffffffffffdfc, 4) = phi((stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4) | inferred |
| 56 | 0x673a20 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 57 | 0x673a20 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 58 | 0x673a20 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 59 | 0x673a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x673a24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 61 | 0x673a30 | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x673a34 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 63 | 0x673a34 | (unique, 0x22800, 8) = ptradd((register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 64 | 0x673a3c | (register, 0x4000, 4) = (ram, 0x329290, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x329290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 65 | 0x673a3c | (stack, 0xfffffffffffffd10, 8) = indirect((unique, 0x22800, 8), (const, 0x9b, 4)) | (stack, 0xfffffffffffffd10, 8) | (unique, 0x22800, 8), (const, 0x9b, 4) | inferred |
| 66 | 0x673a3c | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0x9b, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0x9b, 4) | inferred |
| 67 | 0x673a3c | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0x9b, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0x9b, 4) | inferred |
| 68 | 0x673a3c | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x9b, 4) | inferred |
| 69 | 0x673a3c | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x673a3c | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x9b, 4) | inferred |
| 71 | 0x673a3c | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x673a3c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x673a3c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x9b, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x673a3c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x673a40 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 76 | 0x673a44 | if ((register, 0x108, 1)) goto (ram, 0x673a5c, 1) |  | (ram, 0x673a5c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x673a50 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x4, 4) | exact |
| 78 | 0x673a54 | (register, 0x105, 1) = int_less((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4)) | (register, 0x105, 1) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 79 | 0x673a58 | if ((register, 0x105, 1)) goto (ram, 0x673a20, 1) |  | (ram, 0x673a20, 1), (register, 0x105, 1) | inferred |
| 80 | 0x673a5c | (stack, 0xfffffffffffffd10, 8) = phi((unique, 0x10000129, 8), (stack, 0xfffffffffffffd10, 8), (stack, 0xfffffffffffffd10, 8)) | (stack, 0xfffffffffffffd10, 8) | (unique, 0x10000129, 8), (stack, 0xfffffffffffffd10, 8), (stack, 0x... | inferred |
| 81 | 0x673a5c | (stack, 0xfffffffffffffdc0, 8) = phi((stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (st... | inferred |
| 82 | 0x673a5c | (stack, 0xfffffffffffffde8, 8) = phi((stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8), (st... | inferred |
| 83 | 0x673a5c | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4), (st... | inferred |
| 84 | 0x673a5c | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4), (st... | inferred |
| 85 | 0x673a5c | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4), (st... | inferred |
| 86 | 0x673a5c | (stack, 0xfffffffffffffdfc, 4) = phi((stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4), (st... | inferred |
| 87 | 0x673a5c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 88 | 0x673a5c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 89 | 0x673a5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 90 | 0x673a60 | (ram, 0x326e40, 8)((unique, 0x23700, 8)) |  | (ram, 0x326e40, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x673a60 | (stack, 0xfffffffffffffd10, 8) = indirect((stack, 0xfffffffffffffd10, 8), (const, 0xc8, 4)) | (stack, 0xfffffffffffffd10, 8) | (stack, 0xfffffffffffffd10, 8), (const, 0xc8, 4) | inferred |
| 92 | 0x673a60 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0xc8, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0xc8, 4) | inferred |
| 93 | 0x673a60 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xc8, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xc8, 4) | inferred |
| 94 | 0x673a60 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0xc8, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0xc8, 4) | inferred |
| 95 | 0x673a60 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0xc8, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0xc8, 4) | inferred |
| 96 | 0x673a60 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0xc8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0xc8, 4) | inferred |
| 97 | 0x673a60 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0xc8, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0xc8, 4) | inferred |
| 98 | 0x673a60 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xc8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xc8, 4) | inferred |
| 99 | 0x673a60 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | inferred |
| 100 | 0x673a64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 101 | 0x673a68 | (ram, 0x31b950, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b950, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x673a68 | (stack, 0xfffffffffffffd10, 8) = indirect((stack, 0xfffffffffffffd10, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffffd10, 8) | (stack, 0xfffffffffffffd10, 8), (const, 0xd1, 4) | inferred |
| 103 | 0x673a68 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0xd1, 4) | inferred |
| 104 | 0x673a68 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xd1, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xd1, 4) | inferred |
| 105 | 0x673a68 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0xd1, 4) | inferred |
| 106 | 0x673a68 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0xd1, 4) | inferred |
| 107 | 0x673a68 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0xd1, 4) | inferred |
| 108 | 0x673a68 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0xd1, 4) | inferred |
| 109 | 0x673a68 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xd1, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xd1, 4) | inferred |
| 110 | 0x673a68 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd1, 4) | inferred |
| 111 | 0x673a6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x673a6c | if ((unique, 0x31600, 1)) goto (ram, 0x673a78, 1) |  | (ram, 0x673a78, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x673a74 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x673a74 | (stack, 0xfffffffffffffd10, 8) = indirect((stack, 0xfffffffffffffd10, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffd10, 8) | (stack, 0xfffffffffffffd10, 8), (const, 0xd6, 4) | inferred |
| 115 | 0x673a74 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0xd6, 4) | inferred |
| 116 | 0x673a74 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0xd6, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0xd6, 4) | inferred |
| 117 | 0x673a74 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0xd6, 4) | inferred |
| 118 | 0x673a74 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0xd6, 4) | inferred |
| 119 | 0x673a74 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0xd6, 4) | inferred |
| 120 | 0x673a74 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0xd6, 4) | inferred |
| 121 | 0x673a74 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xd6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xd6, 4) | inferred |
| 122 | 0x673a74 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd6, 4) | inferred |
| 123 | 0x673a78 | (unique, 0x10000141, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x10000141, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 124 | 0x673a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x673a78 | (stack, 0xfffffffffffffd10, 8) = phi((stack, 0xfffffffffffffd10, 8), (stack, 0xfffffffffffffd10, 8)) | (stack, 0xfffffffffffffd10, 8) | (stack, 0xfffffffffffffd10, 8), (stack, 0xfffffffffffffd10, 8) | inferred |
| 126 | 0x673a78 | (stack, 0xfffffffffffffdc0, 8) = phi((stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8) | inferred |
| 127 | 0x673a78 | (stack, 0xfffffffffffffde8, 8) = phi((stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (stack, 0xfffffffffffffde8, 8) | inferred |
| 128 | 0x673a78 | (stack, 0xfffffffffffffdf0, 4) = phi((stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf0, 4) | inferred |
| 129 | 0x673a78 | (stack, 0xfffffffffffffdf4, 4) = phi((stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf4, 4) | inferred |
| 130 | 0x673a78 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 131 | 0x673a78 | (stack, 0xfffffffffffffdfc, 4) = phi((stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdfc, 4) | inferred |
| 132 | 0x673a78 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 133 | 0x673a78 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 134 | 0x673a78 | (unique, 0xc200, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8) | inferred |
| 135 | 0x673a80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 136 | 0x673a84 | if ((register, 0x108, 1)) goto (ram, 0x673aa0, 1) |  | (ram, 0x673aa0, 1), (register, 0x108, 1) | inferred |
| 137 | 0x673a9c | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x673aa0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 139 | 0x673aa0 | return  |  | (const, 0x1, 4) | inferred |
| 140 | 0x673aa0 | (stack, 0xfffffffffffffd10, 8) = indirect((stack, 0xfffffffffffffd10, 8), (const, 0x105, 4)) | (stack, 0xfffffffffffffd10, 8) | (stack, 0xfffffffffffffd10, 8), (const, 0x105, 4) | inferred |
| 141 | 0x673aa0 | (stack, 0xfffffffffffffdc0, 8) = indirect((stack, 0xfffffffffffffdc0, 8), (const, 0x105, 4)) | (stack, 0xfffffffffffffdc0, 8) | (stack, 0xfffffffffffffdc0, 8), (const, 0x105, 4) | inferred |
| 142 | 0x673aa0 | (stack, 0xfffffffffffffde8, 8) = indirect((stack, 0xfffffffffffffde8, 8), (const, 0x105, 4)) | (stack, 0xfffffffffffffde8, 8) | (stack, 0xfffffffffffffde8, 8), (const, 0x105, 4) | inferred |
| 143 | 0x673aa0 | (stack, 0xfffffffffffffdf0, 4) = indirect((stack, 0xfffffffffffffdf0, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffdf0, 4) | (stack, 0xfffffffffffffdf0, 4), (const, 0x105, 4) | inferred |
| 144 | 0x673aa0 | (stack, 0xfffffffffffffdf4, 4) = indirect((stack, 0xfffffffffffffdf4, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffdf4, 4) | (stack, 0xfffffffffffffdf4, 4), (const, 0x105, 4) | inferred |
| 145 | 0x673aa0 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x105, 4) | inferred |
| 146 | 0x673aa0 | (stack, 0xfffffffffffffdfc, 4) = indirect((stack, 0xfffffffffffffdfc, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffdfc, 4) | (stack, 0xfffffffffffffdfc, 4), (const, 0x105, 4) | inferred |
| 147 | 0x673aa0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x105, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x105, 4) | inferred |
| 148 | 0x673aa0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -752 | local_2f0 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined4 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined4 | local | 0 | 0 | 0 |
| -516 | local_204 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x673980\n0x673a18"]
    BB1["Block 1\n0x673a1c\n0x673a1c"]
    BB2["Block 2\n0x673a20\n0x673a44"]
    BB3["Block 3\n0x673a48\n0x673a58"]
    BB4["Block 4\n0x673a5c\n0x673a6c"]
    BB5["Block 5\n0x673a70\n0x673a74"]
    BB6["Block 6\n0x673a78\n0x673a84"]
    BB7["Block 7\n0x673aa0\n0x673aa0"]
    BB8["Block 8\n0x673a88\n0x673a9c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673980 | 0x673a18 | 0 | 2 |
| 1 | 0x673a1c | 0x673a1c | 1 | 1 |
| 2 | 0x673a20 | 0x673a44 | 2 | 2 |
| 3 | 0x673a48 | 0x673a58 | 1 | 2 |
| 4 | 0x673a5c | 0x673a6c | 3 | 2 |
| 5 | 0x673a70 | 0x673a74 | 1 | 1 |
| 6 | 0x673a78 | 0x673a84 | 2 | 2 |
| 7 | 0x673aa0 | 0x673aa0 | 1 | 0 |
| 8 | 0x673a88 | 0x673a9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x673980\n0x673a1b"]
    BB1["Block 1\n0x673a1c\n0x673a1f"]
    BB2["Block 2\n0x673a20\n0x673a47"]
    BB3["Block 3\n0x673a48\n0x673a5b"]
    BB4["Block 4\n0x673a5c\n0x673a6f"]
    BB5["Block 5\n0x673a70\n0x673a77"]
    BB6["Block 6\n0x673a78\n0x673a87"]
    BB7["Block 7\n0x673a88\n0x673a9f"]
    BB8["Block 8\n0x673aa0\n0x673aa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673980 | 0x673a1b | 39 |
| 1 | 0x673a1c | 0x673a1f | 1 |
| 2 | 0x673a20 | 0x673a47 | 10 |
| 3 | 0x673a48 | 0x673a5b | 5 |
| 4 | 0x673a5c | 0x673a6f | 5 |
| 5 | 0x673a70 | 0x673a77 | 2 |
| 6 | 0x673a78 | 0x673a87 | 4 |
| 7 | 0x673a88 | 0x673a9f | 6 |
| 8 | 0x673aa0 | 0x673aa3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest_mgr | jpeg_destination_mgr * |
| parameter | pCamera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d170, 8) |
| call_arg | callee: (ram, 0x326fd0, 8) |
| call_arg | callee: (ram, 0x324870, 8) |
| call_arg | callee: (ram, 0x32be30, 8) |
| call_arg | callee: (ram, 0x3252a0, 8) |
| call_arg | callee: (ram, 0x329290, 8) |
| call_arg | callee: (ram, 0x326e40, 8) |
| call_arg | callee: (ram, 0x31b950, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    JPegCompressScreen["JPegCompressScreen"]
    JPegCompressScreenToBuffer_caller["JPegCompressScreenToBuffer"]
    JPegCompressScreenToBuffer_caller --> JPegCompressScreen
    JPegCompressScreenToFile_caller["JPegCompressScreenToFile"]
    JPegCompressScreenToFile_caller --> JPegCompressScreen
    None_callee[""]
    JPegCompressScreen -->|"call"| None_callee
    RsGrabScreen_callee["RsGrabScreen"]
    JPegCompressScreen -->|"call"| RsGrabScreen_callee
    jpeg_std_error_callee["jpeg_std_error"]
    JPegCompressScreen -->|"call"| jpeg_std_error_callee
    jpeg_CreateCompress_callee["jpeg_CreateCompress"]
    JPegCompressScreen -->|"call"| jpeg_CreateCompress_callee
    jpeg_set_defaults_callee["jpeg_set_defaults"]
    JPegCompressScreen -->|"call"| jpeg_set_defaults_callee
    jpeg_start_compress_callee["jpeg_start_compress"]
    JPegCompressScreen -->|"call"| jpeg_start_compress_callee
    jpeg_write_scanlines_callee["jpeg_write_scanlines"]
    JPegCompressScreen -->|"call"| jpeg_write_scanlines_callee
    jpeg_finish_compress_callee["jpeg_finish_compress"]
    JPegCompressScreen -->|"call"| jpeg_finish_compress_callee
    jpeg_destroy_compress_callee["jpeg_destroy_compress"]
    JPegCompressScreen -->|"call"| jpeg_destroy_compress_callee
    RwImageDestroy_callee["RwImageDestroy"]
    JPegCompressScreen -->|"call"| RwImageDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    JPegCompressScreen -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreenToBuffer` | `—` | `0x673900` |
| `JPegCompressScreenToFile` | `—` | `0x673e9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x673998` | No | No |  |
| `RsGrabScreen` | `—` | `0x32d170` | `0x6739a8` | No | Yes | RsGrabScreen |
| `jpeg_std_error` | `—` | `0x326fd0` | `0x6739b4` | No | Yes | jpeg_std_error |
| `jpeg_CreateCompress` | `—` | `0x324870` | `0x6739c8` | No | Yes | jpeg_CreateCompress |
| `jpeg_set_defaults` | `—` | `0x32be30` | `0x6739d8` | No | Yes | jpeg_set_defaults |
| `jpeg_start_compress` | `—` | `0x3252a0` | `0x673a00` | No | Yes | jpeg_start_compress |
| `jpeg_write_scanlines` | `—` | `0x329290` | `0x673a3c` | No | Yes | jpeg_write_scanlines |
| `jpeg_finish_compress` | `—` | `0x326e40` | `0x673a60` | No | Yes | jpeg_finish_compress |
| `jpeg_destroy_compress` | `—` | `0x31b950` | `0x673a68` | No | Yes | jpeg_destroy_compress |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x673a74` | No | Yes | RwImageDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x673aa0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bd80` | — | — | INDIRECTION | No | Yes |
| `0x8de820` | — | — | DATA | No | Yes |
| `0x673964` | JPegCompressScreenToBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673ef8` | JPegCompressScreenToFile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | JPegCompressScreen | — | WRITE | Yes | Yes |
