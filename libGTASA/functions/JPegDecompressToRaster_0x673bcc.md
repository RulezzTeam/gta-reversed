# Function: `JPegDecompressToRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673bcc` |
| **Signature** | `bool8 JPegDecompressToRaster(RwRaster * pRaster, jpeg_source_mgr * src_mgr)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x673bcc` .. `0x673d67` |

## Function Metadata

**Comment:**

jpeg.cpp:758
DWARF DIE: cb1b91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673bcc
 * Signature: bool8 JPegDecompressToRaster(RwRaster * pRaster, jpeg_source_mgr * src_mgr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: jpeg_std_error @ 0x326fd0 | (global)
 * CALLEE: jpeg_CreateDecompress @ 0x3319a0 | (global)
 * CALLEE: jpeg_read_header @ 0x32cb60 | (global)
 * CALLEE: jpeg_start_decompress @ 0x32dc70 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: jpeg_read_scanlines @ 0x3282c0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwRGBAToPixel @ 0x3253b0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: jpeg_finish_decompress @ 0x31aa60 | (global)
 * CALLEE: jpeg_destroy_decompress @ 0x331630 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: /DWARF/JPEGLIB.H/jpeg_decompress_struct
pack()
Structure jpeg_decompress_struct {
   0   jpeg_error_ | /DWARF/JPEGLIB.H/jpeg_decompress_struct
pack()
Structure jpeg_decompress_struct {
   0   jpeg_error_mgr *   8   err   ""
   8   jpeg_memory_mgr *   8   mem   ""
   16   jpeg_progress_mgr *   8   progress   ""
   24   void *   8   client_data   ""
   32   boolean   1   is_decompressor   ""
   36   int   4   global_state   ""
   40   jpeg_source_mgr *   8   src   ""
   48   JDIMENSION   4   image_width   ""
   52   JDIMENSION   4   image_height   ""
   56   int   4   num_components   ""
   60   J_COLOR_SPACE   4   jpeg_color_space   ""
   64   J_COLOR_SPACE   4   out_color_space   ""
   68   uint   4   scale_num   ""
   72   uint   4   scale_denom   ""
   80   double   8   output_gamma   ""
   88   boolean   1   buffered_image   ""
   89   boolean   1   raw_data_out   ""
   92   J_DCT_METHOD   4   dct_method   ""
   96   boolean   1   do_fancy_upsampling   ""
   97   boolean   1   do_block_smoothing   ""
   98   boolean   1   quantize_colors   ""
   100   J_DITHER_MODE   4   dither_mode   ""
   104   boolean   1   two_pass_quantize   ""
   108   int   4   desired_number_of_colors   ""
   112   boolean   1   enable_1pass_quant   ""
   113   boolean   1   enable_external_quant   ""
   114   boolean   1   enable_2pass_quant   ""
   116   JDIMENSION   4   output_width   ""
   120   JDIMENSION   4   output_height   ""
   124   int   4   out_color_components   ""
   128   int   4   output_components   ""
   132   int   4   rec_outbuf_height   ""
   136   int   4   actual_number_of_colors   ""
   144   JSAMPARRAY   8   colormap   ""
   152   JDIMENSION   4   output_scanline   ""
   156   int   4   input_scan_number   ""
   160   JDIMENSION   4   input_iMCU_row   ""
   164   int   4   output_scan_number   ""
   168   JDIMENSION   4   output_iMCU_row   ""
   176   int[64] *   8   coef_bits   ""
   184   JQUANT_TBL *[4]   32   quant_tbl_ptrs   ""
   216   JHUFF_TBL *[4]   32   dc_huff_tbl_ptrs   ""
   248   JHUFF_TBL *[4]   32   ac_huff_tbl_ptrs   ""
   280   int   4   data_precision   ""
   288   jpeg_component_info *   8   comp_info   ""
   296   boolean   1   progressive_mode   ""
   297   boolean   1   arith_code   ""
   298   UINT8[16]   16   arith_dc_L   ""
   314   UINT8[16]   16   arith_dc_U   ""
   330   UINT8[16]   16   arith_ac_K   ""
   348   uint   4   restart_interval   ""
   352   boolean   1   saw_JFIF_marker   ""
   353   UINT8   1   JFIF_major_version   ""
   354   UINT8   1   JFIF_minor_version   ""
   355   UINT8   1   density_unit   ""
   356   UINT16   2   X_density   ""
   358   UINT16   2   Y_density   ""
   360   boolean   1   saw_Adobe_marker   ""
   361   UINT8   1   Adobe_transform   ""
   362   boolean   1   CCIR601_sampling   ""
   368   jpeg_saved_marker_ptr   8   marker_list   ""
   376   int   4   max_h_samp_factor   ""
   380   int   4   max_v_samp_factor   ""
   384   int   4   min_DCT_scaled_size   ""
   388   JDIMENSION   4   total_iMCU_rows   ""
   392   JSAMPLE *   8   sample_range_limit   ""
   400   int   4   comps_in_scan   ""
   408   jpeg_component_info *[4]   32   cur_comp_info   ""
   440   JDIMENSION   4   MCUs_per_row   ""
   444   JDIMENSION   4   MCU_rows_in_scan   ""
   448   int   4   blocks_in_MCU   ""
   452   int[10]   40   MCU_membership   ""
   492   int   4   Ss   ""
   496   int   4   Se   ""
   500   int   4   Ah   ""
   504   int   4   Al   ""
   508   int   4   unread_marker   ""
   512   jpeg_decomp_master *   8   master   ""
   520   jpeg_d_main_controller *   8   main   ""
   528   jpeg_d_coef_controller *   8   coef   ""
   536   jpeg_d_post_controller *   8   post   ""
   544   jpeg_input_controller *   8   inputctl   ""
   552   jpeg_marker_reader *   8   marker   ""
   560   jpeg_entropy_decoder *   8   entropy   ""
   568   jpeg_inverse_dct *   8   idct   ""
   576   jpeg_upsampler *   8   upsample   ""
   584   jpeg_color_deconverter *   8   cconvert   ""
   592   jpeg_color_quantizer *   8   cquantize   ""
}
Length: 600 Alignment: 8
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef JDIMENSION uint | typedef JDIMENSION uint
 * TYPE: RwRaster * | RwRaster
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xd55ba0 | pDst | write | type:../types_typedefs/uint32.md | doc:../global_variables/pDst.md
 */

/* jpeg.cpp:758
   DWARF DIE: cb1b91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 JPegDecompressToRaster(RwRaster *pRaster,jpeg_source_mgr *src_mgr)

{
  long lVar1;
  boolean bVar2;
  int iVar3;
  JDIMENSION JVar4;
  RwUInt32 RVar5;
  bool8 bVar6;
  long lVar7;
  uint8 *local_358;
  CRGBA aCStack_350 [2];
  jpeg_error_mgr jStack_348;
  jpeg_decompress_struct local_2a0;
  long local_48;
  
                    /* Unresolved local var: jpeg_error_mgr jerr@[???]
                       Unresolved local var: jpeg_decompress_struct cinfo@[???]
                       Unresolved local var: int32 scanline@[???]
                       Unresolved local var: bool8 success@[???]
                       Unresolved local var: uint8 * pBuffer@[???] */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_2a0.err = jpeg_std_error(&jStack_348);
  jpeg_CreateDecompress(&local_2a0,0x3e,600);
  local_2a0.src = src_mgr;
  iVar3 = jpeg_read_header(&local_2a0,'\x01');
  if (iVar3 == 1) {
    local_2a0.dct_method = JDCT_FLOAT;
    bVar2 = jpeg_start_decompress(&local_2a0);
    if (bVar2 != '\0') {
      pDst = (uint32 *)RwRasterLock(pRaster,'\0',1);
      if (local_2a0.output_scanline < local_2a0.output_height) {
        do {
          local_358 = gJPegScanline;
          JVar4 = jpeg_read_scanlines(&local_2a0,&local_358,1);
          if (JVar4 != 1) goto LAB_00673d20;
          lVar7 = 0;
          do {
                    /* Begin: inline bool CopyCameraRasterScanlineToTexture(RwRaster * pRaster,
                       int32 scanline, uint32 start_x, uint32 end_x)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CRGBA rgb@[???] */
            CRGBA::CRGBA(aCStack_350,gJPegScanline[lVar7 + 0x100],gJPegScanline[lVar7 + 0x101],
                         gJPegScanline[lVar7 + 0x102],0xff);
            RVar5 = RwRGBAToPixel(&aCStack_350[0].super_RwRGBA,(uint)pRaster->cFormat << 8);
            lVar7 = lVar7 + 4;
            *pDst = RVar5;
            pDst = pDst + 1;
          } while (lVar7 != 0x800);
        } while (local_2a0.output_scanline < local_2a0.output_height);
        RwRasterUnlock(pRaster);
        pDst = (uint32 *)0x0;
        jpeg_finish_decompress(&local_2a0);
        bVar6 = '\x01';
      }
      else {
LAB_00673d20:
        RwRasterUnlock(pRaster);
        bVar6 = '\0';
        pDst = (uint32 *)0x0;
      }
      jpeg_destroy_decompress(&local_2a0);
      goto LAB_00673d38;
    }
  }
  jpeg_destroy_decompress(&local_2a0);
  bVar6 = '\0';
LAB_00673d38:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673be4` | **CALLOTHER** | `(unique, 0x1000007e, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x673be8` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x673be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x673be8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 4 | `0x673bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x673bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326fd0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x673bfc` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x673bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x673bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x673bfc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x673bfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x673bfc` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x673c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x673c10` | **CALL** | `` | `(ram, 0x3319a0, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const, 0...` | Direct function call |
| 14 | `0x673c10` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x673c10` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(register, 0x4000, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x673c10` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x673c10` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x673c10` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x673c10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x673c10` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x673c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x673c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cb60, 8), (unique, 0x23700, 8), (const, 0x1, 1)` | Direct function call |
| 23 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(unique, 0x1000019a, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x673c20` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x673c20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x673c20` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x673c20` | **COPY** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 32 | `0x673c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 33 | `0x673c28` | **CBRANCH** | `` | `(ram, 0x673d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x673c30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x673c34` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 36 | `0x673c38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dc70, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x673c38` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x673c38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x673c38` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x673c40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x673c40` | **CBRANCH** | `` | `(ram, 0x673d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x673c50` | **CALL** | `(unique, 0x100001aa, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 48 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x673c50` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x673c50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x673c50` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x673c50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 57 | `0x673c64` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4)` | Unsigned integer less-than (<) |
| 58 | `0x673c6c` | **CBRANCH** | `` | `(ram, 0x673d20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x673c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x673c78` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x673c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x673c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x673c84` | **PTRSUB** | `(stack, 0xfffffffffffffca8, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x673c88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3282c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 70 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x673c88` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x673c88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x673c88` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x673c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 79 | `0x673c90` | **CBRANCH** | `` | `(ram, 0x673d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x673c94` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x673c98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x673c98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x673c98` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x673c9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000149, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x673c9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x673c9c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x673c9c` | **INT_ADD** | `(unique, 0x10000149, 8)` | `(register, 0x40b8, 8), (const, 0x102, 8)` | Integer addition |
| 94 | `0x673ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f9, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x673ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x673ca0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x673ca0` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(register, 0x40b8, 8), (const, 0x101, 8)` | Integer addition |
| 98 | `0x673ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (unique, 0x10000159, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x673ca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x673ca4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xd87bc0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x673ca4` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(register, 0x40b8, 8), (const, 0x100, 8)` | Integer addition |
| 102 | `0x673ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x673cb0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 104 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x673cb0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x673cb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x673cb0` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x673cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x673cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x673cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x673cbc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 116 | `0x673cbc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x673cc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3253b0, 8), (unique, 0x100001b2, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 118 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x673cc0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x673cc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x673cc0` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x673cc0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x673cc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x673ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x800, 8)` | Integer inequality comparison (!=) |
| 129 | `0x673cd0` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 130 | `0x673cd0` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x673cd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x673ce0` | **CBRANCH** | `` | `(ram, 0x673c98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x673cec` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4)` | Unsigned integer less-than (<) |
| 134 | `0x673cf0` | **CBRANCH** | `` | `(ram, 0x673c78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x673cf8` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x673cf8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x673cf8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x673cf8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x673cf8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x673cf8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x673cf8` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(unique, 0x23700, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x673cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x673d00` | **COPY** | `(ram, 0xd55ba0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x673d04` | **CALL** | `` | `(ram, 0x31aa60, 8), (unique, 0x23700, 8)` | Direct function call |
| 145 | `0x673d04` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x673d04` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x673d04` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x673d04` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x673d04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x673d04` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x673d08` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x673d0c` | **BRANCH** | `` | `(ram, 0x673d30, 1)` | Unconditional jump to target address |
| 153 | `0x673d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x673d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x673d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x673d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x673d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x673d10` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x673d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x673d14` | **CALL** | `` | `(ram, 0x331630, 8), (unique, 0x23700, 8)` | Direct function call |
| 161 | `0x673d14` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x673d14` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x673d14` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x673d14` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x673d14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x673d14` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x673d18` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x673d1c` | **BRANCH** | `` | `(ram, 0x673d38, 1)` | Unconditional jump to target address |
| 169 | `0x673d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x673d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x673d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x673d20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x673d20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x673d20` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(register, 0x4000, 8), (ram, 0xd55ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x673d24` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x673d24` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x673d24` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x673d24` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x673d24` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x673d24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x673d24` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x673d28` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x673d2c` | **COPY** | `(ram, 0xd55ba0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 184 | `0x673d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x673d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x673d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x673d30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x673d30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x673d30` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x673d30` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x673d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd60, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x673d34` | **CALL** | `` | `(ram, 0x331630, 8), (unique, 0x23700, 8)` | Direct function call |
| 193 | `0x673d34` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x673d34` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x673d34` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x673d34` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x673d34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x673d34` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x673d38` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000007e, 8), (const, 0x28, 8)` | Integer addition |
| 200 | `0x673d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x673d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x673d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x673d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x673d38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x673d38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x673d38` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x673d38` | **MULTIEQUAL** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x673d38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 209 | `0x673d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 210 | `0x673d44` | **CBRANCH** | `` | `(ram, 0x673d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x673d60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 212 | `0x673d60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 213 | `0x673d60` | **COPY** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8)` | Direct copy/assignment of a value |
| 214 | `0x673d64` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 215 | `0x673d64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 216 | `0x673d64` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 8)` | `(stack, 0xfffffffffffffca8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x673d64` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 8)` | `(stack, 0xfffffffffffffd60, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x673d64` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x673d64` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x673d64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x673d64` | **INDIRECT** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x673d64` | **COPY** | `(ram, 0xd55ba0, 8)` | `(ram, 0xd55ba0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| local_2a0 | (unique, 0x1000019a, 8) | ? | — | 967 | 1282 | 315 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 967 | 984 | 17 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 968 | 984 | 16 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 970 | 982 | 12 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 971 | 981 | 10 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 971 | 982 | 11 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 973 | 980 | 7 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 973 | 974 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 974 | 981 | 7 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 975 | 976 | 1 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 976 | 979 | 3 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 969 | 984 | 15 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 969 | 983 | 14 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 972 | 982 | 10 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 972 | 979 | 7 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 977 | 979 | 2 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 977 | 983 | 6 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 978 | 983 | 5 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | ? | — | 978 | 978 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 99 | 102 | 3 |
| lVar1 | (unique, 0x1000007e, 8) | ? | — | 33 | 397 | 364 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 925 | 925 | 0 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 925 | 926 | 1 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 926 | 927 | 1 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 927 | 944 | 17 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 928 | 944 | 16 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 930 | 942 | 12 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 155 | 931 | 776 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 931 | 942 | 11 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 933 | 940 | 7 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 933 | 934 | 1 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 934 | 940 | 6 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 935 | 936 | 1 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 936 | 939 | 3 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 929 | 944 | 15 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 929 | 943 | 14 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 932 | 942 | 10 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 932 | 939 | 7 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 937 | 939 | 2 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 937 | 943 | 6 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 938 | 943 | 5 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | ? | — | 938 | 938 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 218 | 879 | 661 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 218 | 1273 | 1055 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 170 | 879 | 709 |
| bVar6 | (register, 0x4098, 1) | ? | — | 687 | 1230 | 543 |
| bVar6 | (register, 0x4098, 1) | ? | — | 1230 | 1231 | 1 |
| bVar6 | (register, 0x4098, 1) | ? | — | 1229 | 1230 | 1 |
| bVar6 | (register, 0x4098, 1) | ? | — | 1231 | 1235 | 4 |
| bVar6 | (register, 0x4098, 1) | ? | — | 1231 | 1234 | 3 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1045 | 1011 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1045 | 1046 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1046 | 1047 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1047 | 1064 | 17 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1048 | 1064 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1050 | 1062 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1051 | 1061 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1051 | 1062 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1053 | 1060 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1053 | 1054 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1054 | 1061 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1055 | 1056 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1056 | 1059 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1049 | 1064 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1049 | 1063 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1052 | 1062 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1052 | 1059 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1057 | 1059 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1057 | 1063 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 298 | 1063 | 765 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1058 | 1058 | 0 |
| RVar5 | (register, 0x4000, 4) | ? | — | 212 | 233 | 21 |
| JVar4 | (register, 0x4000, 4) | ? | — | 157 | 163 | 6 |
| pRaster | (register, 0x4000, 8) | ? | — | 109 | 1275 | 1166 |
| src_mgr | (register, 0x4008, 8) | ? | — | 1282 | 1282 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| src_mgr | jpeg_source_mgr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673c78 | INDIRECT@0x673c88 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673c98 | INDIRECT@0x673cb0 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673d10 | INDIRECT@0x673d14 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673d20 | INDIRECT@0x673d24 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673d30 | INDIRECT@0x673d34 |
| local_2a0 | (stack, 0xfffffffffffffd88, 8) | 0x673d38 | INDIRECT@0x673d64 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | 0x673c98 | INDIRECT@0x673cb0 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | 0x673d10 | INDIRECT@0x673d14 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | 0x673d20 | INDIRECT@0x673d24 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | 0x673d30 | INDIRECT@0x673d34 |
| local_358 | (stack, 0xfffffffffffffca8, 8) | 0x673d38 | INDIRECT@0x673d64 |
| lVar7 | (register, 0x40b8, 8) | 0x673c98 | INT_ADD@0x673c9c, INT_ADD@0x673ca0, INT_ADD@0x673ca4, INT_ADD@0x673cc8 |
| bVar6 | (register, 0x4098, 1) | 0x673d38 | COPY@0x673d60 |
| bVar6 | (register, 0x4098, 1) | 0x673d30 | MULTIEQUAL@0x673d38 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673c78 | INDIRECT@0x673c88 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673c98 | INDIRECT@0x673cb0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673d10 | INDIRECT@0x673d14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673d20 | INDIRECT@0x673d24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673d30 | INDIRECT@0x673d34 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x673d38 | INT_NOTEQUAL@0x673d40, INDIRECT@0x673d64 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 171

## Decompiler AST

Nodes: 461 | Edges: 460

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673bcc | — |
| block_1 | BlockNode | B1 | 0x673c2c | — |
| block_2 | BlockNode | B2 | 0x673c44 | — |
| block_3 | BlockNode | B3 | 0x673c78 | — |
| block_4 | BlockNode | B4 | 0x673d20 | — |
| block_5 | BlockNode | B5 | 0x673c94 | — |
| block_6 | BlockNode | B6 | 0x673c98 | — |
| block_7 | BlockNode | B7 | 0x673ce4 | — |
| block_8 | BlockNode | B8 | 0x673cf4 | — |
| block_9 | BlockNode | B9 | 0x673d30 | — |
| block_10 | BlockNode | B10 | 0x673d10 | — |
| block_11 | BlockNode | B11 | 0x673d38 | — |
| block_12 | BlockNode | B12 | 0x673d48 | — |
| block_13 | BlockNode | B13 | 0x673d64 | — |
| stmt_0 | StmtNode | call | 0x673be4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x673be8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x673be8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673be8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x673bf0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x673bfc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x326fd0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x673bfc | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x673bfc | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x673bfc | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x673bfc | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x673bfc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x673bfc | 11 |
| expr_23 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673c04 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_26 | StmtNode | call | 0x673c10 | 13 |
| expr_27 | ExprNode | None (ram, 0x3319a0, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const, 0x25... | — | — |
| stmt_28 | StmtNode | assignment | 0x673c10 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x3f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x673c10 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffd60, 8) (register, 0x4000, 8), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x673c10 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x673c10 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x673c10 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x673c10 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x673c10 | 20 |
| expr_41 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x673c14 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_44 | StmtNode | call | 0x673c20 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32cb60, 8), (unique, 0x23700, 8), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x673c20 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x673c20 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x673c20 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd88, 8) (unique, 0x1000019a, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x673c20 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x673c20 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x673c20 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x673c20 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x673c20 | 30 |
| expr_61 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x673c20 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x673c24 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x673c28 | 33 |
| expr_67 | ExprNode | None (ram, 0x673d10, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x673c30 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x673c34 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | call | 0x673c38 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x32dc70, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x673c38 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x673c38 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x673c38 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x63, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x673c38 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x63, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x673c38 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x673c38 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x673c38 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x673c38 | 44 |
| expr_89 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x673c40 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x673c40 | 46 |
| expr_93 | ExprNode | None (ram, 0x673d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x673c50 | 47 |
| expr_95 | ExprNode | (unique, 0x100001aa, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x673c50 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x673c50 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x673c50 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x6d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x673c50 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x6d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x673c50 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x673c50 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x673c50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x673c50 | 55 |
| expr_111 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x6d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x673c50 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x673c64 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffd... | — | — |
| stmt_116 | StmtNode | branch | 0x673c6c | 58 |
| expr_117 | ExprNode | None (ram, 0x673d20, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x673c78 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x673c78 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x673c78 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x673c78 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x673c78 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x673c78 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x673c78 | 65 |
| expr_131 | ExprNode | (ram, 0xd55ba0, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x673c78 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x673c7c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffca8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x673c84 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffca8, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x673c88 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x3282c0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_140 | StmtNode | assignment | 0x673c88 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x9d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x673c88 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x673c88 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x9d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x673c88 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x9d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x673c88 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0x9d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x673c88 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x673c88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x673c88 | 77 |
| expr_155 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x673c8c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x673c90 | 79 |
| expr_159 | ExprNode | None (ram, 0x673d20, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x673c94 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x673c98 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x673c98 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x673c98 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x673c98 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x673c98 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x673c98 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x673c98 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x673c98 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x673c98 | 89 |
| expr_179 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x673c9c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000109, 8), (unique, 0x10000149, 8), (const,... | — | — |
| stmt_182 | StmtNode | load | 0x673c9c | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x673c9c | 92 |
| expr_185 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x673c9c | 93 |
| expr_187 | ExprNode | (unique, 0x10000149, 8) (register, 0x40b8, 8), (const, 0x102, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x673ca0 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f9, 8), (unique, 0x10000151, 8), (const,... | — | — |
| stmt_190 | StmtNode | load | 0x673ca0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x673ca0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x673ca0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000151, 8) (register, 0x40b8, 8), (const, 0x101, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x673ca4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (unique, 0x10000159, 8), (const,... | — | — |
| stmt_198 | StmtNode | load | 0x673ca4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x673ca4 | 100 |
| expr_201 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xd87bc0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x673ca4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000159, 8) (register, 0x40b8, 8), (const, 0x100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x673ca8 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x673cb0 | 103 |
| expr_207 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique,... | — | — |
| stmt_208 | StmtNode | assignment | 0x673cb0 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x673cb0 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x673cb0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x673cb0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x673cb0 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xc6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x673cb0 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0xc6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x673cb0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x673cb0 | 111 |
| expr_223 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0xc6, 4) | — | — |
| stmt_224 | StmtNode | load | 0x673cb4 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x673cb4 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x673cb8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x673cbc | 115 |
| expr_231 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x673cbc | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | call | 0x673cc0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x3253b0, 8), (unique, 0x100001b2, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x673cc0 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0xd4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x673cc0 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0xd4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x673cc0 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0xd4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x673cc0 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0xd4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x673cc0 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffdd8, 4) (stack, 0xfffffffffffffdd8, 4), (const, 0xd4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x673cc0 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffdf8, 4) (stack, 0xfffffffffffffdf8, 4), (const, 0xd4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x673cc0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x673cc0 | 125 |
| expr_251 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0xd4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x673cc0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x673cc8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x673ccc | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x800, 8) | — | — |
| stmt_258 | StmtNode | store | 0x673cd0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x673cd0 | 130 |
| expr_261 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x673cd8 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x673ce0 | 132 |
| expr_265 | ExprNode | None (ram, 0x673c98, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x673cec | 133 |
| expr_267 | ExprNode | (register, 0x105, 1) (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffd... | — | — |
| stmt_268 | StmtNode | branch | 0x673cf0 | 134 |
| expr_269 | ExprNode | None (ram, 0x673c78, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | call | 0x673cf8 | 135 |
| expr_271 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x673cf8 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x10a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x673cf8 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x10a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x673cf8 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x10a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x673cf8 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x10a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x673cf8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x673cf8 | 141 |
| expr_283 | ExprNode | (ram, 0xd55ba0, 8) (unique, 0x23700, 8), (const, 0x10a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x673cfc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x673d00 | 143 |
| expr_287 | ExprNode | (ram, 0xd55ba0, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x673d04 | 144 |
| expr_289 | ExprNode | None (ram, 0x31aa60, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x673d04 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x116, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x673d04 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x116, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x673d04 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x116, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x673d04 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x116, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x673d04 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x116, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x673d04 | 150 |
| expr_301 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x116, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x673d08 | 151 |
| expr_303 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x673d0c | 152 |
| expr_305 | ExprNode | None (ram, 0x673d30, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x673d10 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x673d10 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x673d10 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x673d10 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x673d10 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x673d10 | 158 |
| expr_317 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x673d10 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_320 | StmtNode | call | 0x673d14 | 160 |
| expr_321 | ExprNode | None (ram, 0x331630, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x673d14 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x168, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x673d14 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x168, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x673d14 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x168, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x673d14 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x168, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x673d14 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x673d14 | 166 |
| expr_333 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x168, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x673d18 | 167 |
| expr_335 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x673d1c | 168 |
| expr_337 | ExprNode | None (ram, 0x673d38, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x673d20 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x673d20 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x673d20 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x673d20 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x673d20 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x673d20 | 174 |
| expr_349 | ExprNode | (ram, 0xd55ba0, 8) (register, 0x4000, 8), (ram, 0xd55ba0, 8) | — | — |
| stmt_350 | StmtNode | call | 0x673d24 | 175 |
| expr_351 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x673d24 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x15a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x673d24 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x15a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x673d24 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x15a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x673d24 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x15a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x673d24 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x673d24 | 181 |
| expr_363 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x15a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x673d28 | 182 |
| expr_365 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x673d2c | 183 |
| expr_367 | ExprNode | (ram, 0xd55ba0, 8) (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x673d30 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x673d30 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x673d30 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x673d30 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x673d30 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x673d30 | 189 |
| expr_379 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x673d30 | 190 |
| expr_381 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x673d30 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | — | — |
| stmt_384 | StmtNode | call | 0x673d34 | 192 |
| expr_385 | ExprNode | None (ram, 0x331630, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x673d34 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x121, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x673d34 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x121, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x673d34 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x121, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x673d34 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x121, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x673d34 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x121, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x673d34 | 198 |
| expr_397 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x121, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x673d38 | 199 |
| expr_399 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000007e, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | load | 0x673d38 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x673d38 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x673d38 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x673d38 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x673d38 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x673d38 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x673d38 | 206 |
| expr_413 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x673d38 | 207 |
| expr_415 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x673d38 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x673d40 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x673d44 | 210 |
| expr_421 | ExprNode | None (ram, 0x673d64, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | return | 0x673d60 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x673d60 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x673d60 | 213 |
| expr_427 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8) | — | — |
| stmt_428 | StmtNode | call | 0x673d64 | 214 |
| expr_429 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_430 | StmtNode | return | 0x673d64 | 215 |
| expr_431 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x673d64 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffca8, 8) (stack, 0xfffffffffffffca8, 8), (const, 0x155, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x673d64 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffd60, 8) (stack, 0xfffffffffffffd60, 8), (const, 0x155, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x673d64 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffd88, 8) (stack, 0xfffffffffffffd88, 8), (const, 0x155, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x673d64 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffdbc, 4) (stack, 0xfffffffffffffdbc, 4), (const, 0x155, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x673d64 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x155, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x673d64 | 221 |
| expr_443 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8), (const, 0x155, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x673d64 | 222 |
| expr_445 | ExprNode | (ram, 0xd55ba0, 8) (ram, 0xd55ba0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673be4 | (unique, 0x1000007e, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000007e, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x673be8 | (unique, 0x100001a2, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 2 | 0x673be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x673be8 | (unique, 0xc200, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8) | inferred |
| 4 | 0x673bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb8, 8) | inferred |
| 5 | 0x673bfc | (register, 0x4000, 8) = (ram, 0x326fd0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x326fd0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x673bfc | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x30, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x30, 4) | inferred |
| 7 | 0x673bfc | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x30, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x30, 4) | inferred |
| 8 | 0x673bfc | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x30, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x30, 4) | inferred |
| 9 | 0x673bfc | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x30, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x30, 4) | inferred |
| 10 | 0x673bfc | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 11 | 0x673bfc | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x30, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x30, 4) | inferred |
| 12 | 0x673c04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 13 | 0x673c10 | (ram, 0x3319a0, 8)((unique, 0x23700, 8), (const, 0x3e, 4), (const, 0x258, 8)) |  | (ram, 0x3319a0, 8), (unique, 0x23700, 8), (const, 0x3e, 4), (const,... | inferred |
| 14 | 0x673c10 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x3f, 4) | inferred |
| 15 | 0x673c10 | (stack, 0xfffffffffffffd60, 8) = indirect((register, 0x4000, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffd60, 8) | (register, 0x4000, 8), (const, 0x3f, 4) | inferred |
| 16 | 0x673c10 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x3f, 4) | inferred |
| 17 | 0x673c10 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x3f, 4) | inferred |
| 18 | 0x673c10 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x673c10 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3f, 4) | inferred |
| 20 | 0x673c10 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x3f, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x673c14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 22 | 0x673c20 | (register, 0x4000, 4) = (ram, 0x32cb60, 8)((unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32cb60, 8), (unique, 0x23700, 8), (const, 0x1, 1) | inferred |
| 23 | 0x673c20 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x673c20 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x673c20 | (stack, 0xfffffffffffffd88, 8) = indirect((unique, 0x1000019a, 8), (const, 0x4b, 4)) | (stack, 0xfffffffffffffd88, 8) | (unique, 0x1000019a, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x673c20 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x673c20 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x673c20 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x673c20 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | inferred |
| 30 | 0x673c20 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x4b, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x4b, 4) | inferred |
| 31 | 0x673c20 | (unique, 0x1000019a, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x673c24 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x673c28 | if ((register, 0x108, 1)) goto (ram, 0x673d10, 1) |  | (ram, 0x673d10, 1), (register, 0x108, 1) | inferred |
| 34 | 0x673c30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 35 | 0x673c34 | (stack, 0xfffffffffffffdbc, 4) = copy((const, 0x2, 4)) | (stack, 0xfffffffffffffdbc, 4) | (const, 0x2, 4) | inferred |
| 36 | 0x673c38 | (register, 0x4000, 1) = (ram, 0x32dc70, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32dc70, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x673c38 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x63, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x63, 4) | inferred |
| 38 | 0x673c38 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x63, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x63, 4) | inferred |
| 39 | 0x673c38 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x63, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x63, 4) | inferred |
| 40 | 0x673c38 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x63, 4) | inferred |
| 41 | 0x673c38 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x63, 4) | inferred |
| 42 | 0x673c38 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x63, 4) | inferred |
| 43 | 0x673c38 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x63, 4) | inferred |
| 44 | 0x673c38 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x63, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x63, 4) | inferred |
| 45 | 0x673c40 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 46 | 0x673c40 | if ((unique, 0x31500, 1)) goto (ram, 0x673d10, 1) |  | (ram, 0x673d10, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x673c50 | (unique, 0x100001aa, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 4)) | (unique, 0x100001aa, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 48 | 0x673c50 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x6d, 4) | inferred |
| 49 | 0x673c50 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x6d, 4) | inferred |
| 50 | 0x673c50 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x6d, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x6d, 4) | inferred |
| 51 | 0x673c50 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x6d, 4) | inferred |
| 52 | 0x673c50 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x673c50 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x6d, 4) | inferred |
| 54 | 0x673c50 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | inferred |
| 55 | 0x673c50 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x6d, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x6d, 4) | inferred |
| 56 | 0x673c50 | (register, 0x4000, 8) = cast((unique, 0x100001aa, 8)) | (register, 0x4000, 8) | (unique, 0x100001aa, 8) | inferred |
| 57 | 0x673c64 | (register, 0x105, 1) = int_less((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4)) | (register, 0x105, 1) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4) | inferred |
| 58 | 0x673c6c | if ((register, 0x105, 1)) goto (ram, 0x673d20, 1) |  | (ram, 0x673d20, 1), (register, 0x105, 1) | inferred |
| 59 | 0x673c78 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 60 | 0x673c78 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 61 | 0x673c78 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 62 | 0x673c78 | (stack, 0xfffffffffffffdd8, 4) = phi((stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4) | inferred |
| 63 | 0x673c78 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 64 | 0x673c78 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 65 | 0x673c78 | (ram, 0xd55ba0, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (ram, 0xd55ba0, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x673c78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 67 | 0x673c7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca8, 8) | inferred |
| 68 | 0x673c84 | (stack, 0xfffffffffffffca8, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (stack, 0xfffffffffffffca8, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 69 | 0x673c88 | (register, 0x4000, 4) = (ram, 0x3282c0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3282c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 70 | 0x673c88 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x9d, 4) | inferred |
| 71 | 0x673c88 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x9d, 4) | inferred |
| 72 | 0x673c88 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x9d, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x9d, 4) | inferred |
| 73 | 0x673c88 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x9d, 4) | inferred |
| 74 | 0x673c88 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0x9d, 4) | inferred |
| 75 | 0x673c88 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0x9d, 4) | inferred |
| 76 | 0x673c88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9d, 4) | inferred |
| 77 | 0x673c88 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x9d, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x9d, 4) | inferred |
| 78 | 0x673c8c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 79 | 0x673c90 | if ((register, 0x108, 1)) goto (ram, 0x673d20, 1) |  | (ram, 0x673d20, 1), (register, 0x108, 1) | inferred |
| 80 | 0x673c94 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x673c98 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x673c98 | (stack, 0xfffffffffffffca8, 8) = phi((stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8) | inferred |
| 83 | 0x673c98 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 84 | 0x673c98 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 85 | 0x673c98 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 86 | 0x673c98 | (stack, 0xfffffffffffffdd8, 4) = phi((stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd8, 4) | inferred |
| 87 | 0x673c98 | (stack, 0xfffffffffffffdf8, 4) = phi((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf8, 4) | inferred |
| 88 | 0x673c98 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 89 | 0x673c98 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (unique, 0x23700, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x673c9c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x10000149, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000109, 8), (unique, 0x10000149, 8), (const, 0x1, 8) | inferred |
| 91 | 0x673c9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x673c9c | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 93 | 0x673c9c | (unique, 0x10000149, 8) = (register, 0x40b8, 8) + (const, 0x102, 8) | (unique, 0x10000149, 8) | (register, 0x40b8, 8), (const, 0x102, 8) | exact |
| 94 | 0x673ca0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f9, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f9, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 95 | 0x673ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 96 | 0x673ca0 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 97 | 0x673ca0 | (unique, 0x10000151, 8) = (register, 0x40b8, 8) + (const, 0x101, 8) | (unique, 0x10000151, 8) | (register, 0x40b8, 8), (const, 0x101, 8) | exact |
| 98 | 0x673ca4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0x10000159, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (unique, 0x10000159, 8), (const, 0x1, 8) | inferred |
| 99 | 0x673ca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x673ca4 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xd87bc0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xd87bc0, 8) | inferred |
| 101 | 0x673ca4 | (unique, 0x10000159, 8) = (register, 0x40b8, 8) + (const, 0x100, 8) | (unique, 0x10000159, 8) | (register, 0x40b8, 8), (const, 0x100, 8) | exact |
| 102 | 0x673ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 103 | 0x673cb0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 104 | 0x673cb0 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0xc6, 4) | inferred |
| 105 | 0x673cb0 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0xc6, 4) | inferred |
| 106 | 0x673cb0 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0xc6, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0xc6, 4) | inferred |
| 107 | 0x673cb0 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0xc6, 4) | inferred |
| 108 | 0x673cb0 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xc6, 4) | inferred |
| 109 | 0x673cb0 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0xc6, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0xc6, 4) | inferred |
| 110 | 0x673cb0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc6, 4) | inferred |
| 111 | 0x673cb0 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0xc6, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0xc6, 4) | inferred |
| 112 | 0x673cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x673cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 114 | 0x673cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 115 | 0x673cbc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 116 | 0x673cbc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x673cc0 | (register, 0x4000, 4) = (ram, 0x3253b0, 8)((unique, 0x100001b2, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3253b0, 8), (unique, 0x100001b2, 8), (unique, 0x4fd00, 4) | inferred |
| 118 | 0x673cc0 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0xd4, 4) | inferred |
| 119 | 0x673cc0 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0xd4, 4) | inferred |
| 120 | 0x673cc0 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0xd4, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0xd4, 4) | inferred |
| 121 | 0x673cc0 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0xd4, 4) | inferred |
| 122 | 0x673cc0 | (stack, 0xfffffffffffffdd8, 4) = indirect((stack, 0xfffffffffffffdd8, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdd8, 4) | (stack, 0xfffffffffffffdd8, 4), (const, 0xd4, 4) | inferred |
| 123 | 0x673cc0 | (stack, 0xfffffffffffffdf8, 4) = indirect((stack, 0xfffffffffffffdf8, 4), (const, 0xd4, 4)) | (stack, 0xfffffffffffffdf8, 4) | (stack, 0xfffffffffffffdf8, 4), (const, 0xd4, 4) | inferred |
| 124 | 0x673cc0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd4, 4) | inferred |
| 125 | 0x673cc0 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0xd4, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0xd4, 4) | inferred |
| 126 | 0x673cc0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001b2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 127 | 0x673cc8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 128 | 0x673ccc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x800, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x800, 8) | inferred |
| 129 | 0x673cd0 | *((ram, 0xd55ba0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (ram, 0xd55ba0, 8), (register, 0x4000, 4) | exact |
| 130 | 0x673cd0 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0xe9, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0xe9, 4) | inferred |
| 131 | 0x673cd8 | (unique, 0x23700, 8) = ptradd((ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0xd55ba0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x673ce0 | if ((register, 0x108, 1)) goto (ram, 0x673c98, 1) |  | (ram, 0x673c98, 1), (register, 0x108, 1) | inferred |
| 133 | 0x673cec | (register, 0x105, 1) = int_less((stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4)) | (register, 0x105, 1) | (stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdd8, 4) | inferred |
| 134 | 0x673cf0 | if ((register, 0x105, 1)) goto (ram, 0x673c78, 1) |  | (ram, 0x673c78, 1), (register, 0x105, 1) | inferred |
| 135 | 0x673cf8 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x673cf8 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x10a, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x10a, 4) | inferred |
| 137 | 0x673cf8 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x10a, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x10a, 4) | inferred |
| 138 | 0x673cf8 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x10a, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x10a, 4) | inferred |
| 139 | 0x673cf8 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x10a, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x10a, 4) | inferred |
| 140 | 0x673cf8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10a, 4) | inferred |
| 141 | 0x673cf8 | (ram, 0xd55ba0, 8) = indirect((unique, 0x23700, 8), (const, 0x10a, 4)) | (ram, 0xd55ba0, 8) | (unique, 0x23700, 8), (const, 0x10a, 4) | inferred |
| 142 | 0x673cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 143 | 0x673d00 | (ram, 0xd55ba0, 8) = copy((const, 0x0, 8)) | (ram, 0xd55ba0, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x673d04 | (ram, 0x31aa60, 8)((unique, 0x23700, 8)) |  | (ram, 0x31aa60, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x673d04 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x116, 4) | inferred |
| 146 | 0x673d04 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x116, 4) | inferred |
| 147 | 0x673d04 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x116, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x116, 4) | inferred |
| 148 | 0x673d04 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x116, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x116, 4) | inferred |
| 149 | 0x673d04 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x116, 4) | inferred |
| 150 | 0x673d04 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x116, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x116, 4) | inferred |
| 151 | 0x673d08 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x673d0c | branch((ram, 0x673d30, 1)) |  | (ram, 0x673d30, 1) | inferred |
| 153 | 0x673d10 | (stack, 0xfffffffffffffca8, 8) = phi((stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8) | inferred |
| 154 | 0x673d10 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 155 | 0x673d10 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 156 | 0x673d10 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 157 | 0x673d10 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 158 | 0x673d10 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | inferred |
| 159 | 0x673d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 160 | 0x673d14 | (ram, 0x331630, 8)((unique, 0x23700, 8)) |  | (ram, 0x331630, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x673d14 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x168, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x168, 4) | inferred |
| 162 | 0x673d14 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x168, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x168, 4) | inferred |
| 163 | 0x673d14 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x168, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x168, 4) | inferred |
| 164 | 0x673d14 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x168, 4) | inferred |
| 165 | 0x673d14 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x168, 4) | inferred |
| 166 | 0x673d14 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x168, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x168, 4) | inferred |
| 167 | 0x673d18 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x673d1c | branch((ram, 0x673d38, 1)) |  | (ram, 0x673d38, 1) | inferred |
| 169 | 0x673d20 | (stack, 0xfffffffffffffca8, 8) = phi((stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8) | inferred |
| 170 | 0x673d20 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 171 | 0x673d20 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 172 | 0x673d20 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 173 | 0x673d20 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 174 | 0x673d20 | (ram, 0xd55ba0, 8) = phi((register, 0x4000, 8), (ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (register, 0x4000, 8), (ram, 0xd55ba0, 8) | inferred |
| 175 | 0x673d24 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x673d24 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x15a, 4) | inferred |
| 177 | 0x673d24 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x15a, 4) | inferred |
| 178 | 0x673d24 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x15a, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x15a, 4) | inferred |
| 179 | 0x673d24 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x15a, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x15a, 4) | inferred |
| 180 | 0x673d24 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15a, 4) | inferred |
| 181 | 0x673d24 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x15a, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x15a, 4) | inferred |
| 182 | 0x673d28 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x673d2c | (ram, 0xd55ba0, 8) = copy((const, 0x0, 8)) | (ram, 0xd55ba0, 8) | (const, 0x0, 8) | inferred |
| 184 | 0x673d30 | (stack, 0xfffffffffffffca8, 8) = phi((stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8) | inferred |
| 185 | 0x673d30 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 186 | 0x673d30 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 187 | 0x673d30 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 188 | 0x673d30 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 189 | 0x673d30 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 190 | 0x673d30 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | inferred |
| 191 | 0x673d30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd60, 8) | inferred |
| 192 | 0x673d34 | (ram, 0x331630, 8)((unique, 0x23700, 8)) |  | (ram, 0x331630, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x673d34 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x121, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x121, 4) | inferred |
| 194 | 0x673d34 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x121, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x121, 4) | inferred |
| 195 | 0x673d34 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x121, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x121, 4) | inferred |
| 196 | 0x673d34 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x121, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x121, 4) | inferred |
| 197 | 0x673d34 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x121, 4) | inferred |
| 198 | 0x673d34 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x121, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x121, 4) | inferred |
| 199 | 0x673d38 | (unique, 0x100001ba, 8) = (unique, 0x1000007e, 8) + (const, 0x28, 8) | (unique, 0x100001ba, 8) | (unique, 0x1000007e, 8), (const, 0x28, 8) | exact |
| 200 | 0x673d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x673d38 | (stack, 0xfffffffffffffca8, 8) = phi((stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (stack, 0xfffffffffffffca8, 8) | inferred |
| 202 | 0x673d38 | (stack, 0xfffffffffffffd60, 8) = phi((stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (stack, 0xfffffffffffffd60, 8) | inferred |
| 203 | 0x673d38 | (stack, 0xfffffffffffffd88, 8) = phi((stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8) | inferred |
| 204 | 0x673d38 | (stack, 0xfffffffffffffdbc, 4) = phi((stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdbc, 4) | inferred |
| 205 | 0x673d38 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 206 | 0x673d38 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 207 | 0x673d38 | (ram, 0xd55ba0, 8) = phi((ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (ram, 0xd55ba0, 8) | inferred |
| 208 | 0x673d38 | (unique, 0xc200, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8) | inferred |
| 209 | 0x673d40 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 210 | 0x673d44 | if ((register, 0x108, 1)) goto (ram, 0x673d64, 1) |  | (ram, 0x673d64, 1), (register, 0x108, 1) | inferred |
| 211 | 0x673d60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 212 | 0x673d60 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 213 | 0x673d60 | (ram, 0xd55ba0, 8) = copy((ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8) | inferred |
| 214 | 0x673d64 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 215 | 0x673d64 | return  |  | (const, 0x1, 4) | inferred |
| 216 | 0x673d64 | (stack, 0xfffffffffffffca8, 8) = indirect((stack, 0xfffffffffffffca8, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffca8, 8) | (stack, 0xfffffffffffffca8, 8), (const, 0x155, 4) | inferred |
| 217 | 0x673d64 | (stack, 0xfffffffffffffd60, 8) = indirect((stack, 0xfffffffffffffd60, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffd60, 8) | (stack, 0xfffffffffffffd60, 8), (const, 0x155, 4) | inferred |
| 218 | 0x673d64 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x155, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x155, 4) | inferred |
| 219 | 0x673d64 | (stack, 0xfffffffffffffdbc, 4) = indirect((stack, 0xfffffffffffffdbc, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffdbc, 4) | (stack, 0xfffffffffffffdbc, 4), (const, 0x155, 4) | inferred |
| 220 | 0x673d64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x155, 4) | inferred |
| 221 | 0x673d64 | (ram, 0xd55ba0, 8) = indirect((ram, 0xd55ba0, 8), (const, 0x155, 4)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8), (const, 0x155, 4) | inferred |
| 222 | 0x673d64 | (ram, 0xd55ba0, 8) = copy((ram, 0xd55ba0, 8)) | (ram, 0xd55ba0, 8) | (ram, 0xd55ba0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -856 | local_358 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -580 | local_244 | undefined4 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined4 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x673bcc\n0x673c28"]
    BB1["Block 1\n0x673c2c\n0x673c40"]
    BB2["Block 2\n0x673c44\n0x673c6c"]
    BB3["Block 3\n0x673c78\n0x673c90"]
    BB4["Block 4\n0x673d20\n0x673d2c"]
    BB5["Block 5\n0x673c94\n0x673c94"]
    BB6["Block 6\n0x673c98\n0x673ce0"]
    BB7["Block 7\n0x673ce4\n0x673cf0"]
    BB8["Block 8\n0x673cf4\n0x673d0c"]
    BB9["Block 9\n0x673d30\n0x673d34"]
    BB10["Block 10\n0x673d10\n0x673d1c"]
    BB11["Block 11\n0x673d38\n0x673d44"]
    BB12["Block 12\n0x673d48\n0x673d60"]
    BB13["Block 13\n0x673d64\n0x673d64"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673bcc | 0x673c28 | 0 | 2 |
| 1 | 0x673c2c | 0x673c40 | 1 | 2 |
| 2 | 0x673c44 | 0x673c6c | 1 | 2 |
| 3 | 0x673c78 | 0x673c90 | 2 | 2 |
| 4 | 0x673d20 | 0x673d2c | 2 | 1 |
| 5 | 0x673c94 | 0x673c94 | 1 | 1 |
| 6 | 0x673c98 | 0x673ce0 | 2 | 2 |
| 7 | 0x673ce4 | 0x673cf0 | 1 | 2 |
| 8 | 0x673cf4 | 0x673d0c | 1 | 1 |
| 9 | 0x673d30 | 0x673d34 | 2 | 1 |
| 10 | 0x673d10 | 0x673d1c | 2 | 1 |
| 11 | 0x673d38 | 0x673d44 | 2 | 2 |
| 12 | 0x673d48 | 0x673d60 | 1 | 0 |
| 13 | 0x673d64 | 0x673d64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x673bcc\n0x673c2b"]
    BB1["Block 1\n0x673c2c\n0x673c43"]
    BB2["Block 2\n0x673c44\n0x673c6f"]
    BB3["Block 3\n0x673c70\n0x673c77"]
    BB4["Block 4\n0x673c78\n0x673c93"]
    BB5["Block 5\n0x673c94\n0x673c97"]
    BB6["Block 6\n0x673c98\n0x673ce3"]
    BB7["Block 7\n0x673ce4\n0x673cf3"]
    BB8["Block 8\n0x673cf4\n0x673d0f"]
    BB9["Block 9\n0x673d10\n0x673d1f"]
    BB10["Block 10\n0x673d20\n0x673d2f"]
    BB11["Block 11\n0x673d30\n0x673d37"]
    BB12["Block 12\n0x673d38\n0x673d47"]
    BB13["Block 13\n0x673d48\n0x673d63"]
    BB14["Block 14\n0x673d64\n0x673d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673bcc | 0x673c2b | 24 |
| 1 | 0x673c2c | 0x673c43 | 6 |
| 2 | 0x673c44 | 0x673c6f | 11 |
| 3 | 0x673c70 | 0x673c77 | 2 |
| 4 | 0x673c78 | 0x673c93 | 7 |
| 5 | 0x673c94 | 0x673c97 | 1 |
| 6 | 0x673c98 | 0x673ce3 | 19 |
| 7 | 0x673ce4 | 0x673cf3 | 4 |
| 8 | 0x673cf4 | 0x673d0f | 7 |
| 9 | 0x673d10 | 0x673d1f | 4 |
| 10 | 0x673d20 | 0x673d2f | 4 |
| 11 | 0x673d30 | 0x673d37 | 2 |
| 12 | 0x673d38 | 0x673d47 | 4 |
| 13 | 0x673d48 | 0x673d63 | 7 |
| 14 | 0x673d64 | 0x673d67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | src_mgr | jpeg_source_mgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x326fd0, 8) |
| call_arg | callee: (ram, 0x3319a0, 8) |
| call_arg | callee: (ram, 0x32cb60, 8) |
| call_arg | callee: (ram, 0x32dc70, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3282c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3253b0, 8) |
| global_write | addr: (ram, 0xd55ba0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x31aa60, 8) |
| call_arg | callee: (ram, 0x331630, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x331630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    JPegDecompressToRaster["JPegDecompressToRaster"]
    JPegDecompressToVramFromBuffer_caller["JPegDecompressToVramFromBuffer"]
    JPegDecompressToVramFromBuffer_caller --> JPegDecompressToRaster
    None_callee[""]
    JPegDecompressToRaster -->|"call"| None_callee
    jpeg_std_error_callee["jpeg_std_error"]
    JPegDecompressToRaster -->|"call"| jpeg_std_error_callee
    jpeg_CreateDecompress_callee["jpeg_CreateDecompress"]
    JPegDecompressToRaster -->|"call"| jpeg_CreateDecompress_callee
    jpeg_read_header_callee["jpeg_read_header"]
    JPegDecompressToRaster -->|"call"| jpeg_read_header_callee
    jpeg_start_decompress_callee["jpeg_start_decompress"]
    JPegDecompressToRaster -->|"call"| jpeg_start_decompress_callee
    RwRasterLock_callee["RwRasterLock"]
    JPegDecompressToRaster -->|"call"| RwRasterLock_callee
    jpeg_read_scanlines_callee["jpeg_read_scanlines"]
    JPegDecompressToRaster -->|"call"| jpeg_read_scanlines_callee
    CRGBA_callee["CRGBA"]
    JPegDecompressToRaster -->|"call"| CRGBA_callee
    RwRGBAToPixel_callee["RwRGBAToPixel"]
    JPegDecompressToRaster -->|"call"| RwRGBAToPixel_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    JPegDecompressToRaster -->|"call"| RwRasterUnlock_callee
    jpeg_finish_decompress_callee["jpeg_finish_decompress"]
    JPegDecompressToRaster -->|"call"| jpeg_finish_decompress_callee
    jpeg_destroy_decompress_callee["jpeg_destroy_decompress"]
    JPegDecompressToRaster -->|"call"| jpeg_destroy_decompress_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    JPegDecompressToRaster -->|"call"| RwRasterUnlock_callee
    jpeg_destroy_decompress_callee["jpeg_destroy_decompress"]
    JPegDecompressToRaster -->|"call"| jpeg_destroy_decompress_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    JPegDecompressToRaster -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegDecompressToVramFromBuffer` | `—` | `0x673b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x673be4` | No | No |  |
| `jpeg_std_error` | `—` | `0x326fd0` | `0x673bfc` | No | Yes | jpeg_std_error |
| `jpeg_CreateDecompress` | `—` | `0x3319a0` | `0x673c10` | No | Yes | jpeg_CreateDecompress |
| `jpeg_read_header` | `—` | `0x32cb60` | `0x673c20` | No | Yes | jpeg_read_header |
| `jpeg_start_decompress` | `—` | `0x32dc70` | `0x673c38` | No | Yes | jpeg_start_decompress |
| `RwRasterLock` | `—` | `0x3318d0` | `0x673c50` | No | Yes | RwRasterLock |
| `jpeg_read_scanlines` | `—` | `0x3282c0` | `0x673c88` | No | Yes | jpeg_read_scanlines |
| `CRGBA` | `CRGBA` | `0x327980` | `0x673cb0` | No | Yes | CRGBA |
| `RwRGBAToPixel` | `—` | `0x3253b0` | `0x673cc0` | No | Yes | RwRGBAToPixel |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x673cf8` | No | Yes | RwRasterUnlock |
| `jpeg_finish_decompress` | `—` | `0x31aa60` | `0x673d04` | No | Yes | jpeg_finish_decompress |
| `jpeg_destroy_decompress` | `—` | `0x331630` | `0x673d14` | No | Yes | jpeg_destroy_decompress |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x673d24` | No | Yes | RwRasterUnlock |
| `jpeg_destroy_decompress` | `—` | `0x331630` | `0x673d34` | No | Yes | jpeg_destroy_decompress |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x673d64` | No | Yes | __stack_chk_fail |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `pDst` | `0xd55ba0` | .bss | 129 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bda0` | — | — | INDIRECTION | No | Yes |
| `0x8de8a8` | — | — | DATA | No | Yes |
| `0x673bac` | JPegDecompressToVramFromBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | JPegDecompressToRaster | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |
