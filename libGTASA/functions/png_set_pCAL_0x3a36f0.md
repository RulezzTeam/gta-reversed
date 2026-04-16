# Function: `png_set_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a36f0` |
| **Signature** | `void png_set_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x3a36f0` .. `0x3a3977` |

## Function Metadata

**Comment:**

pngset.c:312
DWARF DIE: 183442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a36f0
 * Signature: void png_set_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_check_fp_string @ 0x31b990 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 */

/* pngset.c:312
   DWARF DIE: 183442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_pCAL(png_const_structrp png_ptr,png_inforp info_ptr,png_const_charp purpose,
                 png_int_32 X0,png_int_32 X1,int type,int nparams,png_const_charp units,
                 png_charpp params)

{
  int iVar1;
  size_t sVar2;
  size_t size;
  png_charp pcVar3;
  png_charpp __s;
  png_alloc_size_t size_00;
  long lVar4;
  char *pcVar5;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: png_size_t length@[???] */
  if ((((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_inforp)0x0)) ||
      (purpose == (png_const_charp)0x0)) ||
     ((units == (png_const_charp)0x0 || ((0 < nparams && (params == (png_charpp)0x0)))))) {
    return;
  }
  sVar2 = strlen(purpose);
  if ((uint)type < 4) {
    if ((uint)nparams < 0x100) {
      if (nparams != 0) {
        lVar4 = 0;
        do {
          pcVar5 = params[lVar4];
          if (pcVar5 == (char *)0x0) {
LAB_003a38f8:
            pcVar5 = "Invalid format for pCAL parameter";
            goto LAB_003a390c;
          }
          size = strlen(pcVar5);
          iVar1 = png_check_fp_string(pcVar5,size);
          if (iVar1 == 0) goto LAB_003a38f8;
          lVar4 = lVar4 + 1;
        } while (lVar4 < nparams);
      }
      pcVar3 = png_malloc_warn(png_ptr,sVar2 + 1);
      info_ptr->pcal_purpose = pcVar3;
      if (pcVar3 != (png_charp)0x0) {
        memcpy(pcVar3,purpose,sVar2 + 1);
        info_ptr->pcal_X0 = X0;
        info_ptr->pcal_type = (png_byte)type;
        info_ptr->pcal_nparams = (png_byte)nparams;
        info_ptr->pcal_X1 = X1;
        sVar2 = strlen(units);
        pcVar3 = png_malloc_warn(png_ptr,sVar2 + 1);
        info_ptr->pcal_units = pcVar3;
        if (pcVar3 == (png_charp)0x0) {
          pcVar5 = "Insufficient memory for pCAL units";
        }
        else {
          memcpy(pcVar3,units,sVar2 + 1);
          size_00 = (ulong)(nparams + 1) << 3;
          __s = png_malloc_warn(png_ptr,size_00);
          info_ptr->pcal_params = __s;
          if (__s != (png_charpp)0x0) {
            memset(__s,0,size_00);
            if (0 < nparams) {
              lVar4 = 0;
              do {
                sVar2 = strlen(params[lVar4]);
                pcVar5 = png_malloc_warn(png_ptr,sVar2 + 1);
                info_ptr->pcal_params[lVar4] = pcVar5;
                if (info_ptr->pcal_params[lVar4] == (char *)0x0) {
                  pcVar5 = "Insufficient memory for pCAL parameter";
                  goto LAB_003a3954;
                }
                memcpy(info_ptr->pcal_params[lVar4],params[lVar4],sVar2 + 1);
                lVar4 = lVar4 + 1;
              } while (lVar4 < nparams);
            }
            info_ptr->valid = info_ptr->valid | 0x400;
            info_ptr->free_me = info_ptr->free_me | 0x80;
            return;
          }
          pcVar5 = "Insufficient memory for pCAL params";
        }
LAB_003a3954:
        png_warning(png_ptr,pcVar5);
        return;
      }
      pcVar5 = "Insufficient memory for pCAL purpose";
    }
    else {
      pcVar5 = "Invalid pCAL parameter count";
    }
  }
  else {
    pcVar5 = "Invalid pCAL equation type";
  }
LAB_003a390c:
  png_chunk_report(png_ptr,pcVar5,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a3730` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a3730` | **CBRANCH** | `` | `(ram, 0x3a3750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a3734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a3734` | **CBRANCH** | `` | `(ram, 0x3a3750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a3738` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3a3738` | **CBRANCH** | `` | `(ram, 0x3a3750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a373c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3a373c` | **CBRANCH** | `` | `(ram, 0x3a3750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a3748` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4030, 4)` | Signed integer less-than (<) |
| 9 | `0x3a3748` | **CBRANCH** | `` | `(ram, 0x3a3770, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a374c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3a374c` | **CBRANCH** | `` | `(ram, 0x3a3770, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3a376c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x3a376c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x3a3774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 15 | `0x3a3778` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000141, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3a3778` | **CAST** | `(unique, 0x10000141, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 17 | `0x3a377c` | **CBRANCH** | `` | `(ram, 0x3a378c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a3784` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8174d0, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a3788` | **BRANCH** | `` | `(ram, 0x3a390c, 1)` | Unconditional jump to target address |
| 20 | `0x3a3790` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000145, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3a3790` | **CBRANCH** | `` | `(ram, 0x3a37a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3a3790` | **CAST** | `(unique, 0x10000145, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 23 | `0x3a3798` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8174eb, 8)` | Direct copy/assignment of a value |
| 24 | `0x3a379c` | **BRANCH** | `` | `(ram, 0x3a390c, 1)` | Unconditional jump to target address |
| 25 | `0x3a37a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a37a8` | **CBRANCH** | `` | `(ram, 0x3a37f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a37ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4030, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x3a37b0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x3a37b8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3a37bc` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3a37bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0x0, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3a37c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x3a37c0` | **CBRANCH** | `` | `(ram, 0x3a38f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3a37c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40e0, 8)` | Direct function call |
| 35 | `0x3a37d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b990, 8), (register, 0x40e0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3a37d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3a37d8` | **CBRANCH** | `` | `(ram, 0x3a38f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3a37e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x3a37ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 40 | `0x3a37ec` | **CBRANCH** | `` | `(ram, 0x3a37b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3a37fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x3a3804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x3a3808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x3a3808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a380c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x3a380c` | **CBRANCH** | `` | `(ram, 0x3a3904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3a3818` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 48 | `0x3a381c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 49 | `0x3a381c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a3828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x3a3828` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x3a3828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3a382c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x3a382c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3a382c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x129, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a3830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 57 | `0x3a3830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a3834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4038, 8)` | Direct function call |
| 59 | `0x3a3838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x3a3844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x3a3848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x3a3848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3a384c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x3a384c` | **CBRANCH** | `` | `(ram, 0x3a3934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3a3858` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4038, 8), (un...` | Direct function call |
| 66 | `0x3a385c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x3a385c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x3a3860` | **INT_LEFT** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 69 | `0x3a386c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 70 | `0x3a3870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x3a3870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3a3874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x3a3874` | **CBRANCH** | `` | `(ram, 0x3a3940, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a3880` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 75 | `0x3a3888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4030, 4)` | Signed integer less-than (<) |
| 76 | `0x3a3888` | **CBRANCH** | `` | `(ram, 0x3a38dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3a388c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x3a3890` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4030, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x3a3894` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3a3898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 81 | `0x3a3898` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3a389c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x3a38a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x3a38ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x3a38b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x3a38b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3a38b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x3a38b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3a38b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x3a38b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3a38bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x3a38bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3a38c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x3a38c0` | **CBRANCH** | `` | `(ram, 0x3a394c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3a38c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x3a38c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3a38cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 98 | `0x3a38d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x3a38d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 100 | `0x3a38d8` | **CBRANCH** | `` | `(ram, 0x3a3894, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3a38dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x3a38dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3a38e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x3a38e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3a38e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x400, 4)` | Bitwise OR |
| 106 | `0x3a38e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80, 4)` | Bitwise OR |
| 107 | `0x3a38ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 108 | `0x3a38ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a38f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 110 | `0x3a38f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3a38fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x817508, 8)` | Direct copy/assignment of a value |
| 112 | `0x3a3900` | **BRANCH** | `` | `(ram, 0x3a390c, 1)` | Unconditional jump to target address |
| 113 | `0x3a3908` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81752a, 8)` | Direct copy/assignment of a value |
| 114 | `0x3a390c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3a3930` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 116 | `0x3a3930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x3a3938` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81754f, 8)` | Direct copy/assignment of a value |
| 118 | `0x3a393c` | **BRANCH** | `` | `(ram, 0x3a3954, 1)` | Unconditional jump to target address |
| 119 | `0x3a3944` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817572, 8)` | Direct copy/assignment of a value |
| 120 | `0x3a3948` | **BRANCH** | `` | `(ram, 0x3a3954, 1)` | Unconditional jump to target address |
| 121 | `0x3a3950` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817596, 8)` | Direct copy/assignment of a value |
| 122 | `0x3a3954` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3a3974` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x3a3974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 52 | 483 | 431 |
| info_ptr | (register, 0x4008, 8) | ? | — | 54 | 1564 | 1510 |
| purpose | (register, 0x4010, 8) | ? | — | 56 | 283 | 227 |
| X0 | (register, 0x4018, 4) | ? | — | 285 | 285 | 0 |
| X1 | (register, 0x4020, 4) | ? | — | 297 | 297 | 0 |
| type | (register, 0x4028, 4) | ? | — | 651 | 1565 | 914 |
| nparams | (register, 0x4030, 4) | ? | — | 72 | 1566 | 1494 |
| units | (register, 0x4038, 8) | ? | — | 58 | 318 | 260 |
| __s | (register, 0x4000, 8) | ? | — | 330 | 339 | 9 |
| params | (stack, 0x0, 8) | ? | — | 74 | 1560 | 1486 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 275 | 283 | 8 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 310 | 318 | 8 |
| size | (register, 0x4000, 8) | ? | — | 234 | 238 | 4 |
| sVar2 | (register, 0x4000, 8) | ? | — | 123 | 269 | 146 |
| sVar2 | (register, 0x4000, 8) | ? | — | 299 | 303 | 4 |
| sVar2 | (register, 0x4000, 8) | ? | — | 361 | 365 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 238 | 239 | 1 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 140 | 896 | 756 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 209 | 896 | 687 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 435 | 892 | 457 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 489 | 892 | 403 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 372 | 380 | 8 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 190 | 896 | 706 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 510 | 896 | 386 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 518 | 896 | 378 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 483 | 892 | 409 |
| pcVar5 | (register, 0x4008, 8) | ? | — | 501 | 892 | 391 |
| pcVar5 | (register, 0x40e0, 8) | ? | — | 229 | 238 | 9 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 246 | 1139 | 893 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 401 | 1119 | 718 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 401 | 1560 | 1159 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 352 | 1119 | 767 |
| lVar4 | (register, 0x40d8, 8) | ? | — | 246 | 1547 | 1301 |
| lVar4 | (register, 0x40d8, 8) | ? | — | 221 | 1139 | 918 |
| size_00 | (register, 0x40b0, 8) | ? | — | 326 | 339 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| purpose | typedef png_const_charp char * | 1 |
| X0 | typedef png_int_32 sdword | 1 |
| X1 | typedef png_int_32 sdword | 1 |
| type | int | 1 |
| nparams | int | 1 |
| units | typedef png_const_charp char * | 1 |
| params | typedef png_charpp char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar5 | (register, 0x4008, 8) | 0x3a390c | CALL@0x3a3930 |
| pcVar5 | (register, 0x4008, 8) | 0x3a3954 | CALL@0x3a3974 |
| lVar4 | (register, 0x40b0, 8) | 0x3a3894 | PTRADD@0x3a3898, PTRADD@0x3a38b4, PTRADD@0x3a38bc, PTRADD@0x3a38c4, INT_ADD@0x3a38d0 |
| lVar4 | (register, 0x40d8, 8) | 0x3a37b8 | PTRADD@0x3a37bc, INT_ADD@0x3a37e0 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 111

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a36f0 | — |
| block_1 | BlockNode | B1 | 0x3a3734 | — |
| block_2 | BlockNode | B2 | 0x3a3738 | — |
| block_3 | BlockNode | B3 | 0x3a373c | — |
| block_4 | BlockNode | B4 | 0x3a3740 | — |
| block_5 | BlockNode | B5 | 0x3a374c | — |
| block_6 | BlockNode | B6 | 0x3a3750 | — |
| block_7 | BlockNode | B7 | 0x3a3770 | — |
| block_8 | BlockNode | B8 | 0x3a378c | — |
| block_9 | BlockNode | B9 | 0x3a37a0 | — |
| block_10 | BlockNode | B10 | 0x3a37ac | — |
| block_11 | BlockNode | B11 | 0x3a37b8 | — |
| block_12 | BlockNode | B12 | 0x3a37c4 | — |
| block_13 | BlockNode | B13 | 0x3a38f8 | — |
| block_14 | BlockNode | B14 | 0x3a37dc | — |
| block_15 | BlockNode | B15 | 0x3a37f0 | — |
| block_16 | BlockNode | B16 | 0x3a3810 | — |
| block_17 | BlockNode | B17 | 0x3a3934 | — |
| block_18 | BlockNode | B18 | 0x3a3850 | — |
| block_19 | BlockNode | B19 | 0x3a3878 | — |
| block_20 | BlockNode | B20 | 0x3a388c | — |
| block_21 | BlockNode | B21 | 0x3a3894 | — |
| block_22 | BlockNode | B22 | 0x3a394c | — |
| block_23 | BlockNode | B23 | 0x3a38c4 | — |
| block_24 | BlockNode | B24 | 0x3a3750 | — |
| block_25 | BlockNode | B25 | 0x3a3940 | — |
| block_26 | BlockNode | B26 | 0x3a3954 | — |
| block_27 | BlockNode | B27 | 0x3a3904 | — |
| block_28 | BlockNode | B28 | 0x3a3794 | — |
| block_29 | BlockNode | B29 | 0x3a3780 | — |
| block_30 | BlockNode | B30 | 0x3a390c | — |
| stmt_0 | StmtNode | assignment | 0x3a3730 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a3730 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a3750, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a3734 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a3734 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a3750, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a3738 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a3738 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a3750, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a373c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a373c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a3750, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a3748 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4030, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a3748 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a3770, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a374c | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3a374c | 11 |
| expr_23 | ExprNode | None (ram, 0x3a3770, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | return | 0x3a376c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3a376c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3a3774 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a3778 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x10000141, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a3778 | 16 |
| expr_33 | ExprNode | (unique, 0x10000141, 4) (register, 0x4028, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a377c | 17 |
| expr_35 | ExprNode | None (ram, 0x3a378c, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a3784 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x8174d0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3a3788 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a390c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a3790 | 20 |
| expr_41 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000145, 4), (const, 0x100, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3a3790 | 21 |
| expr_43 | ExprNode | None (ram, 0x3a37a0, 1), (unique, 0x2000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a3790 | 22 |
| expr_45 | ExprNode | (unique, 0x10000145, 4) (register, 0x4030, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a3798 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x8174eb, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3a379c | 24 |
| expr_49 | ExprNode | None (ram, 0x3a390c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a37a8 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a37a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a37f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a37ac | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4030, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3a37b0 | 28 |
| expr_57 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a37b8 | 29 |
| expr_59 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3a37bc | 30 |
| expr_61 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a37bc | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (stack, 0x0, 8), (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a37c0 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3a37c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3a38f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3a37c8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40e0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3a37d4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x31b990, 8), (register, 0x40e0, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x3a37d8 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3a37d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3a38f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a37e0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a37ec | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3a37ec | 40 |
| expr_81 | ExprNode | None (ram, 0x3a37b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a37fc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | call | 0x3a3804 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_86 | StmtNode | store | 0x3a3808 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a3808 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x108, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a380c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3a380c | 46 |
| expr_93 | ExprNode | None (ram, 0x3a3904, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3a3818 | 47 |
| expr_95 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (uniqu... | — | — |
| stmt_96 | StmtNode | store | 0x3a381c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a381c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x110, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3a3828 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a3828 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a3828 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x128, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3a382c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a382c | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a382c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x129, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3a3830 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a3830 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x114, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3a3834 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4038, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a3838 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3a3844 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_122 | StmtNode | store | 0x3a3848 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a3848 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x118, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a384c | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3a384c | 64 |
| expr_129 | ExprNode | None (ram, 0x3a3934, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3a3858 | 65 |
| expr_131 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4038, 8), (uniqu... | — | — |
| stmt_132 | StmtNode | assignment | 0x3a385c | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (register, 0x4030, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a385c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a3860 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3a386c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_140 | StmtNode | store | 0x3a3870 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a3870 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a3874 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3a3874 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a3940, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x3a3880 | 74 |
| expr_149 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a3888 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4030, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3a3888 | 76 |
| expr_153 | ExprNode | None (ram, 0x3a38dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a388c | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a3890 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x4030, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a3894 | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3a3898 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a3898 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x3a389c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a38a0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | call | 0x3a38ac | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_170 | StmtNode | load | 0x3a38b0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a38b0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3a38b4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a38b4 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | load | 0x3a38b8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a38b8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x120, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3a38bc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a38bc | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_186 | StmtNode | assignment | 0x3a38c0 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3a38c0 | 94 |
| expr_189 | ExprNode | None (ram, 0x3a394c, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x3a38c4 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a38c4 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3a38cc | 97 |
| expr_195 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_196 | StmtNode | assignment | 0x3a38d0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a38d8 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3a38d8 | 100 |
| expr_201 | ExprNode | None (ram, 0x3a3894, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3a38dc | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a38dc | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3a38e0 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a38e0 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3a38e4 | 105 |
| expr_211 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a38e8 | 106 |
| expr_213 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80, 4) | — | — |
| stmt_214 | StmtNode | store | 0x3a38ec | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a38ec | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3a38f0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a38f0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3a38fc | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x817508, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3a3900 | 112 |
| expr_225 | ExprNode | None (ram, 0x3a390c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a3908 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (const, 0x81752a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3a390c | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_230 | StmtNode | call | 0x3a3930 | 115 |
| expr_231 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_232 | StmtNode | return | 0x3a3930 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3a3938 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 8) (const, 0x81754f, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3a393c | 118 |
| expr_237 | ExprNode | None (ram, 0x3a3954, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a3944 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (const, 0x817572, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3a3948 | 120 |
| expr_241 | ExprNode | None (ram, 0x3a3954, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a3950 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (const, 0x817596, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a3954 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_246 | StmtNode | call | 0x3a3974 | 123 |
| expr_247 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3a3974 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a3730 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a3730 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3750, 1) |  | (ram, 0x3a3750, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a3734 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a3734 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3750, 1) |  | (ram, 0x3a3750, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a3738 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a3738 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3750, 1) |  | (ram, 0x3a3750, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a373c | (unique, 0x31600, 1) = int_equal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a373c | if ((unique, 0x31600, 1)) goto (ram, 0x3a3750, 1) |  | (ram, 0x3a3750, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a3748 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4030, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4030, 4) | inferred |
| 9 | 0x3a3748 | if ((unique, 0x2400, 1)) goto (ram, 0x3a3770, 1) |  | (ram, 0x3a3770, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3a374c | (unique, 0x31400, 1) = int_equal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3a374c | if ((unique, 0x31400, 1)) goto (ram, 0x3a3770, 1) |  | (ram, 0x3a3770, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x3a376c | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x3a376c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x3a3774 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x3a3778 | (register, 0x105, 1) = int_less((unique, 0x10000141, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x10000141, 4), (const, 0x4, 4) | inferred |
| 16 | 0x3a3778 | (unique, 0x10000141, 4) = cast((register, 0x4028, 4)) | (unique, 0x10000141, 4) | (register, 0x4028, 4) | inferred |
| 17 | 0x3a377c | if ((register, 0x105, 1)) goto (ram, 0x3a378c, 1) |  | (ram, 0x3a378c, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3a3784 | (unique, 0x23700, 8) = copy((const, 0x8174d0, 8)) | (unique, 0x23700, 8) | (const, 0x8174d0, 8) | inferred |
| 19 | 0x3a3788 | branch((ram, 0x3a390c, 1)) |  | (ram, 0x3a390c, 1) | inferred |
| 20 | 0x3a3790 | (unique, 0x2000, 1) = int_less((unique, 0x10000145, 4), (const, 0x100, 4)) | (unique, 0x2000, 1) | (unique, 0x10000145, 4), (const, 0x100, 4) | inferred |
| 21 | 0x3a3790 | if ((unique, 0x2000, 1)) goto (ram, 0x3a37a0, 1) |  | (ram, 0x3a37a0, 1), (unique, 0x2000, 1) | inferred |
| 22 | 0x3a3790 | (unique, 0x10000145, 4) = cast((register, 0x4030, 4)) | (unique, 0x10000145, 4) | (register, 0x4030, 4) | inferred |
| 23 | 0x3a3798 | (unique, 0x23700, 8) = copy((const, 0x8174eb, 8)) | (unique, 0x23700, 8) | (const, 0x8174eb, 8) | inferred |
| 24 | 0x3a379c | branch((ram, 0x3a390c, 1)) |  | (ram, 0x3a390c, 1) | inferred |
| 25 | 0x3a37a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3a37a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a37f0, 1) |  | (ram, 0x3a37f0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3a37ac | (register, 0x4040, 8) = int_sext((register, 0x4030, 4)) | (register, 0x4040, 8) | (register, 0x4030, 4) | inferred |
| 28 | 0x3a37b0 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x3a37b8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3a37bc | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3a37bc | (unique, 0xe300, 8) = ptradd((stack, 0x0, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0x0, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3a37c0 | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3a37c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a38f8, 1) |  | (ram, 0x3a38f8, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x3a37c8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40e0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40e0, 8) | inferred |
| 35 | 0x3a37d4 | (register, 0x4000, 4) = (ram, 0x31b990, 8)((register, 0x40e0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31b990, 8), (register, 0x40e0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3a37d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3a37d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a38f8, 1) |  | (ram, 0x3a38f8, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3a37e0 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 39 | 0x3a37ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x3a37ec | if ((unique, 0x2400, 1)) goto (ram, 0x3a37b8, 1) |  | (ram, 0x3a37b8, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x3a37fc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 42 | 0x3a3804 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x3a3808 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 44 | 0x3a3808 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x108, 8) | inferred |
| 45 | 0x3a380c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3a380c | if ((unique, 0x31600, 1)) goto (ram, 0x3a3904, 1) |  | (ram, 0x3a3904, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3a3818 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 48 | 0x3a381c | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 49 | 0x3a381c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x110, 8) | inferred |
| 50 | 0x3a3828 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x3a3828 | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 52 | 0x3a3828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x128, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x128, 8) | inferred |
| 53 | 0x3a382c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x3a382c | (unique, 0x74700, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a382c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x129, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x129, 8) | inferred |
| 56 | 0x3a3830 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 57 | 0x3a3830 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x114, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x114, 8) | inferred |
| 58 | 0x3a3834 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4038, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4038, 8) | inferred |
| 59 | 0x3a3838 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 60 | 0x3a3844 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x3a3848 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x3a3848 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x118, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x118, 8) | inferred |
| 63 | 0x3a384c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3a384c | if ((unique, 0x31600, 1)) goto (ram, 0x3a3934, 1) |  | (ram, 0x3a3934, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x3a3858 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4038, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4038, 8), (... | inferred |
| 66 | 0x3a385c | (unique, 0x22f00, 4) = (register, 0x4030, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4030, 4), (const, 0x1, 4) | exact |
| 67 | 0x3a385c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x3a3860 | (register, 0x40b0, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 69 | 0x3a386c | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 70 | 0x3a3870 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x3a3870 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 72 | 0x3a3874 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3a3874 | if ((unique, 0x31600, 1)) goto (ram, 0x3a3940, 1) |  | (ram, 0x3a3940, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3a3880 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 75 | 0x3a3888 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4030, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4030, 4) | inferred |
| 76 | 0x3a3888 | if ((unique, 0x2400, 1)) goto (ram, 0x3a38dc, 1) |  | (ram, 0x3a38dc, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x3a388c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x3a3890 | (register, 0x40b8, 8) = int_sext((register, 0x4030, 4)) | (register, 0x40b8, 8) | (register, 0x4030, 4) | inferred |
| 79 | 0x3a3894 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x3a3898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 81 | 0x3a3898 | (unique, 0xe300, 8) = ptradd((stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3a389c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x3a38a0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 84 | 0x3a38ac | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x3a38b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x3a38b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 87 | 0x3a38b4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 88 | 0x3a38b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 89 | 0x3a38b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x3a38b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x120, 8) | inferred |
| 91 | 0x3a38bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x3a38bc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3a38c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3a38c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a394c, 1) |  | (ram, 0x3a394c, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x3a38c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x3a38c4 | (unique, 0xe300, 8) = ptradd((stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (stack, 0x0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3a38cc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 98 | 0x3a38d0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 99 | 0x3a38d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 100 | 0x3a38d8 | if ((unique, 0x2400, 1)) goto (ram, 0x3a3894, 1) |  | (ram, 0x3a3894, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x3a38dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x3a38dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3a38e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x3a38e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 105 | 0x3a38e4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x400, 4) | inferred |
| 106 | 0x3a38e8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80, 4) | inferred |
| 107 | 0x3a38ec | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 108 | 0x3a38ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3a38f0 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 110 | 0x3a38f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 111 | 0x3a38fc | (register, 0x4008, 8) = copy((const, 0x817508, 8)) | (register, 0x4008, 8) | (const, 0x817508, 8) | inferred |
| 112 | 0x3a3900 | branch((ram, 0x3a390c, 1)) |  | (ram, 0x3a390c, 1) | inferred |
| 113 | 0x3a3908 | (register, 0x4008, 8) = copy((const, 0x81752a, 8)) | (register, 0x4008, 8) | (const, 0x81752a, 8) | inferred |
| 114 | 0x3a390c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 115 | 0x3a3930 | (ram, 0x319c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 116 | 0x3a3930 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x3a3938 | (register, 0x4008, 8) = copy((const, 0x81754f, 8)) | (register, 0x4008, 8) | (const, 0x81754f, 8) | inferred |
| 118 | 0x3a393c | branch((ram, 0x3a3954, 1)) |  | (ram, 0x3a3954, 1) | inferred |
| 119 | 0x3a3944 | (unique, 0x23700, 8) = copy((const, 0x817572, 8)) | (unique, 0x23700, 8) | (const, 0x817572, 8) | inferred |
| 120 | 0x3a3948 | branch((ram, 0x3a3954, 1)) |  | (ram, 0x3a3954, 1) | inferred |
| 121 | 0x3a3950 | (unique, 0x23700, 8) = copy((const, 0x817596, 8)) | (unique, 0x23700, 8) | (const, 0x817596, 8) | inferred |
| 122 | 0x3a3954 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 123 | 0x3a3974 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x3a3974 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | params | typedef png_charpp char * * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3a36f0\n0x3a3730"]
    BB1["Block 1\n0x3a3734\n0x3a3734"]
    BB2["Block 2\n0x3a3738\n0x3a3738"]
    BB3["Block 3\n0x3a373c\n0x3a373c"]
    BB4["Block 4\n0x3a3740\n0x3a3748"]
    BB5["Block 5\n0x3a374c\n0x3a374c"]
    BB6["Block 6\n0x3a3750\n0x3a376c"]
    BB7["Block 7\n0x3a3770\n0x3a377c"]
    BB8["Block 8\n0x3a378c\n0x3a3790"]
    BB9["Block 9\n0x3a37a0\n0x3a37a8"]
    BB10["Block 10\n0x3a37ac\n0x3a37b4"]
    BB11["Block 11\n0x3a37b8\n0x3a37c0"]
    BB12["Block 12\n0x3a37c4\n0x3a37d8"]
    BB13["Block 13\n0x3a38f8\n0x3a3900"]
    BB14["Block 14\n0x3a37dc\n0x3a37ec"]
    BB15["Block 15\n0x3a37f0\n0x3a380c"]
    BB16["Block 16\n0x3a3810\n0x3a384c"]
    BB17["Block 17\n0x3a3934\n0x3a393c"]
    BB18["Block 18\n0x3a3850\n0x3a3874"]
    BB19["Block 19\n0x3a3878\n0x3a3888"]
    BB20["Block 20\n0x3a388c\n0x3a3890"]
    BB21["Block 21\n0x3a3894\n0x3a38c0"]
    BB22["Block 22\n0x3a394c\n0x3a3950"]
    BB23["Block 23\n0x3a38c4\n0x3a38d8"]
    BB24["Block 24\n0x3a3750\n0x3a38f4"]
    BB25["Block 25\n0x3a3940\n0x3a3948"]
    BB26["Block 26\n0x3a3954\n0x3a3974"]
    BB27["Block 27\n0x3a3904\n0x3a3908"]
    BB28["Block 28\n0x3a3794\n0x3a379c"]
    BB29["Block 29\n0x3a3780\n0x3a3788"]
    BB30["Block 30\n0x3a390c\n0x3a3930"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a36f0 | 0x3a3730 | 0 | 2 |
| 1 | 0x3a3734 | 0x3a3734 | 1 | 2 |
| 2 | 0x3a3738 | 0x3a3738 | 1 | 2 |
| 3 | 0x3a373c | 0x3a373c | 1 | 2 |
| 4 | 0x3a3740 | 0x3a3748 | 1 | 2 |
| 5 | 0x3a374c | 0x3a374c | 1 | 2 |
| 6 | 0x3a3750 | 0x3a376c | 5 | 0 |
| 7 | 0x3a3770 | 0x3a377c | 2 | 2 |
| 8 | 0x3a378c | 0x3a3790 | 1 | 2 |
| 9 | 0x3a37a0 | 0x3a37a8 | 1 | 2 |
| 10 | 0x3a37ac | 0x3a37b4 | 1 | 1 |
| 11 | 0x3a37b8 | 0x3a37c0 | 2 | 2 |
| 12 | 0x3a37c4 | 0x3a37d8 | 1 | 2 |
| 13 | 0x3a38f8 | 0x3a3900 | 2 | 1 |
| 14 | 0x3a37dc | 0x3a37ec | 1 | 2 |
| 15 | 0x3a37f0 | 0x3a380c | 2 | 2 |
| 16 | 0x3a3810 | 0x3a384c | 1 | 2 |
| 17 | 0x3a3934 | 0x3a393c | 1 | 1 |
| 18 | 0x3a3850 | 0x3a3874 | 1 | 2 |
| 19 | 0x3a3878 | 0x3a3888 | 1 | 2 |
| 20 | 0x3a388c | 0x3a3890 | 1 | 1 |
| 21 | 0x3a3894 | 0x3a38c0 | 2 | 2 |
| 22 | 0x3a394c | 0x3a3950 | 1 | 1 |
| 23 | 0x3a38c4 | 0x3a38d8 | 1 | 2 |
| 24 | 0x3a3750 | 0x3a38f4 | 2 | 0 |
| 25 | 0x3a3940 | 0x3a3948 | 1 | 1 |
| 26 | 0x3a3954 | 0x3a3974 | 3 | 0 |
| 27 | 0x3a3904 | 0x3a3908 | 1 | 1 |
| 28 | 0x3a3794 | 0x3a379c | 1 | 1 |
| 29 | 0x3a3780 | 0x3a3788 | 1 | 1 |
| 30 | 0x3a390c | 0x3a3930 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3a36f0\n0x3a3733"]
    BB1["Block 1\n0x3a3734\n0x3a3737"]
    BB2["Block 2\n0x3a3738\n0x3a373b"]
    BB3["Block 3\n0x3a373c\n0x3a373f"]
    BB4["Block 4\n0x3a3740\n0x3a374b"]
    BB5["Block 5\n0x3a374c\n0x3a374f"]
    BB6["Block 6\n0x3a3750\n0x3a376f"]
    BB7["Block 7\n0x3a3770\n0x3a377f"]
    BB8["Block 8\n0x3a3780\n0x3a378b"]
    BB9["Block 9\n0x3a378c\n0x3a3793"]
    BB10["Block 10\n0x3a3794\n0x3a379f"]
    BB11["Block 11\n0x3a37a0\n0x3a37ab"]
    BB12["Block 12\n0x3a37ac\n0x3a37b7"]
    BB13["Block 13\n0x3a37b8\n0x3a37c3"]
    BB14["Block 14\n0x3a37c4\n0x3a37db"]
    BB15["Block 15\n0x3a37dc\n0x3a37ef"]
    BB16["Block 16\n0x3a37f0\n0x3a380f"]
    BB17["Block 17\n0x3a3810\n0x3a384f"]
    BB18["Block 18\n0x3a3850\n0x3a3877"]
    BB19["Block 19\n0x3a3878\n0x3a388b"]
    BB20["Block 20\n0x3a388c\n0x3a3893"]
    BB21["Block 21\n0x3a3894\n0x3a38c3"]
    BB22["Block 22\n0x3a38c4\n0x3a38db"]
    BB23["Block 23\n0x3a38dc\n0x3a38f7"]
    BB24["Block 24\n0x3a38f8\n0x3a3903"]
    BB25["Block 25\n0x3a3904\n0x3a390b"]
    BB26["Block 26\n0x3a390c\n0x3a3933"]
    BB27["Block 27\n0x3a3934\n0x3a393f"]
    BB28["Block 28\n0x3a3940\n0x3a394b"]
    BB29["Block 29\n0x3a394c\n0x3a3953"]
    BB30["Block 30\n0x3a3954\n0x3a3977"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB26
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB26
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB6
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a36f0 | 0x3a3733 | 17 |
| 1 | 0x3a3734 | 0x3a3737 | 1 |
| 2 | 0x3a3738 | 0x3a373b | 1 |
| 3 | 0x3a373c | 0x3a373f | 1 |
| 4 | 0x3a3740 | 0x3a374b | 3 |
| 5 | 0x3a374c | 0x3a374f | 1 |
| 6 | 0x3a3750 | 0x3a376f | 8 |
| 7 | 0x3a3770 | 0x3a377f | 4 |
| 8 | 0x3a3780 | 0x3a378b | 3 |
| 9 | 0x3a378c | 0x3a3793 | 2 |
| 10 | 0x3a3794 | 0x3a379f | 3 |
| 11 | 0x3a37a0 | 0x3a37ab | 3 |
| 12 | 0x3a37ac | 0x3a37b7 | 3 |
| 13 | 0x3a37b8 | 0x3a37c3 | 3 |
| 14 | 0x3a37c4 | 0x3a37db | 6 |
| 15 | 0x3a37dc | 0x3a37ef | 5 |
| 16 | 0x3a37f0 | 0x3a380f | 8 |
| 17 | 0x3a3810 | 0x3a384f | 16 |
| 18 | 0x3a3850 | 0x3a3877 | 10 |
| 19 | 0x3a3878 | 0x3a388b | 5 |
| 20 | 0x3a388c | 0x3a3893 | 2 |
| 21 | 0x3a3894 | 0x3a38c3 | 12 |
| 22 | 0x3a38c4 | 0x3a38db | 6 |
| 23 | 0x3a38dc | 0x3a38f7 | 7 |
| 24 | 0x3a38f8 | 0x3a3903 | 3 |
| 25 | 0x3a3904 | 0x3a390b | 2 |
| 26 | 0x3a390c | 0x3a3933 | 10 |
| 27 | 0x3a3934 | 0x3a393f | 3 |
| 28 | 0x3a3940 | 0x3a394b | 3 |
| 29 | 0x3a394c | 0x3a3953 | 2 |
| 30 | 0x3a3954 | 0x3a3977 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 0 | 24 |
| 18 | 25 |
| 16 | 26 |
| 15 | 27 |
| 8 | 28 |
| 7 | 29 |
| 7 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | purpose | typedef png_const_charp char * |
| parameter | X0 | typedef png_int_32 sdword |
| parameter | X1 | typedef png_int_32 sdword |
| parameter | type | int |
| parameter | nparams | int |
| parameter | units | typedef png_const_charp char * |
| parameter | params | typedef png_charpp char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31b990, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_pCAL["png_set_pCAL"]
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> png_set_pCAL
    strlen_callee["strlen"]
    png_set_pCAL -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_set_pCAL -->|"call"| strlen_callee
    png_check_fp_string_callee["png_check_fp_string"]
    png_set_pCAL -->|"call"| png_check_fp_string_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_pCAL -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_pCAL -->|"call"| memcpy_callee
    strlen_callee["strlen"]
    png_set_pCAL -->|"call"| strlen_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_pCAL -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_pCAL -->|"call"| memcpy_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_pCAL -->|"call"| png_malloc_warn_callee
    memset_callee["memset"]
    png_set_pCAL -->|"call"| memset_callee
    strlen_callee["strlen"]
    png_set_pCAL -->|"call"| strlen_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_set_pCAL -->|"call"| png_malloc_warn_callee
    memcpy_callee["memcpy"]
    png_set_pCAL -->|"call"| memcpy_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_pCAL -->|"call"| png_chunk_report_callee
    png_warning_callee["png_warning"]
    png_set_pCAL -->|"call"| png_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_pCAL` | `—` | `0x32e850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a3774` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a37c8` | No | Yes | strlen |
| `png_check_fp_string` | `—` | `0x31b990` | `0x3a37d4` | No | Yes | png_check_fp_string |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3804` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3818` | No | Yes | memcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a3834` | No | Yes | strlen |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a3844` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a3858` | No | Yes | memcpy |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a386c` | No | Yes | png_malloc_warn |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3a3880` | No | Yes | memset |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a389c` | No | Yes | strlen |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a38ac` | No | Yes | png_malloc_warn |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a38cc` | No | Yes | memcpy |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a3930` | No | Yes | png_chunk_report |
| `png_warning` | `—` | `0x323ee0` | `0x3a3974` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484d8` | — | — | DATA | No | Yes |
| `0x32e85c` | png_set_pCAL | — | COMPUTED_CALL | Yes | Yes |
| `0x86a4e8` | — | — | INDIRECTION | No | Yes |
| `0x895d30` | — | — | DATA | No | Yes |
