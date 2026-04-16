# Function: `jinit_color_converter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663ad4` |
| **Signature** | `void jinit_color_converter(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x663ad4` .. `0x663d8b` |

## Function Metadata

**Comment:**

JCCOLOR.C:352
DWARF DIE: c4b15d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x663ad4
 * Signature: void jinit_color_converter(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: J_COLOR_SPACE | J_COLOR_SPACE
 * TYPE: jpeg_color_converter * | jpeg_color_converter
 * TYPE: undefined * | undefined
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCCOLOR.C:352
   DWARF DIE: c4b15d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_color_converter(j_compress_ptr cinfo)

{
  J_COLOR_SPACE JVar1;
  jpeg_color_converter *pjVar2;
  code *pcVar3;
  
                    /* Unresolved local var: my_cconvert_ptr cconvert@[???] */
  pjVar2 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x18);
  cinfo->cconvert = pjVar2;
  pjVar2->start_pass = null_method;
  switch(cinfo->in_color_space) {
  case JCS_GRAYSCALE:
    if (cinfo->input_components != 1) {
LAB_00663b3c:
      cinfo->err->msg_code = 9;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    break;
  case JCS_RGB:
  case JCS_CMYK:
  case JCS_YCCK:
    if (cinfo->input_components != 4) goto LAB_00663b3c;
    break;
  case JCS_YCbCr:
    if (cinfo->input_components != 3) goto LAB_00663b3c;
    break;
  default:
    if (cinfo->input_components < 1) goto LAB_00663b3c;
  }
  switch(cinfo->jpeg_color_space) {
  case JCS_GRAYSCALE:
    if (cinfo->num_components != 1) {
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    JVar1 = cinfo->in_color_space;
    if (JVar1 != JCS_YCbCr) {
      if (JVar1 == JCS_RGB) {
        pcVar3 = rgb_gray_convert;
LAB_00663d7c:
        pjVar2->start_pass = rgb_ycc_start;
        pjVar2->color_convert = pcVar3;
        return;
      }
      if (JVar1 != JCS_GRAYSCALE) goto LAB_00663d48;
    }
    pcVar3 = grayscale_convert;
    goto LAB_00663d40;
  case JCS_RGB:
    if (cinfo->num_components != 3) {
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
LAB_00663d48:
    cinfo->err->msg_code = 0x1b;
                    /* WARNING: Could not recover jumptable at 0x00663d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  case JCS_YCbCr:
    if (cinfo->num_components != 3) {
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (cinfo->in_color_space != JCS_YCbCr) {
      if (cinfo->in_color_space == JCS_RGB) {
        pcVar3 = rgb_ycc_convert;
        goto LAB_00663d7c;
      }
      goto LAB_00663d48;
    }
    break;
  case JCS_CMYK:
    if (cinfo->num_components != 4) {
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (cinfo->in_color_space != JCS_CMYK) goto LAB_00663d48;
    break;
  case JCS_YCCK:
    if (cinfo->num_components != 4) {
      cinfo->err->msg_code = 10;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (cinfo->in_color_space != JCS_YCCK) {
      if (cinfo->in_color_space == JCS_CMYK) {
        pcVar3 = cmyk_ycck_convert;
        goto LAB_00663d7c;
      }
      goto LAB_00663d48;
    }
    break;
  default:
    if ((cinfo->jpeg_color_space != cinfo->in_color_space) ||
       (cinfo->num_components != cinfo->input_components)) {
      cinfo->err->msg_code = 0x1b;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
  }
  pcVar3 = null_convert;
LAB_00663d40:
  pjVar2->color_convert = pcVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x663ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x663af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 3 | `0x663af0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x663af4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x10000296, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x663af4` | **CAST** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x663b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x663b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x663b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000b8, 8)` | Store value to memory address |
| 9 | `0x663b08` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x663d8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x663b08` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x663b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x663b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x663b2c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x663b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x663b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x663b34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x663b38` | **CBRANCH** | `` | `(ram, 0x663b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x663b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 19 | `0x663b3c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x663b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4)` | Store value to memory address |
| 21 | `0x663b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x663b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 23 | `0x663b4c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x663b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 25 | `0x663b50` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x663b54` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000029e, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x663b54` | **CAST** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x663b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x663b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x663b78` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 31 | `0x663b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x663b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x663b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 34 | `0x663b84` | **CBRANCH** | `` | `(ram, 0x663ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x663b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 36 | `0x663b88` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x663b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 38 | `0x663b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x663b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 40 | `0x663b98` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x663b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 42 | `0x663b9c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x663ba0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ce, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x663ba0` | **CAST** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x663ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x663ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x663ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 48 | `0x663bac` | **CBRANCH** | `` | `(ram, 0x663bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x663bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 50 | `0x663bb4` | **CBRANCH** | `` | `(ram, 0x663d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x663bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 52 | `0x663bbc` | **CBRANCH** | `` | `(ram, 0x663d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x663bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x663d90, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x663bc8` | **BRANCH** | `` | `(ram, 0x663d40, 1)` | Unconditional jump to target address |
| 55 | `0x663bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x663bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x663bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 58 | `0x663bd4` | **CBRANCH** | `` | `(ram, 0x663b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x663bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x663bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x663be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 62 | `0x663be4` | **CBRANCH** | `` | `(ram, 0x663c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x663be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 64 | `0x663be8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x663bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 66 | `0x663bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x663bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 68 | `0x663bf8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x663bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 70 | `0x663bfc` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x663c00` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002be, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x663c00` | **CAST** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x663c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x663c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x663c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 76 | `0x663c0c` | **CBRANCH** | `` | `(ram, 0x663d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x663c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 78 | `0x663c14` | **CBRANCH** | `` | `(ram, 0x663d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x663c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x6640e8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x663c28` | **BRANCH** | `` | `(ram, 0x663d7c, 1)` | Unconditional jump to target address |
| 81 | `0x663c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x663c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x663c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 84 | `0x663c34` | **CBRANCH** | `` | `(ram, 0x663c54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x663c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 86 | `0x663c38` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x663c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 88 | `0x663c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x663c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 90 | `0x663c48` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x663c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 92 | `0x663c4c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x663c50` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002ae, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x663c50` | **CAST** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x663c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x663c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x663c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 98 | `0x663c5c` | **CBRANCH** | `` | `(ram, 0x663d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x663c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 100 | `0x663c64` | **CBRANCH** | `` | `(ram, 0x663d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x663c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x6641d8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x663c78` | **BRANCH** | `` | `(ram, 0x663d7c, 1)` | Unconditional jump to target address |
| 103 | `0x663c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x663c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x663c84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 106 | `0x663c84` | **CBRANCH** | `` | `(ram, 0x663b58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 107 | `0x663c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x663c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x663c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 110 | `0x663c94` | **CBRANCH** | `` | `(ram, 0x663b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x663c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x663c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x663ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 114 | `0x663ca4` | **CBRANCH** | `` | `(ram, 0x663cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x663ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x663ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x663cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x663cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x663cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 120 | `0x663cb4` | **CBRANCH** | `` | `(ram, 0x663d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x663cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 122 | `0x663cb8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x663cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4)` | Store value to memory address |
| 124 | `0x663cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x663cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 126 | `0x663cc8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x663ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 128 | `0x663ccc` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x663cd0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002a6, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x663cd0` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x663cd4` | **BRANCH** | `` | `(ram, 0x663d38, 1)` | Unconditional jump to target address |
| 132 | `0x663cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x663cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x663cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 135 | `0x663ce0` | **CBRANCH** | `` | `(ram, 0x663d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x663ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 137 | `0x663ce4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x663cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 139 | `0x663cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x663cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 141 | `0x663cf4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x663cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 143 | `0x663cf8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x663cfc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002c6, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x663cfc` | **CAST** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x663d00` | **BRANCH** | `` | `(ram, 0x663d48, 1)` | Unconditional jump to target address |
| 147 | `0x663d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x663d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x663d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 150 | `0x663d0c` | **CBRANCH** | `` | `(ram, 0x663d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x663d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 152 | `0x663d10` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x663d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 154 | `0x663d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x663d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 156 | `0x663d20` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x663d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 158 | `0x663d24` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x663d28` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002b6, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x663d28` | **CAST** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x663d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x663d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x663d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 164 | `0x663d34` | **CBRANCH** | `` | `(ram, 0x663d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x663d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x664074, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x663d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 167 | `0x663d40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x663d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x663d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 170 | `0x663d48` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x663d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4)` | Store value to memory address |
| 172 | `0x663d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x663d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 174 | `0x663d58` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x663d60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 176 | `0x663d60` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x663d68` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100002d6, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x663d68` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 179 | `0x663d68` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x663d78` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x663fec, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x663d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100000c0, 8)` | Store value to memory address |
| 182 | `0x663d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 183 | `0x663d7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x663d7c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x663dec, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x663d7c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x663d7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x663d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x663d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| JVar1 | (unique, 0x48f00, 4) | ? | — | 542 | 571 | 29 |
| pjVar2 | (register, 0x4000, 8) | ? | — | 30 | 1287 | 1257 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 338 | 1095 | 757 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 481 | 1095 | 614 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 205 | 1060 | 855 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 582 | 1060 | 478 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 210 | 1060 | 850 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 348 | 1095 | 747 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 602 | 1095 | 493 |
| cinfo | (register, 0x4000, 8) | ? | — | 1247 | 1316 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4040, 8) | 0x663d40 | STORE@0x663d40 |
| pcVar3 | (register, 0x4048, 8) | 0x663d7c | STORE@0x663d7c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 69

## Decompiler AST

Nodes: 415 | Edges: 414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x663ad4 | — |
| block_1 | BlockNode | B1 | 0x663c7c | — |
| block_2 | BlockNode | B2 | 0x663bcc | — |
| block_3 | BlockNode | B3 | 0x663b30 | — |
| block_4 | BlockNode | B4 | 0x663c8c | — |
| block_5 | BlockNode | B5 | 0x663b3c | — |
| block_6 | BlockNode | B6 | 0x663b58 | — |
| block_7 | BlockNode | B7 | 0x663c9c | — |
| block_8 | BlockNode | B8 | 0x663ca8 | — |
| block_9 | BlockNode | B9 | 0x663cb8 | — |
| block_10 | BlockNode | B10 | 0x663c2c | — |
| block_11 | BlockNode | B11 | 0x663c38 | — |
| block_12 | BlockNode | B12 | 0x663c54 | — |
| block_13 | BlockNode | B13 | 0x663c60 | — |
| block_14 | BlockNode | B14 | 0x663c68 | — |
| block_15 | BlockNode | B15 | 0x663d04 | — |
| block_16 | BlockNode | B16 | 0x663d10 | — |
| block_17 | BlockNode | B17 | 0x663d2c | — |
| block_18 | BlockNode | B18 | 0x663bdc | — |
| block_19 | BlockNode | B19 | 0x663be8 | — |
| block_20 | BlockNode | B20 | 0x663c04 | — |
| block_21 | BlockNode | B21 | 0x663c10 | — |
| block_22 | BlockNode | B22 | 0x663c18 | — |
| block_23 | BlockNode | B23 | 0x663d38 | — |
| block_24 | BlockNode | B24 | 0x663cd8 | — |
| block_25 | BlockNode | B25 | 0x663ce4 | — |
| block_26 | BlockNode | B26 | 0x663b7c | — |
| block_27 | BlockNode | B27 | 0x663b88 | — |
| block_28 | BlockNode | B28 | 0x663ba4 | — |
| block_29 | BlockNode | B29 | 0x663bb0 | — |
| block_30 | BlockNode | B30 | 0x663d6c | — |
| block_31 | BlockNode | B31 | 0x663d7c | — |
| block_32 | BlockNode | B32 | 0x663bb8 | — |
| block_33 | BlockNode | B33 | 0x663d48 | — |
| block_34 | BlockNode | B34 | 0x663bc0 | — |
| block_35 | BlockNode | B35 | 0x663d40 | — |
| stmt_0 | StmtNode | load | 0x663ae4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x663ae4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x663af0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x663af0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x663af4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x10000296, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x663af4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x663b04 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x663b04 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x663b08 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x663b08 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x663d8c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x663b08 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x663b0c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x663b0c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x663b2c | 13 |
| expr_27 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x663b30 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x663b30 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x663b34 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x663b38 | 17 |
| expr_35 | ExprNode | None (ram, 0x663b58, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x663b3c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x663b3c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x663b48 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x663b48 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x663b4c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x663b4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x663b50 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x663b50 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x663b54 | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000029e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x663b54 | 27 |
| expr_55 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x663b58 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x663b58 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x663b78 | 30 |
| expr_61 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x663b7c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x663b7c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x663b80 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x663b84 | 34 |
| expr_69 | ExprNode | None (ram, 0x663ba4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x663b88 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x663b88 | 36 |
| expr_73 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x663b94 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x663b94 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x663b98 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x663b98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x663b9c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x663b9c | 42 |
| expr_85 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x663ba0 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x663ba0 | 44 |
| expr_89 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | load | 0x663ba4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x663ba4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x663ba8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x663bac | 48 |
| expr_97 | ExprNode | None (ram, 0x663bc0, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x663bb0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x663bb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x663d6c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x663bb8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x663bbc | 52 |
| expr_105 | ExprNode | None (ram, 0x663d48, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x663bc4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x663d90, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x663bc8 | 54 |
| expr_109 | ExprNode | None (ram, 0x663d40, 1) | — | — |
| stmt_110 | StmtNode | load | 0x663bcc | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x663bcc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x663bd0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x663bd4 | 58 |
| expr_117 | ExprNode | None (ram, 0x663b3c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x663bdc | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x663bdc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x663be0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x663be4 | 62 |
| expr_125 | ExprNode | None (ram, 0x663c04, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x663be8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x663be8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x663bf4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x663bf4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x663bf8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x663bf8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x663bfc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x663bfc | 70 |
| expr_141 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x663c00 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002be, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x663c00 | 72 |
| expr_145 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x663c04 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x663c04 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x663c08 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x663c0c | 76 |
| expr_153 | ExprNode | None (ram, 0x663d38, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x663c10 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x663c14 | 78 |
| expr_157 | ExprNode | None (ram, 0x663d48, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x663c24 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x6640e8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x663c28 | 80 |
| expr_161 | ExprNode | None (ram, 0x663d7c, 1) | — | — |
| stmt_162 | StmtNode | load | 0x663c2c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x663c2c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x663c30 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x663c34 | 84 |
| expr_169 | ExprNode | None (ram, 0x663c54, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x663c38 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x663c38 | 86 |
| expr_173 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | store | 0x663c44 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x663c44 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | load | 0x663c48 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x663c48 | 90 |
| expr_181 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x663c4c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x663c4c | 92 |
| expr_185 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | call | 0x663c50 | 93 |
| expr_187 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x663c50 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | load | 0x663c54 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x663c54 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x663c58 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x663c5c | 98 |
| expr_197 | ExprNode | None (ram, 0x663d38, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x663c60 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x663c64 | 100 |
| expr_201 | ExprNode | None (ram, 0x663d48, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x663c74 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x6641d8, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x663c78 | 102 |
| expr_205 | ExprNode | None (ram, 0x663d7c, 1) | — | — |
| stmt_206 | StmtNode | load | 0x663c7c | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x663c7c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x663c84 | 105 |
| expr_211 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x663c84 | 106 |
| expr_213 | ExprNode | None (ram, 0x663b58, 1), (unique, 0x2800, 1) | — | — |
| stmt_214 | StmtNode | load | 0x663c8c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x663c8c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x663c90 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x663c94 | 110 |
| expr_221 | ExprNode | None (ram, 0x663b3c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x663c9c | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x663c9c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x663ca0 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x663ca4 | 114 |
| expr_229 | ExprNode | None (ram, 0x663cb8, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x663ca8 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x663ca8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_234 | StmtNode | load | 0x663cac | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x663cac | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x663cb0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x663cb4 | 120 |
| expr_241 | ExprNode | None (ram, 0x663d38, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x663cb8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x663cb8 | 122 |
| expr_245 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x663cc4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x663cc4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x663cc8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x663cc8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x663ccc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x663ccc | 128 |
| expr_257 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | call | 0x663cd0 | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002a6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x663cd0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x663cd4 | 131 |
| expr_263 | ExprNode | None (ram, 0x663d38, 1) | — | — |
| stmt_264 | StmtNode | load | 0x663cd8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x663cd8 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x663cdc | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x663ce0 | 135 |
| expr_271 | ExprNode | None (ram, 0x663d48, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x663ce4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x663ce4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x663cf0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x663cf0 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | load | 0x663cf4 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x663cf4 | 141 |
| expr_283 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x663cf8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x663cf8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x663cfc | 144 |
| expr_289 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x663cfc | 145 |
| expr_291 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x663d00 | 146 |
| expr_293 | ExprNode | None (ram, 0x663d48, 1) | — | — |
| stmt_294 | StmtNode | load | 0x663d04 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x663d04 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x663d08 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x663d0c | 150 |
| expr_301 | ExprNode | None (ram, 0x663d2c, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | load | 0x663d10 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x663d10 | 152 |
| expr_305 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | store | 0x663d1c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x663d1c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | load | 0x663d20 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x663d20 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x663d24 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x663d24 | 158 |
| expr_317 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | call | 0x663d28 | 159 |
| expr_319 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002b6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x663d28 | 160 |
| expr_321 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | load | 0x663d2c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x663d2c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x663d30 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x663d34 | 164 |
| expr_329 | ExprNode | None (ram, 0x663d48, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x663d3c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x664074, 8) | — | — |
| stmt_332 | StmtNode | store | 0x663d40 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x663d40 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x663d40 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x663d48 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x663d48 | 170 |
| expr_341 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x663d54 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x663d54 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | load | 0x663d58 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x663d58 | 174 |
| expr_349 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x663d60 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x663d60 | 176 |
| expr_353 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | call | 0x663d68 | 177 |
| expr_355 | ExprNode | None (register, 0x4008, 8), (unique, 0x100002d6, 8) | — | — |
| stmt_356 | StmtNode | return | 0x663d68 | 178 |
| expr_357 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x663d68 | 179 |
| expr_359 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x663d78 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x663fec, 8) | — | — |
| stmt_362 | StmtNode | store | 0x663d7c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_364 | StmtNode | store | 0x663d7c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x663d7c | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_368 | StmtNode | assignment | 0x663d7c | 184 |
| expr_369 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x663dec, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x663d7c | 185 |
| expr_371 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x663d7c | 186 |
| expr_373 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | return | 0x663d88 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | return | 0x663d88 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x663ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x663af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 3 | 0x663af0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x663af4 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x10000296, 8), (const, 0x1, 4), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x10000296, 8), (const, 0x1, 4), (c... | inferred |
| 5 | 0x663af4 | (unique, 0x10000296, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x663b04 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x663b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 8 | 0x663b08 | *((unique, 0x100000e0, 8)) = (unique, 0x100000b8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000b8, 8) | exact |
| 9 | 0x663b08 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x663d8c, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x663d8c, 8) | inferred |
| 10 | 0x663b08 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x663b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x663b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 13 | 0x663b2c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 14 | 0x663b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x663b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x663b34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x663b38 | if ((register, 0x108, 1)) goto (ram, 0x663b58, 1) |  | (ram, 0x663b58, 1), (register, 0x108, 1) | inferred |
| 18 | 0x663b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 19 | 0x663b3c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x663b48 | *((unique, 0xc000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x9, 4) | exact |
| 21 | 0x663b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 22 | 0x663b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 23 | 0x663b4c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x663b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 25 | 0x663b50 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x663b54 | (register, 0x4040, 8)((unique, 0x1000029e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000029e, 8) | inferred |
| 27 | 0x663b54 | (unique, 0x1000029e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x663b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x663b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 30 | 0x663b78 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 31 | 0x663b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x663b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 33 | 0x663b80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x663b84 | if ((register, 0x108, 1)) goto (ram, 0x663ba4, 1) |  | (ram, 0x663ba4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x663b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 36 | 0x663b88 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x663b94 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 38 | 0x663b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 39 | 0x663b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 40 | 0x663b98 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x663b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 42 | 0x663b9c | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x663ba0 | (register, 0x4040, 8)((unique, 0x100002ce, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ce, 8) | inferred |
| 44 | 0x663ba0 | (unique, 0x100002ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x663ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x663ba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x663ba8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 48 | 0x663bac | if ((register, 0x108, 1)) goto (ram, 0x663bc0, 1) |  | (ram, 0x663bc0, 1), (register, 0x108, 1) | inferred |
| 49 | 0x663bb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 50 | 0x663bb4 | if ((register, 0x108, 1)) goto (ram, 0x663d6c, 1) |  | (ram, 0x663d6c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x663bb8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x663bbc | if ((register, 0x108, 1)) goto (ram, 0x663d48, 1) |  | (ram, 0x663d48, 1), (register, 0x108, 1) | inferred |
| 53 | 0x663bc4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x663d90, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x663d90, 8) | inferred |
| 54 | 0x663bc8 | branch((ram, 0x663d40, 1)) |  | (ram, 0x663d40, 1) | inferred |
| 55 | 0x663bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x663bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x663bd0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 58 | 0x663bd4 | if ((register, 0x108, 1)) goto (ram, 0x663b3c, 1) |  | (ram, 0x663b3c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x663bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x663bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 61 | 0x663be0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 62 | 0x663be4 | if ((register, 0x108, 1)) goto (ram, 0x663c04, 1) |  | (ram, 0x663c04, 1), (register, 0x108, 1) | inferred |
| 63 | 0x663be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 64 | 0x663be8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x663bf4 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 66 | 0x663bf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 67 | 0x663bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 68 | 0x663bf8 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x663bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 70 | 0x663bfc | (unique, 0x1000023c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x663c00 | (register, 0x4040, 8)((unique, 0x100002be, 8)) |  | (register, 0x4040, 8), (unique, 0x100002be, 8) | inferred |
| 72 | 0x663c00 | (unique, 0x100002be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x663c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x663c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 75 | 0x663c08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 76 | 0x663c0c | if ((register, 0x108, 1)) goto (ram, 0x663d38, 1) |  | (ram, 0x663d38, 1), (register, 0x108, 1) | inferred |
| 77 | 0x663c10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 78 | 0x663c14 | if ((register, 0x108, 1)) goto (ram, 0x663d48, 1) |  | (ram, 0x663d48, 1), (register, 0x108, 1) | inferred |
| 79 | 0x663c24 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x6640e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x6640e8, 8) | inferred |
| 80 | 0x663c28 | branch((ram, 0x663d7c, 1)) |  | (ram, 0x663d7c, 1) | inferred |
| 81 | 0x663c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x663c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 83 | 0x663c30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 84 | 0x663c34 | if ((register, 0x108, 1)) goto (ram, 0x663c54, 1) |  | (ram, 0x663c54, 1), (register, 0x108, 1) | inferred |
| 85 | 0x663c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 86 | 0x663c38 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x663c44 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 88 | 0x663c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 89 | 0x663c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 90 | 0x663c48 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x663c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 92 | 0x663c4c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x663c50 | (register, 0x4040, 8)((unique, 0x100002ae, 8)) |  | (register, 0x4040, 8), (unique, 0x100002ae, 8) | inferred |
| 94 | 0x663c50 | (unique, 0x100002ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x663c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x663c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 97 | 0x663c58 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 98 | 0x663c5c | if ((register, 0x108, 1)) goto (ram, 0x663d38, 1) |  | (ram, 0x663d38, 1), (register, 0x108, 1) | inferred |
| 99 | 0x663c60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 100 | 0x663c64 | if ((register, 0x108, 1)) goto (ram, 0x663d48, 1) |  | (ram, 0x663d48, 1), (register, 0x108, 1) | inferred |
| 101 | 0x663c74 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x6641d8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x6641d8, 8) | inferred |
| 102 | 0x663c78 | branch((ram, 0x663d7c, 1)) |  | (ram, 0x663d7c, 1) | inferred |
| 103 | 0x663c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x663c7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 105 | 0x663c84 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 106 | 0x663c84 | if ((unique, 0x2800, 1)) goto (ram, 0x663b58, 1) |  | (ram, 0x663b58, 1), (unique, 0x2800, 1) | inferred |
| 107 | 0x663c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x663c8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 109 | 0x663c90 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 110 | 0x663c94 | if ((register, 0x108, 1)) goto (ram, 0x663b3c, 1) |  | (ram, 0x663b3c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x663c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x663c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 113 | 0x663ca0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x663ca4 | if ((register, 0x108, 1)) goto (ram, 0x663cb8, 1) |  | (ram, 0x663cb8, 1), (register, 0x108, 1) | inferred |
| 115 | 0x663ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x663ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 117 | 0x663cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x663cac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 119 | 0x663cb0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 120 | 0x663cb4 | if ((register, 0x108, 1)) goto (ram, 0x663d38, 1) |  | (ram, 0x663d38, 1), (register, 0x108, 1) | inferred |
| 121 | 0x663cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 122 | 0x663cb8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x663cc4 | *((unique, 0xc000, 8)) = (const, 0x1b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | exact |
| 124 | 0x663cc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 125 | 0x663cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 126 | 0x663cc8 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x663ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 128 | 0x663ccc | (unique, 0x1000025c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x663cd0 | (register, 0x4040, 8)((unique, 0x100002a6, 8)) |  | (register, 0x4040, 8), (unique, 0x100002a6, 8) | inferred |
| 130 | 0x663cd0 | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x663cd4 | branch((ram, 0x663d38, 1)) |  | (ram, 0x663d38, 1) | inferred |
| 132 | 0x663cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x663cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 134 | 0x663cdc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 135 | 0x663ce0 | if ((register, 0x108, 1)) goto (ram, 0x663d48, 1) |  | (ram, 0x663d48, 1), (register, 0x108, 1) | inferred |
| 136 | 0x663ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 137 | 0x663ce4 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x663cf0 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 139 | 0x663cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 140 | 0x663cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 141 | 0x663cf4 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x663cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 143 | 0x663cf8 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x663cfc | (register, 0x4040, 8)((unique, 0x100002c6, 8)) |  | (register, 0x4040, 8), (unique, 0x100002c6, 8) | inferred |
| 145 | 0x663cfc | (unique, 0x100002c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x663d00 | branch((ram, 0x663d48, 1)) |  | (ram, 0x663d48, 1) | inferred |
| 147 | 0x663d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x663d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 149 | 0x663d08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 150 | 0x663d0c | if ((register, 0x108, 1)) goto (ram, 0x663d2c, 1) |  | (ram, 0x663d2c, 1), (register, 0x108, 1) | inferred |
| 151 | 0x663d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 152 | 0x663d10 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x663d1c | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 154 | 0x663d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 155 | 0x663d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 156 | 0x663d20 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x663d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 158 | 0x663d24 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x663d28 | (register, 0x4040, 8)((unique, 0x100002b6, 8)) |  | (register, 0x4040, 8), (unique, 0x100002b6, 8) | inferred |
| 160 | 0x663d28 | (unique, 0x100002b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x663d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x663d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 163 | 0x663d30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 164 | 0x663d34 | if ((register, 0x108, 1)) goto (ram, 0x663d48, 1) |  | (ram, 0x663d48, 1), (register, 0x108, 1) | inferred |
| 165 | 0x663d3c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x664074, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x664074, 8) | inferred |
| 166 | 0x663d40 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 167 | 0x663d40 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x663d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 169 | 0x663d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 170 | 0x663d48 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x663d54 | *((unique, 0xc000, 8)) = (const, 0x1b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1b, 4) | exact |
| 172 | 0x663d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 173 | 0x663d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 174 | 0x663d58 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x663d60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 176 | 0x663d60 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x663d68 | (register, 0x4008, 8)((unique, 0x100002d6, 8)) |  | (register, 0x4008, 8), (unique, 0x100002d6, 8) | inferred |
| 178 | 0x663d68 | return  |  | (const, 0x1, 4) | inferred |
| 179 | 0x663d68 | (unique, 0x100002d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x663d78 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x663fec, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x663fec, 8) | inferred |
| 181 | 0x663d7c | *((unique, 0x10000200, 8)) = (unique, 0x100000c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100000c0, 8) | exact |
| 182 | 0x663d7c | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 183 | 0x663d7c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 184 | 0x663d7c | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x663dec, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x663dec, 8) | inferred |
| 185 | 0x663d7c | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x663d7c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 187 | 0x663d88 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x663d88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x663ad4\n0x663b2c"]
    BB1["Block 1\n0x663c7c\n0x663c84"]
    BB2["Block 2\n0x663bcc\n0x663bd4"]
    BB3["Block 3\n0x663b30\n0x663b38"]
    BB4["Block 4\n0x663c8c\n0x663c94"]
    BB5["Block 5\n0x663b3c\n0x663b54"]
    BB6["Block 6\n0x663b58\n0x663b78"]
    BB7["Block 7\n0x663c9c\n0x663ca4"]
    BB8["Block 8\n0x663ca8\n0x663cb4"]
    BB9["Block 9\n0x663cb8\n0x663cd4"]
    BB10["Block 10\n0x663c2c\n0x663c34"]
    BB11["Block 11\n0x663c38\n0x663c50"]
    BB12["Block 12\n0x663c54\n0x663c5c"]
    BB13["Block 13\n0x663c60\n0x663c64"]
    BB14["Block 14\n0x663c68\n0x663c78"]
    BB15["Block 15\n0x663d04\n0x663d0c"]
    BB16["Block 16\n0x663d10\n0x663d28"]
    BB17["Block 17\n0x663d2c\n0x663d34"]
    BB18["Block 18\n0x663bdc\n0x663be4"]
    BB19["Block 19\n0x663be8\n0x663c00"]
    BB20["Block 20\n0x663c04\n0x663c0c"]
    BB21["Block 21\n0x663c10\n0x663c14"]
    BB22["Block 22\n0x663c18\n0x663c28"]
    BB23["Block 23\n0x663d38\n0x663d3c"]
    BB24["Block 24\n0x663cd8\n0x663ce0"]
    BB25["Block 25\n0x663ce4\n0x663d00"]
    BB26["Block 26\n0x663b7c\n0x663b84"]
    BB27["Block 27\n0x663b88\n0x663ba0"]
    BB28["Block 28\n0x663ba4\n0x663bac"]
    BB29["Block 29\n0x663bb0\n0x663bb4"]
    BB30["Block 30\n0x663d6c\n0x663d78"]
    BB31["Block 31\n0x663d7c\n0x663d88"]
    BB32["Block 32\n0x663bb8\n0x663bbc"]
    BB33["Block 33\n0x663d48\n0x663d68"]
    BB34["Block 34\n0x663bc0\n0x663bc8"]
    BB35["Block 35\n0x663d40\n0x663d88"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB26
    BB6 -->|"switch case"| BB24
    BB6 -->|"switch case"| BB18
    BB6 -->|"switch case"| BB15
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB31
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"fallthrough"| BB35
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663ad4 | 0x663b2c | 0 | 4 |
| 1 | 0x663c7c | 0x663c84 | 1 | 2 |
| 2 | 0x663bcc | 0x663bd4 | 1 | 2 |
| 3 | 0x663b30 | 0x663b38 | 1 | 2 |
| 4 | 0x663c8c | 0x663c94 | 1 | 2 |
| 5 | 0x663b3c | 0x663b54 | 4 | 1 |
| 6 | 0x663b58 | 0x663b78 | 5 | 6 |
| 7 | 0x663c9c | 0x663ca4 | 1 | 2 |
| 8 | 0x663ca8 | 0x663cb4 | 1 | 2 |
| 9 | 0x663cb8 | 0x663cd4 | 2 | 1 |
| 10 | 0x663c2c | 0x663c34 | 1 | 2 |
| 11 | 0x663c38 | 0x663c50 | 1 | 1 |
| 12 | 0x663c54 | 0x663c5c | 2 | 2 |
| 13 | 0x663c60 | 0x663c64 | 1 | 2 |
| 14 | 0x663c68 | 0x663c78 | 1 | 1 |
| 15 | 0x663d04 | 0x663d0c | 1 | 2 |
| 16 | 0x663d10 | 0x663d28 | 1 | 1 |
| 17 | 0x663d2c | 0x663d34 | 2 | 2 |
| 18 | 0x663bdc | 0x663be4 | 1 | 2 |
| 19 | 0x663be8 | 0x663c00 | 1 | 1 |
| 20 | 0x663c04 | 0x663c0c | 2 | 2 |
| 21 | 0x663c10 | 0x663c14 | 1 | 2 |
| 22 | 0x663c18 | 0x663c28 | 1 | 1 |
| 23 | 0x663d38 | 0x663d3c | 5 | 1 |
| 24 | 0x663cd8 | 0x663ce0 | 1 | 2 |
| 25 | 0x663ce4 | 0x663d00 | 1 | 1 |
| 26 | 0x663b7c | 0x663b84 | 1 | 2 |
| 27 | 0x663b88 | 0x663ba0 | 1 | 1 |
| 28 | 0x663ba4 | 0x663bac | 2 | 2 |
| 29 | 0x663bb0 | 0x663bb4 | 1 | 2 |
| 30 | 0x663d6c | 0x663d78 | 1 | 1 |
| 31 | 0x663d7c | 0x663d88 | 3 | 0 |
| 32 | 0x663bb8 | 0x663bbc | 1 | 2 |
| 33 | 0x663d48 | 0x663d68 | 6 | 0 |
| 34 | 0x663bc0 | 0x663bc8 | 2 | 1 |
| 35 | 0x663d40 | 0x663d88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x663ad4\n0x663b1b"]
    BB1["Block 1\n0x663b1c\n0x663b2b"]
    BB2["Block 2\n0x663b2c\n0x663b2f"]
    BB3["Block 3\n0x663b30\n0x663b3b"]
    BB4["Block 4\n0x663b3c\n0x663b57"]
    BB5["Block 5\n0x663b58\n0x663b67"]
    BB6["Block 6\n0x663b68\n0x663b77"]
    BB7["Block 7\n0x663b78\n0x663b7b"]
    BB8["Block 8\n0x663b7c\n0x663b87"]
    BB9["Block 9\n0x663b88\n0x663ba3"]
    BB10["Block 10\n0x663ba4\n0x663baf"]
    BB11["Block 11\n0x663bb0\n0x663bb7"]
    BB12["Block 12\n0x663bb8\n0x663bbf"]
    BB13["Block 13\n0x663bc0\n0x663bcb"]
    BB14["Block 14\n0x663bcc\n0x663bd7"]
    BB15["Block 15\n0x663bd8\n0x663bdb"]
    BB16["Block 16\n0x663bdc\n0x663be7"]
    BB17["Block 17\n0x663be8\n0x663c03"]
    BB18["Block 18\n0x663c04\n0x663c0f"]
    BB19["Block 19\n0x663c10\n0x663c17"]
    BB20["Block 20\n0x663c18\n0x663c2b"]
    BB21["Block 21\n0x663c2c\n0x663c37"]
    BB22["Block 22\n0x663c38\n0x663c53"]
    BB23["Block 23\n0x663c54\n0x663c5f"]
    BB24["Block 24\n0x663c60\n0x663c67"]
    BB25["Block 25\n0x663c68\n0x663c7b"]
    BB26["Block 26\n0x663c7c\n0x663c87"]
    BB27["Block 27\n0x663c88\n0x663c8b"]
    BB28["Block 28\n0x663c8c\n0x663c97"]
    BB29["Block 29\n0x663c98\n0x663c9b"]
    BB30["Block 30\n0x663c9c\n0x663ca7"]
    BB31["Block 31\n0x663ca8\n0x663cb7"]
    BB32["Block 32\n0x663cb8\n0x663cd7"]
    BB33["Block 33\n0x663cd8\n0x663ce3"]
    BB34["Block 34\n0x663ce4\n0x663d03"]
    BB35["Block 35\n0x663d04\n0x663d0f"]
    BB36["Block 36\n0x663d10\n0x663d2b"]
    BB37["Block 37\n0x663d2c\n0x663d37"]
    BB38["Block 38\n0x663d38\n0x663d3f"]
    BB39["Block 39\n0x663d40\n0x663d47"]
    BB40["Block 40\n0x663d48\n0x663d6b"]
    BB41["Block 41\n0x663d6c\n0x663d7b"]
    BB42["Block 42\n0x663d7c\n0x663d7f"]
    BB43["Block 43\n0x663d80\n0x663d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB33
    BB7 -->|"COMPUTED JUMP"| BB16
    BB7 -->|"COMPUTED JUMP"| BB35
    BB7 -->|"COMPUTED JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB41
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB40
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB39
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB38
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB42
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB42
    BB26 -->|"CONDITIONAL JUMP"| BB5
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB4
    BB28 -->|"CONDITIONAL JUMP"| BB4
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB5
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x663ad4 | 0x663b1b | 18 |
| 1 | 0x663b1c | 0x663b2b | 4 |
| 2 | 0x663b2c | 0x663b2f | 1 |
| 3 | 0x663b30 | 0x663b3b | 3 |
| 4 | 0x663b3c | 0x663b57 | 7 |
| 5 | 0x663b58 | 0x663b67 | 4 |
| 6 | 0x663b68 | 0x663b77 | 4 |
| 7 | 0x663b78 | 0x663b7b | 1 |
| 8 | 0x663b7c | 0x663b87 | 3 |
| 9 | 0x663b88 | 0x663ba3 | 7 |
| 10 | 0x663ba4 | 0x663baf | 3 |
| 11 | 0x663bb0 | 0x663bb7 | 2 |
| 12 | 0x663bb8 | 0x663bbf | 2 |
| 13 | 0x663bc0 | 0x663bcb | 3 |
| 14 | 0x663bcc | 0x663bd7 | 3 |
| 15 | 0x663bd8 | 0x663bdb | 1 |
| 16 | 0x663bdc | 0x663be7 | 3 |
| 17 | 0x663be8 | 0x663c03 | 7 |
| 18 | 0x663c04 | 0x663c0f | 3 |
| 19 | 0x663c10 | 0x663c17 | 2 |
| 20 | 0x663c18 | 0x663c2b | 5 |
| 21 | 0x663c2c | 0x663c37 | 3 |
| 22 | 0x663c38 | 0x663c53 | 7 |
| 23 | 0x663c54 | 0x663c5f | 3 |
| 24 | 0x663c60 | 0x663c67 | 2 |
| 25 | 0x663c68 | 0x663c7b | 5 |
| 26 | 0x663c7c | 0x663c87 | 3 |
| 27 | 0x663c88 | 0x663c8b | 1 |
| 28 | 0x663c8c | 0x663c97 | 3 |
| 29 | 0x663c98 | 0x663c9b | 1 |
| 30 | 0x663c9c | 0x663ca7 | 3 |
| 31 | 0x663ca8 | 0x663cb7 | 4 |
| 32 | 0x663cb8 | 0x663cd7 | 8 |
| 33 | 0x663cd8 | 0x663ce3 | 3 |
| 34 | 0x663ce4 | 0x663d03 | 8 |
| 35 | 0x663d04 | 0x663d0f | 3 |
| 36 | 0x663d10 | 0x663d2b | 7 |
| 37 | 0x663d2c | 0x663d37 | 3 |
| 38 | 0x663d38 | 0x663d3f | 2 |
| 39 | 0x663d40 | 0x663d47 | 2 |
| 40 | 0x663d48 | 0x663d6b | 9 |
| 41 | 0x663d6c | 0x663d7b | 4 |
| 42 | 0x663d7c | 0x663d7f | 1 |
| 43 | 0x663d80 | 0x663d8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |
| 6 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 6 | 23 |
| 6 | 24 |
| 24 | 25 |
| 6 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 6 | 31 |
| 29 | 32 |
| 6 | 33 |
| 28 | 34 |
| 6 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 4, 3, 2, 1 | out_edges=4 |
| cfg_multiway | 6 | — | 6 | 0..5 | 26, 24, 18, 15, 10, 7 | out_edges=6 |
| jump_table_candidate | 0 | 0x663b2c | None | unknown |  | LOAD |
| jump_table_candidate | 6 | 0x663b78 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jinit_color_converter["jinit_color_converter"]
    jinit_color_converter_caller["jinit_color_converter"]
    jinit_color_converter_caller --> jinit_color_converter
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
    None_callee[""]
    jinit_color_converter --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_color_converter` | `—` | `0x326470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663af4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663b54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663ba0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663c00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663c50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663cd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663cfc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663d28` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x663d68` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442e8` | — | — | DATA | No | Yes |
| `0x32647c` | jinit_color_converter | — | COMPUTED_CALL | Yes | Yes |
| `0x87b800` | — | — | INDIRECTION | No | Yes |
| `0x8dd018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_color_converter | — | WRITE | Yes | Yes |
