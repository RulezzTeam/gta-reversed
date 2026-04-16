# Function: `png_icc_profile_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38d664` |
| **Signature** | `int png_icc_profile_error(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_alloc_size_t value, png_const_charp reason)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x38d664` .. `0x38d8df` |

## Function Metadata

**Comment:**

png.c:1829
DWARF DIE: 16acfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38d664
 * Signature: int png_icc_profile_error(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_alloc_size_t value, png_const_charp reason)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_safecat @ 0x322b70 | (global)
 * CALLEE: png_format_number @ 0x32a050 | (global)
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: char | char
 */

/* png.c:1829
   DWARF DIE: 16acfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_icc_profile_error
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_alloc_size_t value,png_const_charp reason)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  int extraout_w0;
  size_t sVar5;
  png_charp string;
  size_t pos;
  int error;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  char acStack_134 [24];
  char acStack_11c [204];
  
                    /* Unresolved local var: char[196] message@[DW_OP_breg31(sp): +36]
                       Unresolved local var: size_t pos@[???] */
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  if (colorspace != (png_colorspacerp)0x0) {
    colorspace->flags = colorspace->flags | 0x8000;
  }
  sVar5 = png_safecat(acStack_11c,0xc4,0,"profile \'");
  sVar5 = png_safecat(acStack_11c,sVar5 + 0x4f,sVar5,name);
  sVar5 = png_safecat(acStack_11c,0xc4,sVar5,"\': ");
                    /* Begin: inline int is_ICC_signature(png_alloc_size_t it)
                       Begin: inline int is_ICC_signature_char(png_alloc_size_t it) */
  uVar7 = value >> 0x18;
                    /* Begin: inline int is_ICC_signature_char(png_alloc_size_t it) */
                    /* Begin: inline int is_ICC_signature_char(png_alloc_size_t it) */
                    /* Begin: inline int is_ICC_signature_char(png_alloc_size_t it) */
  if ((((((uVar7 & 0xffffffffdf) - 0x41 < 0x1a) || (uVar7 == 0x20)) || (uVar7 - 0x30 < 10)) &&
      (((((value >> 0x10 & 0xdf) - 0x41 < 0x1a || (uVar7 = value >> 0x10 & 0xff, uVar7 == 0x20)) ||
        (uVar7 - 0x30 < 10)) &&
       ((((value >> 8 & 0xdf) - 0x41 < 0x1a || (uVar7 = value >> 8 & 0xff, uVar7 == 0x20)) ||
        (uVar7 - 0x30 < 10)))))) &&
     ((((value & 0xdf) - 0x41 < 0x1a || ((value & 0xff) == 0x20)) || ((value & 0xff) - 0x30 < 10))))
  {
                    /* Begin: inline void png_icc_tag_name(char * name, png_uint_32 tag) */
    uVar3 = (uint)(value >> 0x18) & 0xff;
                    /* Begin: inline char png_icc_tag_char(png_uint_32 byte) */
    acStack_11c[sVar5] = '\'';
    acStack_11c[sVar5 + 5] = '\'';
    acStack_11c[sVar5 + 6] = ':';
    uVar8 = (uint)value;
                    /* Begin: inline char png_icc_tag_char(png_uint_32 byte) */
    if (0x5e < uVar3 - 0x20) {
      uVar3 = 0x3f;
    }
    acStack_11c[sVar5 + 1] = (char)uVar3;
                    /* Begin: inline char png_icc_tag_char(png_uint_32 byte) */
    cVar1 = (char)(value >> 0x10);
    if (0x5e < (uVar8 >> 0x10 & 0xff) - 0x20) {
      cVar1 = '?';
    }
                    /* Begin: inline char png_icc_tag_char(png_uint_32 byte) */
    cVar2 = (char)(value >> 8);
    if (0x5e < (uVar8 >> 8 & 0xff) - 0x20) {
      cVar2 = '?';
    }
    acStack_11c[sVar5 + 2] = cVar1;
    acStack_11c[sVar5 + 3] = cVar2;
    if (0x5e < (uVar8 & 0xff) - 0x20) {
      uVar8 = 0x3f;
    }
    pos = sVar5 + 8;
    acStack_11c[sVar5 + 4] = (char)uVar8;
    acStack_11c[sVar5 + 7] = ' ';
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[24] number@[DW_OP_breg31(sp): +12] */
    string = png_format_number(acStack_134,acStack_11c,3,value);
    sVar5 = png_safecat(acStack_11c,0xc4,sVar5,string);
    pos = png_safecat(acStack_11c,0xc4,sVar5,"h: ");
  }
  png_safecat(acStack_11c,0xc4,pos,reason);
  error = 1;
  if (colorspace != (png_colorspacerp)0x0) {
    error = 2;
  }
  png_chunk_report(png_ptr,acStack_11c,error);
  if (*(long *)(lVar4 + 0x28) == lVar6) {
    return extraout_w0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38d680` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x38d684` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x38d684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38d684` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 4 | `0x38d6a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x38d6a4` | **CBRANCH** | `` | `(ram, 0x38d6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38d6a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x38d6a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38d6ac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8000, 2)` | Bitwise OR |
| 9 | `0x38d6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 10 | `0x38d6b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38d6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38d6c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (const, 0...` | Direct function call |
| 13 | `0x38d6c8` | **COPY** | `(unique, 0x100001c5, 8)` | `(const, 0x815b77, 8)` | Direct copy/assignment of a value |
| 14 | `0x38d6d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4f, 8)` | Integer addition |
| 15 | `0x38d6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x38d6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 17 | `0x38d6f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38d6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (register...` | Direct function call |
| 19 | `0x38d6f8` | **COPY** | `(unique, 0x100001cd, 8)` | `(const, 0x815b81, 8)` | Direct copy/assignment of a value |
| 20 | `0x38d704` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x38d70c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffffdf, 8)` | Bitwise AND |
| 22 | `0x38d710` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x41, 8)` | Integer subtraction |
| 23 | `0x38d714` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (const, 0x1a, 8)` | Unsigned integer less-than (<) |
| 24 | `0x38d71c` | **CBRANCH** | `` | `(ram, 0x38d734, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38d720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 26 | `0x38d724` | **CBRANCH** | `` | `(ram, 0x38d734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38d728` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 28 | `0x38d730` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Unsigned integer less-than (<) |
| 29 | `0x38d730` | **CBRANCH** | `` | `(ram, 0x38d7b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x38d738` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4018, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x38d738` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x8a00, 8), (const, 0xdf, 8)` | Bitwise AND |
| 32 | `0x38d73c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Integer subtraction |
| 33 | `0x38d740` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Unsigned integer less-than (<) |
| 34 | `0x38d744` | **CBRANCH** | `` | `(ram, 0x38d760, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x38d748` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x38d748` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0xff, 8)` | Bitwise AND |
| 37 | `0x38d74c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 38 | `0x38d750` | **CBRANCH** | `` | `(ram, 0x38d760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x38d754` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 40 | `0x38d75c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Unsigned integer less-than (<) |
| 41 | `0x38d75c` | **CBRANCH** | `` | `(ram, 0x38d7b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x38d764` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4018, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x38d764` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x8a00, 8), (const, 0xdf, 8)` | Bitwise AND |
| 44 | `0x38d768` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Integer subtraction |
| 45 | `0x38d76c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Unsigned integer less-than (<) |
| 46 | `0x38d770` | **CBRANCH** | `` | `(ram, 0x38d78c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x38d774` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 48 | `0x38d774` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x82400, 8), (const, 0xff, 8)` | Bitwise AND |
| 49 | `0x38d778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 50 | `0x38d77c` | **CBRANCH** | `` | `(ram, 0x38d78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x38d780` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 52 | `0x38d788` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Unsigned integer less-than (<) |
| 53 | `0x38d788` | **CBRANCH** | `` | `(ram, 0x38d7b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x38d790` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4018, 8), (const, 0xdf, 8)` | Bitwise AND |
| 55 | `0x38d794` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Integer subtraction |
| 56 | `0x38d798` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x1a, 8)` | Unsigned integer less-than (<) |
| 57 | `0x38d79c` | **CBRANCH** | `` | `(ram, 0x38d854, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x38d7a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4018, 8), (const, 0xff, 8)` | Bitwise AND |
| 59 | `0x38d7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer equality comparison (==) |
| 60 | `0x38d7a8` | **CBRANCH** | `` | `(ram, 0x38d854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x38d7ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer subtraction |
| 62 | `0x38d7b4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Unsigned integer less-than (<) |
| 63 | `0x38d7b4` | **CBRANCH** | `` | `(ram, 0x38d854, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x38d7bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x38d7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffecc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x38d7cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 67 | `0x38d7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38d7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (register...` | Direct function call |
| 69 | `0x38d7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x38d7f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (register...` | Direct function call |
| 71 | `0x38d7f8` | **COPY** | `(unique, 0x100001d5, 8)` | `(const, 0x815b85, 8)` | Direct copy/assignment of a value |
| 72 | `0x38d800` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x38d800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x38d80c` | **CALL** | `` | `(ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (register...` | Direct function call |
| 75 | `0x38d810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x38d818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x38d818` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x38d818` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x38d818` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x38d81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x38d824` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 82 | `0x38d824` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x38d828` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 84 | `0x38d828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x38d828` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 86 | `0x38d830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 87 | `0x38d834` | **CBRANCH** | `` | `(ram, 0x38d8dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x38d850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x38d850` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x38d858` | **INT_AND** | `(unique, 0x10000199, 4)` | `(unique, 0x10000149, 4), (const, 0xff, 4)` | Bitwise AND |
| 91 | `0x38d860` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000199, 4), (const, 0x20, 4)` | Integer subtraction |
| 92 | `0x38d860` | **SUBPIECE** | `(unique, 0x10000149, 4)` | `(unique, 0x10000335, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x38d860` | **INT_RIGHT** | `(unique, 0x10000335, 8)` | `(register, 0x4018, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x38d864` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x38d864` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000245, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x38d86c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 97 | `0x38d870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x27, 1)` | Store value to memory address |
| 98 | `0x38d874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x27, 1)` | Store value to memory address |
| 99 | `0x38d874` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Integer addition |
| 100 | `0x38d874` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x38d874` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000295, 8), (unique, 0x1000028d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x38d87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3a, 1)` | Store value to memory address |
| 103 | `0x38d87c` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Integer addition |
| 104 | `0x38d87c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x38d87c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ad, 8), (unique, 0x100002a5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x38d880` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x38d880` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x38d880` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x38d884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 110 | `0x38d884` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 111 | `0x38d884` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000199, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x38d888` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x20, 4)` | Integer subtraction |
| 113 | `0x38d88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x38d88c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x38d88c` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x38d88c` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x38d88c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c5, 8), (unique, 0x100002bd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x38d890` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x38d890` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 120 | `0x38d894` | **SUBPIECE** | `(unique, 0x100001b1, 1)` | `(unique, 0x1000033d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x38d894` | **INT_RIGHT** | `(unique, 0x1000033d, 8)` | `(register, 0x4018, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x38d898` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 123 | `0x38d89c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x20, 4)` | Integer subtraction |
| 124 | `0x38d8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x38d8a0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| 126 | `0x38d8a0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100001b1, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x38d8a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 128 | `0x38d8a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 129 | `0x38d8ac` | **SUBPIECE** | `(unique, 0x100001b3, 1)` | `(unique, 0x10000345, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x38d8ac` | **INT_RIGHT** | `(unique, 0x10000345, 8)` | `(register, 0x4018, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x38d8b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x20, 4)` | Integer subtraction |
| 132 | `0x38d8b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 133 | `0x38d8b4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| 134 | `0x38d8b4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100001b3, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x38d8b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5e, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 136 | `0x38d8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 137 | `0x38d8bc` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 138 | `0x38d8bc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x38d8bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dd, 8), (unique, 0x100002d5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x38d8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 141 | `0x38d8c4` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Integer addition |
| 142 | `0x38d8c4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x38d8c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x38d8c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 145 | `0x38d8c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 146 | `0x38d8c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x38d8cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 148 | `0x38d8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 149 | `0x38d8d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x38d8d0` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x38d8d0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x38d8d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030d, 8), (unique, 0x10000305, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x38d8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 154 | `0x38d8d4` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Integer addition |
| 155 | `0x38d8d4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x38d8d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000031d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x38d8d8` | **BRANCH** | `` | `(ram, 0x38d800, 1)` | Unconditional jump to target address |
| 158 | `0x38d8dc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 159 | `0x38d8dc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error | (unique, 0x34700, 4) | ? | — | 395 | 662 | 267 |
| error | (unique, 0x34700, 4) | ? | — | 384 | 662 | 278 |
| error | (register, 0x4040, 4) | ? | — | 662 | 906 | 244 |
| lVar6 | (register, 0x4040, 8) | ? | — | 40 | 404 | 364 |
| string | (register, 0x4000, 8) | ? | — | 325 | 337 | 12 |
| pos | (unique, 0x23700, 8) | ? | — | 602 | 883 | 281 |
| pos | (register, 0x4000, 8) | ? | — | 356 | 883 | 527 |
| pos | (register, 0x4010, 8) | ? | — | 368 | 883 | 515 |
| uVar7 | (register, 0x4040, 8) | ? | — | 119 | 148 | 29 |
| uVar7 | (register, 0x4040, 8) | ? | — | 184 | 196 | 12 |
| uVar7 | (register, 0x4040, 8) | ? | — | 232 | 244 | 12 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 677 | 691 | 14 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 597 | 677 | 80 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 502 | 995 | 493 |
| png_ptr | (register, 0x4000, 8) | ? | — | 395 | 395 | 0 |
| colorspace | (register, 0x4008, 8) | ? | — | 49 | 1319 | 1270 |
| name | (register, 0x4010, 8) | ? | — | 96 | 96 | 0 |
| value | (register, 0x4018, 8) | ? | — | 119 | 1363 | 1244 |
| reason | (register, 0x4020, 8) | ? | — | 368 | 368 | 0 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 589 | 1087 | 498 |
| cVar1 | (unique, 0x3b200, 1) | ? | — | 1086 | 1087 | 1 |
| cVar1 | (unique, 0x100001b1, 1) | ? | — | 1087 | 1097 | 10 |
| cVar2 | (unique, 0x3b200, 1) | ? | — | 593 | 1090 | 497 |
| cVar2 | (unique, 0x3b200, 1) | ? | — | 1089 | 1090 | 1 |
| cVar2 | (unique, 0x100001b3, 1) | ? | — | 1090 | 1099 | 9 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 858 | 1030 | 172 |
| sVar5 | (register, 0x4000, 8) | ? | — | 77 | 96 | 19 |
| sVar5 | (register, 0x4000, 8) | ? | — | 96 | 115 | 19 |
| sVar5 | (register, 0x4000, 8) | ? | — | 115 | 1358 | 1243 |
| sVar5 | (register, 0x4000, 8) | ? | — | 337 | 356 | 19 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 681 | 688 | 7 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 512 | 681 | 169 |
| uVar3 | (unique, 0x10000199, 4) | ? | — | 469 | 1091 | 622 |
| lVar4 | (unique, 0x10000051, 8) | ? | — | 39 | 631 | 592 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| name | typedef png_const_charp char * | 1 |
| value | typedef png_alloc_size_t png_size_t | 1 |
| reason | typedef png_const_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| error | (unique, 0x34700, 4) | 0x38d818 | CALL@0x38d824 |
| pos | (register, 0x4010, 8) | 0x38d800 | CALL@0x38d80c |
| uVar8 | (unique, 0x3b200, 4) | 0x38d8c8 | SUBPIECE@0x38d8d0 |
| cVar1 | (unique, 0x3b200, 1) | 0x38d8a0 | STORE@0x38d8bc |
| cVar2 | (unique, 0x3b200, 1) | 0x38d8b4 | STORE@0x38d8c4 |
| uVar3 | (unique, 0x3b200, 4) | 0x38d884 | SUBPIECE@0x38d88c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 96

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38d664 | — |
| block_1 | BlockNode | B1 | 0x38d6a8 | — |
| block_2 | BlockNode | B2 | 0x38d6b4 | — |
| block_3 | BlockNode | B3 | 0x38d720 | — |
| block_4 | BlockNode | B4 | 0x38d728 | — |
| block_5 | BlockNode | B5 | 0x38d734 | — |
| block_6 | BlockNode | B6 | 0x38d748 | — |
| block_7 | BlockNode | B7 | 0x38d754 | — |
| block_8 | BlockNode | B8 | 0x38d760 | — |
| block_9 | BlockNode | B9 | 0x38d774 | — |
| block_10 | BlockNode | B10 | 0x38d780 | — |
| block_11 | BlockNode | B11 | 0x38d78c | — |
| block_12 | BlockNode | B12 | 0x38d7a0 | — |
| block_13 | BlockNode | B13 | 0x38d7ac | — |
| block_14 | BlockNode | B14 | 0x38d854 | — |
| block_15 | BlockNode | B15 | 0x38d884 | — |
| block_16 | BlockNode | B16 | 0x38d884 | — |
| block_17 | BlockNode | B17 | 0x38d8a0 | — |
| block_18 | BlockNode | B18 | 0x38d8a0 | — |
| block_19 | BlockNode | B19 | 0x38d8b4 | — |
| block_20 | BlockNode | B20 | 0x38d8b4 | — |
| block_21 | BlockNode | B21 | 0x38d8c8 | — |
| block_22 | BlockNode | B22 | 0x38d8c8 | — |
| block_23 | BlockNode | B23 | 0x38d7b8 | — |
| block_24 | BlockNode | B24 | 0x38d800 | — |
| block_25 | BlockNode | B25 | 0x38d818 | — |
| block_26 | BlockNode | B26 | 0x38d818 | — |
| block_27 | BlockNode | B27 | 0x38d8dc | — |
| block_28 | BlockNode | B28 | 0x38d838 | — |
| stmt_0 | StmtNode | call | 0x38d680 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x38d684 | 1 |
| expr_3 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38d684 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38d684 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38d6a4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38d6a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x38d6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x38d6a8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38d6a8 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38d6ac | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8000, 2) | — | — |
| stmt_18 | StmtNode | store | 0x38d6b0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x38d6b0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38d6bc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x38d6c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4,... | — | — |
| stmt_26 | StmtNode | assignment | 0x38d6c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c5, 8) (const, 0x815b77, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38d6d0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38d6d4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x38d6e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_34 | StmtNode | assignment | 0x38d6f0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_36 | StmtNode | call | 0x38d6f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4,... | — | — |
| stmt_38 | StmtNode | assignment | 0x38d6f8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001cd, 8) (const, 0x815b81, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38d704 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38d70c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xffffffffdf, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38d710 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x41, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38d714 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (const, 0x1a, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x38d71c | 24 |
| expr_49 | ExprNode | None (ram, 0x38d734, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38d720 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x38d724 | 26 |
| expr_53 | ExprNode | None (ram, 0x38d734, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38d728 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38d730 | 28 |
| expr_57 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x38d730 | 29 |
| expr_59 | ExprNode | None (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x38d738 | 30 |
| expr_61 | ExprNode | (unique, 0x8a00, 8) (register, 0x4018, 8), (const, 0x10, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38d738 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x8a00, 8), (const, 0xdf, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38d73c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38d740 | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x38d744 | 34 |
| expr_69 | ExprNode | None (ram, 0x38d760, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38d748 | 35 |
| expr_71 | ExprNode | (unique, 0x82400, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x38d748 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0xff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38d74c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x38d750 | 38 |
| expr_77 | ExprNode | None (ram, 0x38d760, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38d754 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38d75c | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x38d75c | 41 |
| expr_83 | ExprNode | None (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38d764 | 42 |
| expr_85 | ExprNode | (unique, 0x8a00, 8) (register, 0x4018, 8), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38d764 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x8a00, 8), (const, 0xdf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38d768 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38d76c | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x38d770 | 46 |
| expr_93 | ExprNode | None (ram, 0x38d78c, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x38d774 | 47 |
| expr_95 | ExprNode | (unique, 0x82400, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38d774 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x82400, 8), (const, 0xff, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38d778 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x38d77c | 50 |
| expr_101 | ExprNode | None (ram, 0x38d78c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x38d780 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x38d788 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x38d788 | 53 |
| expr_107 | ExprNode | None (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x38d790 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 8), (const, 0xdf, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38d794 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x41, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38d798 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (const, 0x1a, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x38d79c | 57 |
| expr_115 | ExprNode | None (ram, 0x38d854, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x38d7a0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 8), (const, 0xff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38d7a4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x38d7a8 | 60 |
| expr_121 | ExprNode | None (ram, 0x38d854, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x38d7ac | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38d7b4 | 62 |
| expr_125 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x38d7b4 | 63 |
| expr_127 | ExprNode | None (ram, 0x38d854, 1), (unique, 0x2000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x38d7bc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38d7c0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffecc, 8) | — | — |
| stmt_132 | StmtNode | call | 0x38d7cc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_134 | StmtNode | assignment | 0x38d7d4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_136 | StmtNode | call | 0x38d7e0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4,... | — | — |
| stmt_138 | StmtNode | assignment | 0x38d7f0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_140 | StmtNode | call | 0x38d7f8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4,... | — | — |
| stmt_142 | StmtNode | assignment | 0x38d7f8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d5, 8) (const, 0x815b85, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38d800 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38d800 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_148 | StmtNode | call | 0x38d80c | 74 |
| expr_149 | ExprNode | None (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x38d810 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x38d818 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x38d818 | 77 |
| expr_155 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38d818 | 78 |
| expr_157 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38d818 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38d81c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x38d824 | 81 |
| expr_163 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_164 | StmtNode | assignment | 0x38d824 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x18b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38d828 | 83 |
| expr_167 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | load | 0x38d828 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x38d828 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000355, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38d830 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x38d834 | 87 |
| expr_175 | ExprNode | None (ram, 0x38d8dc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | return | 0x38d850 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38d850 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38d858 | 90 |
| expr_181 | ExprNode | (unique, 0x10000199, 4) (unique, 0x10000149, 4), (const, 0xff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38d860 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000199, 4), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38d860 | 92 |
| expr_185 | ExprNode | (unique, 0x10000149, 4) (unique, 0x10000335, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38d860 | 93 |
| expr_187 | ExprNode | (unique, 0x10000335, 8) (register, 0x4018, 8), (const, 0x18, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38d864 | 94 |
| expr_189 | ExprNode | (unique, 0x10000245, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x38d864 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000245, 8), (register, 0x4000, 8), (const, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x38d86c | 96 |
| expr_193 | ExprNode | (register, 0x105, 1) (const, 0x5e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_194 | StmtNode | store | 0x38d870 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x27, 1) | — | — |
| stmt_196 | StmtNode | store | 0x38d874 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x27, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x38d874 | 99 |
| expr_199 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38d874 | 100 |
| expr_201 | ExprNode | (unique, 0x10000295, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x38d874 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000295, 8), (unique, 0x1000028d, 8), (const,... | — | — |
| stmt_204 | StmtNode | store | 0x38d87c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3a, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x38d87c | 103 |
| expr_207 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x38d87c | 104 |
| expr_209 | ExprNode | (unique, 0x100002ad, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x38d87c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ad, 8), (unique, 0x100002a5, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x38d880 | 106 |
| expr_213 | ExprNode | (unique, 0x81900, 4) (register, 0x40b0, 4), (const, 0x10, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38d880 | 107 |
| expr_215 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x38d880 | 108 |
| expr_217 | ExprNode | (register, 0x40b0, 4) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x38d884 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x38d884 | 110 |
| expr_221 | ExprNode | (unique, 0x3b200, 4) (const, 0x3f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38d884 | 111 |
| expr_223 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000199, 4), (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x38d888 | 112 |
| expr_225 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x20, 4) | — | — |
| stmt_226 | StmtNode | store | 0x38d88c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x38d88c | 114 |
| expr_229 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x38d88c | 115 |
| expr_231 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x38d88c | 116 |
| expr_233 | ExprNode | (unique, 0x100002c5, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x38d88c | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c5, 8), (unique, 0x100002bd, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x38d890 | 118 |
| expr_237 | ExprNode | (unique, 0x81900, 4) (register, 0x40b0, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x38d890 | 119 |
| expr_239 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x38d894 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x1000033d, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38d894 | 121 |
| expr_243 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4018, 8), (const, 0x10, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38d898 | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (const, 0x5e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x38d89c | 123 |
| expr_247 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x20, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x38d8a0 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x38d8a0 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 1) (const, 0x3f, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x38d8a0 | 126 |
| expr_253 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100001b1, 1), (unique, 0x3b200, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x38d8a4 | 127 |
| expr_255 | ExprNode | (register, 0x105, 1) (const, 0x5e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x38d8a8 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38d8ac | 129 |
| expr_259 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x10000345, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38d8ac | 130 |
| expr_261 | ExprNode | (unique, 0x10000345, 8) (register, 0x4018, 8), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38d8b0 | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x20, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x38d8b4 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x38d8b4 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 1) (const, 0x3f, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x38d8b4 | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100001b3, 1), (unique, 0x3b200, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x38d8b8 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (const, 0x5e, 4), (unique, 0x78c00, 4) | — | — |
| stmt_272 | StmtNode | store | 0x38d8bc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x38d8bc | 137 |
| expr_275 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38d8bc | 138 |
| expr_277 | ExprNode | (unique, 0x100002dd, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x38d8bc | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dd, 8), (unique, 0x100002d5, 8), (const,... | — | — |
| stmt_280 | StmtNode | store | 0x38d8c4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x38d8c4 | 141 |
| expr_283 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x38d8c4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f5, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x38d8c4 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f5, 8), (unique, 0x100002ed, 8), (const,... | — | — |
| stmt_288 | StmtNode | branch | 0x38d8c8 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x38d8c8 | 145 |
| expr_291 | ExprNode | (unique, 0x3b200, 4) (const, 0x3f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x38d8c8 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38d8cc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x38d8d0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x38d8d0 | 149 |
| expr_299 | ExprNode | (unique, 0x74700, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x38d8d0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38d8d0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000030d, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x38d8d0 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030d, 8), (unique, 0x10000305, 8), (const,... | — | — |
| stmt_306 | StmtNode | store | 0x38d8d4 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x38d8d4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x38d8d4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000325, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x38d8d4 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000325, 8), (unique, 0x1000031d, 8), (const,... | — | — |
| stmt_314 | StmtNode | branch | 0x38d8d8 | 157 |
| expr_315 | ExprNode | None (ram, 0x38d800, 1) | — | — |
| stmt_316 | StmtNode | call | 0x38d8dc | 158 |
| expr_317 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_318 | StmtNode | return | 0x38d8dc | 159 |
| expr_319 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38d680 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x38d684 | (unique, 0x1000034d, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x38d684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38d684 | (unique, 0xc200, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8) | inferred |
| 4 | 0x38d6a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x38d6a4 | if ((unique, 0x31600, 1)) goto (ram, 0x38d6b4, 1) |  | (ram, 0x38d6b4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x38d6a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x38d6a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x38d6ac | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8000, 2) | inferred |
| 9 | 0x38d6b0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 10 | 0x38d6b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 11 | 0x38d6bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 12 | 0x38d6c8 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0xc4, 8), (const, 0x0, 8), (unique, 0x100001c5, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (const,... | inferred |
| 13 | 0x38d6c8 | (unique, 0x100001c5, 8) = copy((const, 0x815b77, 8)) | (unique, 0x100001c5, 8) | (const, 0x815b77, 8) | inferred |
| 14 | 0x38d6d0 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x4f, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4f, 8) | exact |
| 15 | 0x38d6d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 16 | 0x38d6e0 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 17 | 0x38d6f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 18 | 0x38d6f8 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0xc4, 8), (register, 0x4000, 8), (unique, 0x100001cd, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (regist... | inferred |
| 19 | 0x38d6f8 | (unique, 0x100001cd, 8) = copy((const, 0x815b81, 8)) | (unique, 0x100001cd, 8) | (const, 0x815b81, 8) | inferred |
| 20 | 0x38d704 | (register, 0x4040, 8) = int_right((register, 0x4018, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 21 | 0x38d70c | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffdf, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffffdf, 8) | inferred |
| 22 | 0x38d710 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x41, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x41, 8) | exact |
| 23 | 0x38d714 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (const, 0x1a, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (const, 0x1a, 8) | inferred |
| 24 | 0x38d71c | if ((register, 0x105, 1)) goto (ram, 0x38d734, 1) |  | (ram, 0x38d734, 1), (register, 0x105, 1) | inferred |
| 25 | 0x38d720 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x38d724 | if ((register, 0x108, 1)) goto (ram, 0x38d734, 1) |  | (ram, 0x38d734, 1), (register, 0x108, 1) | inferred |
| 27 | 0x38d728 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 28 | 0x38d730 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 29 | 0x38d730 | if ((unique, 0x1d00, 1)) goto (ram, 0x38d7b8, 1) |  | (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | inferred |
| 30 | 0x38d738 | (unique, 0x8a00, 8) = int_right((register, 0x4018, 8), (const, 0x10, 4)) | (unique, 0x8a00, 8) | (register, 0x4018, 8), (const, 0x10, 4) | inferred |
| 31 | 0x38d738 | (register, 0x4040, 8) = int_and((unique, 0x8a00, 8), (const, 0xdf, 8)) | (register, 0x4040, 8) | (unique, 0x8a00, 8), (const, 0xdf, 8) | inferred |
| 32 | 0x38d73c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x41, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x41, 8) | exact |
| 33 | 0x38d740 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x1a, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x1a, 8) | inferred |
| 34 | 0x38d744 | if ((register, 0x105, 1)) goto (ram, 0x38d760, 1) |  | (ram, 0x38d760, 1), (register, 0x105, 1) | inferred |
| 35 | 0x38d748 | (unique, 0x82400, 8) = int_right((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0x82400, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 36 | 0x38d748 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0xff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0xff, 8) | inferred |
| 37 | 0x38d74c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 38 | 0x38d750 | if ((register, 0x108, 1)) goto (ram, 0x38d760, 1) |  | (ram, 0x38d760, 1), (register, 0x108, 1) | inferred |
| 39 | 0x38d754 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 40 | 0x38d75c | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 41 | 0x38d75c | if ((unique, 0x1d00, 1)) goto (ram, 0x38d7b8, 1) |  | (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x38d764 | (unique, 0x8a00, 8) = int_right((register, 0x4018, 8), (const, 0x8, 4)) | (unique, 0x8a00, 8) | (register, 0x4018, 8), (const, 0x8, 4) | inferred |
| 43 | 0x38d764 | (register, 0x4040, 8) = int_and((unique, 0x8a00, 8), (const, 0xdf, 8)) | (register, 0x4040, 8) | (unique, 0x8a00, 8), (const, 0xdf, 8) | inferred |
| 44 | 0x38d768 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x41, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x41, 8) | exact |
| 45 | 0x38d76c | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x1a, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x1a, 8) | inferred |
| 46 | 0x38d770 | if ((register, 0x105, 1)) goto (ram, 0x38d78c, 1) |  | (ram, 0x38d78c, 1), (register, 0x105, 1) | inferred |
| 47 | 0x38d774 | (unique, 0x82400, 8) = int_right((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0x82400, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 48 | 0x38d774 | (register, 0x4040, 8) = int_and((unique, 0x82400, 8), (const, 0xff, 8)) | (register, 0x4040, 8) | (unique, 0x82400, 8), (const, 0xff, 8) | inferred |
| 49 | 0x38d778 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x38d77c | if ((register, 0x108, 1)) goto (ram, 0x38d78c, 1) |  | (ram, 0x38d78c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x38d780 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 52 | 0x38d788 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 53 | 0x38d788 | if ((unique, 0x1d00, 1)) goto (ram, 0x38d7b8, 1) |  | (ram, 0x38d7b8, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x38d790 | (register, 0x4040, 8) = int_and((register, 0x4018, 8), (const, 0xdf, 8)) | (register, 0x4040, 8) | (register, 0x4018, 8), (const, 0xdf, 8) | inferred |
| 55 | 0x38d794 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x41, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x41, 8) | exact |
| 56 | 0x38d798 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (const, 0x1a, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (const, 0x1a, 8) | inferred |
| 57 | 0x38d79c | if ((register, 0x105, 1)) goto (ram, 0x38d854, 1) |  | (ram, 0x38d854, 1), (register, 0x105, 1) | inferred |
| 58 | 0x38d7a0 | (register, 0x4040, 8) = int_and((register, 0x4018, 8), (const, 0xff, 8)) | (register, 0x4040, 8) | (register, 0x4018, 8), (const, 0xff, 8) | inferred |
| 59 | 0x38d7a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 60 | 0x38d7a8 | if ((register, 0x108, 1)) goto (ram, 0x38d854, 1) |  | (ram, 0x38d854, 1), (register, 0x108, 1) | inferred |
| 61 | 0x38d7ac | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x30, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 62 | 0x38d7b4 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 63 | 0x38d7b4 | if ((unique, 0x2000, 1)) goto (ram, 0x38d854, 1) |  | (ram, 0x38d854, 1), (unique, 0x2000, 1) | inferred |
| 64 | 0x38d7bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 65 | 0x38d7c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffecc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffecc, 8) | inferred |
| 66 | 0x38d7cc | (register, 0x4000, 8) = (ram, 0x32a050, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x32a050, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 67 | 0x38d7d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 68 | 0x38d7e0 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0xc4, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (regist... | inferred |
| 69 | 0x38d7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 70 | 0x38d7f8 | (register, 0x4000, 8) = (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0xc4, 8), (register, 0x4000, 8), (unique, 0x100001d5, 8)) | (register, 0x4000, 8) | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (regist... | inferred |
| 71 | 0x38d7f8 | (unique, 0x100001d5, 8) = copy((const, 0x815b85, 8)) | (unique, 0x100001d5, 8) | (const, 0x815b85, 8) | inferred |
| 72 | 0x38d800 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x38d800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 74 | 0x38d80c | (ram, 0x322b70, 8)((unique, 0x23700, 8), (const, 0xc4, 8), (register, 0x4010, 8), (register, 0x4020, 8)) |  | (ram, 0x322b70, 8), (unique, 0x23700, 8), (const, 0xc4, 8), (regist... | inferred |
| 75 | 0x38d810 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x38d818 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x38d818 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x38d818 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 79 | 0x38d818 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x38d81c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 81 | 0x38d824 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x34700, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 82 | 0x38d824 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x18b, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x18b, 4) | inferred |
| 83 | 0x38d828 | (unique, 0x10000355, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000355, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 84 | 0x38d828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x38d828 | (unique, 0xc200, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xc200, 8) | (unique, 0x10000355, 8) | inferred |
| 86 | 0x38d830 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x38d834 | if ((register, 0x108, 1)) goto (ram, 0x38d8dc, 1) |  | (ram, 0x38d8dc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x38d850 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x38d850 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x38d858 | (unique, 0x10000199, 4) = int_and((unique, 0x10000149, 4), (const, 0xff, 4)) | (unique, 0x10000199, 4) | (unique, 0x10000149, 4), (const, 0xff, 4) | inferred |
| 91 | 0x38d860 | (unique, 0x78c00, 4) = (unique, 0x10000199, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x10000199, 4), (const, 0x20, 4) | exact |
| 92 | 0x38d860 | (unique, 0x10000149, 4) = subpiece((unique, 0x10000335, 8), (const, 0x0, 4)) | (unique, 0x10000149, 4) | (unique, 0x10000335, 8), (const, 0x0, 4) | inferred |
| 93 | 0x38d860 | (unique, 0x10000335, 8) = int_right((register, 0x4018, 8), (const, 0x18, 4)) | (unique, 0x10000335, 8) | (register, 0x4018, 8), (const, 0x18, 4) | inferred |
| 94 | 0x38d864 | (unique, 0x10000245, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x10000245, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 95 | 0x38d864 | (unique, 0x24100, 8) = ptradd((unique, 0x10000245, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000245, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 96 | 0x38d86c | (register, 0x105, 1) = int_less((const, 0x5e, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5e, 4), (unique, 0x78c00, 4) | inferred |
| 97 | 0x38d870 | *((unique, 0x24100, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x27, 1) | exact |
| 98 | 0x38d874 | *((unique, 0xbc00, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x27, 1) | exact |
| 99 | 0x38d874 | (unique, 0x1000028d, 8) = (register, 0x4000, 8) + (const, 0x5, 8) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x5, 8) | exact |
| 100 | 0x38d874 | (unique, 0x10000295, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x10000295, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 101 | 0x38d874 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000295, 8), (unique, 0x1000028d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000295, 8), (unique, 0x1000028d, 8), (const, 0x1, 8) | inferred |
| 102 | 0x38d87c | *((unique, 0xbc00, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3a, 1) | exact |
| 103 | 0x38d87c | (unique, 0x100002a5, 8) = (register, 0x4000, 8) + (const, 0x6, 8) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x6, 8) | exact |
| 104 | 0x38d87c | (unique, 0x100002ad, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x100002ad, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 105 | 0x38d87c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002ad, 8), (unique, 0x100002a5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ad, 8), (unique, 0x100002a5, 8), (const, 0x1, 8) | inferred |
| 106 | 0x38d880 | (unique, 0x81900, 4) = int_right((register, 0x40b0, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | inferred |
| 107 | 0x38d880 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 108 | 0x38d880 | (register, 0x40b0, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 109 | 0x38d884 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 110 | 0x38d884 | (unique, 0x3b200, 4) = copy((const, 0x3f, 4)) | (unique, 0x3b200, 4) | (const, 0x3f, 4) | inferred |
| 111 | 0x38d884 | (unique, 0x3b200, 4) = phi((unique, 0x10000199, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000199, 4), (unique, 0x3b200, 4) | inferred |
| 112 | 0x38d888 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x20, 4) | exact |
| 113 | 0x38d88c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x38d88c | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 115 | 0x38d88c | (unique, 0x100002bd, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 116 | 0x38d88c | (unique, 0x100002c5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x100002c5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 117 | 0x38d88c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002c5, 8), (unique, 0x100002bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c5, 8), (unique, 0x100002bd, 8), (const, 0x1, 8) | inferred |
| 118 | 0x38d890 | (unique, 0x81900, 4) = int_right((register, 0x40b0, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x40b0, 4), (const, 0x8, 4) | inferred |
| 119 | 0x38d890 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 120 | 0x38d894 | (unique, 0x100001b1, 1) = subpiece((unique, 0x1000033d, 8), (const, 0x0, 4)) | (unique, 0x100001b1, 1) | (unique, 0x1000033d, 8), (const, 0x0, 4) | inferred |
| 121 | 0x38d894 | (unique, 0x1000033d, 8) = int_right((register, 0x4018, 8), (const, 0x10, 4)) | (unique, 0x1000033d, 8) | (register, 0x4018, 8), (const, 0x10, 4) | inferred |
| 122 | 0x38d898 | (register, 0x105, 1) = int_less((const, 0x5e, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5e, 4), (unique, 0x78c00, 4) | inferred |
| 123 | 0x38d89c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x20, 4) | exact |
| 124 | 0x38d8a0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 125 | 0x38d8a0 | (unique, 0x3b200, 1) = copy((const, 0x3f, 1)) | (unique, 0x3b200, 1) | (const, 0x3f, 1) | inferred |
| 126 | 0x38d8a0 | (unique, 0x3b200, 1) = phi((unique, 0x100001b1, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x100001b1, 1), (unique, 0x3b200, 1) | inferred |
| 127 | 0x38d8a4 | (register, 0x105, 1) = int_less((const, 0x5e, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5e, 4), (unique, 0x78c00, 4) | inferred |
| 128 | 0x38d8a8 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 129 | 0x38d8ac | (unique, 0x100001b3, 1) = subpiece((unique, 0x10000345, 8), (const, 0x0, 4)) | (unique, 0x100001b3, 1) | (unique, 0x10000345, 8), (const, 0x0, 4) | inferred |
| 130 | 0x38d8ac | (unique, 0x10000345, 8) = int_right((register, 0x4018, 8), (const, 0x8, 4)) | (unique, 0x10000345, 8) | (register, 0x4018, 8), (const, 0x8, 4) | inferred |
| 131 | 0x38d8b0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x20, 4) | exact |
| 132 | 0x38d8b4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 133 | 0x38d8b4 | (unique, 0x3b200, 1) = copy((const, 0x3f, 1)) | (unique, 0x3b200, 1) | (const, 0x3f, 1) | inferred |
| 134 | 0x38d8b4 | (unique, 0x3b200, 1) = phi((unique, 0x100001b3, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x100001b3, 1), (unique, 0x3b200, 1) | inferred |
| 135 | 0x38d8b8 | (register, 0x105, 1) = int_less((const, 0x5e, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5e, 4), (unique, 0x78c00, 4) | inferred |
| 136 | 0x38d8bc | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 137 | 0x38d8bc | (unique, 0x100002d5, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 138 | 0x38d8bc | (unique, 0x100002dd, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x100002dd, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 139 | 0x38d8bc | (unique, 0xbc00, 8) = ptradd((unique, 0x100002dd, 8), (unique, 0x100002d5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dd, 8), (unique, 0x100002d5, 8), (const, 0x1, 8) | inferred |
| 140 | 0x38d8c4 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 141 | 0x38d8c4 | (unique, 0x100002ed, 8) = (register, 0x4000, 8) + (const, 0x3, 8) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x3, 8) | exact |
| 142 | 0x38d8c4 | (unique, 0x100002f5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x100002f5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 143 | 0x38d8c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f5, 8), (unique, 0x100002ed, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f5, 8), (unique, 0x100002ed, 8), (const, 0x1, 8) | inferred |
| 144 | 0x38d8c8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 145 | 0x38d8c8 | (unique, 0x3b200, 4) = copy((const, 0x3f, 4)) | (unique, 0x3b200, 4) | (const, 0x3f, 4) | inferred |
| 146 | 0x38d8c8 | (unique, 0x3b200, 4) = phi((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 147 | 0x38d8cc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 148 | 0x38d8d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 149 | 0x38d8d0 | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 150 | 0x38d8d0 | (unique, 0x10000305, 8) = (register, 0x4000, 8) + (const, 0x4, 8) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x4, 8) | exact |
| 151 | 0x38d8d0 | (unique, 0x1000030d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x1000030d, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 152 | 0x38d8d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000030d, 8), (unique, 0x10000305, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030d, 8), (unique, 0x10000305, 8), (const, 0x1, 8) | inferred |
| 153 | 0x38d8d4 | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 154 | 0x38d8d4 | (unique, 0x1000031d, 8) = (register, 0x4000, 8) + (const, 0x7, 8) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x7, 8) | exact |
| 155 | 0x38d8d4 | (unique, 0x10000325, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x10000325, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 156 | 0x38d8d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000325, 8), (unique, 0x1000031d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000325, 8), (unique, 0x1000031d, 8), (const, 0x1, 8) | inferred |
| 157 | 0x38d8d8 | branch((ram, 0x38d800, 1)) |  | (ram, 0x38d800, 1) | inferred |
| 158 | 0x38d8dc | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 159 | 0x38d8dc | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x38d664\n0x38d6a4"]
    BB1["Block 1\n0x38d6a8\n0x38d6b0"]
    BB2["Block 2\n0x38d6b4\n0x38d71c"]
    BB3["Block 3\n0x38d720\n0x38d724"]
    BB4["Block 4\n0x38d728\n0x38d730"]
    BB5["Block 5\n0x38d734\n0x38d744"]
    BB6["Block 6\n0x38d748\n0x38d750"]
    BB7["Block 7\n0x38d754\n0x38d75c"]
    BB8["Block 8\n0x38d760\n0x38d770"]
    BB9["Block 9\n0x38d774\n0x38d77c"]
    BB10["Block 10\n0x38d780\n0x38d788"]
    BB11["Block 11\n0x38d78c\n0x38d79c"]
    BB12["Block 12\n0x38d7a0\n0x38d7a8"]
    BB13["Block 13\n0x38d7ac\n0x38d7b4"]
    BB14["Block 14\n0x38d854\n0x38d884"]
    BB15["Block 15\n0x38d884\n0x38d884"]
    BB16["Block 16\n0x38d884\n0x38d8a0"]
    BB17["Block 17\n0x38d8a0\n0x38d8a0"]
    BB18["Block 18\n0x38d8a0\n0x38d8b4"]
    BB19["Block 19\n0x38d8b4\n0x38d8b4"]
    BB20["Block 20\n0x38d8b4\n0x38d8c8"]
    BB21["Block 21\n0x38d8c8\n0x38d8c8"]
    BB22["Block 22\n0x38d8c8\n0x38d8d8"]
    BB23["Block 23\n0x38d7b8\n0x38d7fc"]
    BB24["Block 24\n0x38d800\n0x38d818"]
    BB25["Block 25\n0x38d818\n0x38d818"]
    BB26["Block 26\n0x38d818\n0x38d834"]
    BB27["Block 27\n0x38d8dc\n0x38d8dc"]
    BB28["Block 28\n0x38d838\n0x38d850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38d664 | 0x38d6a4 | 0 | 2 |
| 1 | 0x38d6a8 | 0x38d6b0 | 1 | 1 |
| 2 | 0x38d6b4 | 0x38d71c | 2 | 2 |
| 3 | 0x38d720 | 0x38d724 | 1 | 2 |
| 4 | 0x38d728 | 0x38d730 | 1 | 2 |
| 5 | 0x38d734 | 0x38d744 | 3 | 2 |
| 6 | 0x38d748 | 0x38d750 | 1 | 2 |
| 7 | 0x38d754 | 0x38d75c | 1 | 2 |
| 8 | 0x38d760 | 0x38d770 | 3 | 2 |
| 9 | 0x38d774 | 0x38d77c | 1 | 2 |
| 10 | 0x38d780 | 0x38d788 | 1 | 2 |
| 11 | 0x38d78c | 0x38d79c | 3 | 2 |
| 12 | 0x38d7a0 | 0x38d7a8 | 1 | 2 |
| 13 | 0x38d7ac | 0x38d7b4 | 1 | 2 |
| 14 | 0x38d854 | 0x38d884 | 3 | 2 |
| 15 | 0x38d884 | 0x38d884 | 1 | 1 |
| 16 | 0x38d884 | 0x38d8a0 | 2 | 2 |
| 17 | 0x38d8a0 | 0x38d8a0 | 1 | 1 |
| 18 | 0x38d8a0 | 0x38d8b4 | 2 | 2 |
| 19 | 0x38d8b4 | 0x38d8b4 | 1 | 1 |
| 20 | 0x38d8b4 | 0x38d8c8 | 2 | 2 |
| 21 | 0x38d8c8 | 0x38d8c8 | 1 | 1 |
| 22 | 0x38d8c8 | 0x38d8d8 | 2 | 1 |
| 23 | 0x38d7b8 | 0x38d7fc | 4 | 1 |
| 24 | 0x38d800 | 0x38d818 | 2 | 2 |
| 25 | 0x38d818 | 0x38d818 | 1 | 1 |
| 26 | 0x38d818 | 0x38d834 | 2 | 2 |
| 27 | 0x38d8dc | 0x38d8dc | 1 | 0 |
| 28 | 0x38d838 | 0x38d850 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x38d664\n0x38d6a7"]
    BB1["Block 1\n0x38d6a8\n0x38d6b3"]
    BB2["Block 2\n0x38d6b4\n0x38d71f"]
    BB3["Block 3\n0x38d720\n0x38d727"]
    BB4["Block 4\n0x38d728\n0x38d733"]
    BB5["Block 5\n0x38d734\n0x38d747"]
    BB6["Block 6\n0x38d748\n0x38d753"]
    BB7["Block 7\n0x38d754\n0x38d75f"]
    BB8["Block 8\n0x38d760\n0x38d773"]
    BB9["Block 9\n0x38d774\n0x38d77f"]
    BB10["Block 10\n0x38d780\n0x38d78b"]
    BB11["Block 11\n0x38d78c\n0x38d79f"]
    BB12["Block 12\n0x38d7a0\n0x38d7ab"]
    BB13["Block 13\n0x38d7ac\n0x38d7b7"]
    BB14["Block 14\n0x38d7b8\n0x38d7ff"]
    BB15["Block 15\n0x38d800\n0x38d837"]
    BB16["Block 16\n0x38d838\n0x38d853"]
    BB17["Block 17\n0x38d854\n0x38d8db"]
    BB18["Block 18\n0x38d8dc\n0x38d8df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38d664 | 0x38d6a7 | 17 |
| 1 | 0x38d6a8 | 0x38d6b3 | 3 |
| 2 | 0x38d6b4 | 0x38d71f | 27 |
| 3 | 0x38d720 | 0x38d727 | 2 |
| 4 | 0x38d728 | 0x38d733 | 3 |
| 5 | 0x38d734 | 0x38d747 | 5 |
| 6 | 0x38d748 | 0x38d753 | 3 |
| 7 | 0x38d754 | 0x38d75f | 3 |
| 8 | 0x38d760 | 0x38d773 | 5 |
| 9 | 0x38d774 | 0x38d77f | 3 |
| 10 | 0x38d780 | 0x38d78b | 3 |
| 11 | 0x38d78c | 0x38d79f | 5 |
| 12 | 0x38d7a0 | 0x38d7ab | 3 |
| 13 | 0x38d7ac | 0x38d7b7 | 3 |
| 14 | 0x38d7b8 | 0x38d7ff | 18 |
| 15 | 0x38d800 | 0x38d837 | 14 |
| 16 | 0x38d838 | 0x38d853 | 7 |
| 17 | 0x38d854 | 0x38d8db | 34 |
| 18 | 0x38d8dc | 0x38d8df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 2 | 23 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | name | typedef png_const_charp char * |
| parameter | value | typedef png_alloc_size_t png_size_t |
| parameter | reason | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x32a050, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x322b70, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_icc_profile_error["png_icc_profile_error"]
    png_icc_check_header_caller["png_icc_check_header"]
    png_icc_check_header_caller --> png_icc_profile_error
    png_colorspace_set_ICC_caller["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller --> png_icc_profile_error
    png_icc_check_length_caller["png_icc_check_length"]
    png_icc_check_length_caller --> png_icc_profile_error
    png_colorspace_set_sRGB_caller["png_colorspace_set_sRGB"]
    png_colorspace_set_sRGB_caller --> png_icc_profile_error
    png_icc_check_tag_table_caller["png_icc_check_tag_table"]
    png_icc_check_tag_table_caller --> png_icc_profile_error
    None_callee[""]
    png_icc_profile_error -->|"call"| None_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_format_number_callee["png_format_number"]
    png_icc_profile_error -->|"call"| png_format_number_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_safecat_callee["png_safecat"]
    png_icc_profile_error -->|"call"| png_safecat_callee
    png_chunk_report_callee["png_chunk_report"]
    png_icc_profile_error -->|"call"| png_chunk_report_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_icc_profile_error -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_icc_check_header` | `—` | `0x38da54` |
| `png_colorspace_set_ICC` | `—` | `0x38e020` |
| `png_icc_check_length` | `—` | `0x38d9f0` |
| `png_colorspace_set_sRGB` | `—` | `0x38d4b8` |
| `png_icc_check_tag_table` | `—` | `0x38dd60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x38d680` | No | No |  |
| `png_safecat` | `—` | `0x322b70` | `0x38d6c8` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38d6e0` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38d6f8` | No | Yes | png_safecat |
| `png_format_number` | `—` | `0x32a050` | `0x38d7cc` | No | Yes | png_format_number |
| `png_safecat` | `—` | `0x322b70` | `0x38d7e0` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38d7f8` | No | Yes | png_safecat |
| `png_safecat` | `—` | `0x322b70` | `0x38d80c` | No | Yes | png_safecat |
| `png_chunk_report` | `—` | `0x319c00` | `0x38d824` | No | Yes | png_chunk_report |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x38d8dc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869c78` | — | — | INDIRECTION | No | Yes |
| `0x893bb0` | — | — | DATA | No | Yes |
| `0x38d64c` | png_colorspace_set_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38da2c` | png_icc_check_length | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38db04` | png_icc_check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38db64` | png_icc_check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38dbb0` | png_icc_check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38dcf8` | png_icc_check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38de04` | png_icc_check_tag_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38de38` | png_icc_check_tag_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38e070` | png_colorspace_set_ICC | — | UNCONDITIONAL_CALL | Yes | Yes |
