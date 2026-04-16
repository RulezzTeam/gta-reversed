# Function: `rgb_ycc_start`

| Property | Value |
| -------- | ----- |
| **Address** | `0x663dec` |
| **Signature** | `void rgb_ycc_start(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x663dec` .. `0x663feb` |

## Function Metadata

**Comment:**

JCCOLOR.C:86
DWARF DIE: c4b26d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x663dec
 * Signature: void rgb_ycc_start(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: _func_void_j_compress_ptr * | _func_void_j_compress_ptr
 * TYPE: int | int
 * TYPE: jpeg_color_converter * | jpeg_color_converter
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* JCCOLOR.C:86
   DWARF DIE: c4b26d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void rgb_ycc_start(j_compress_ptr cinfo)

{
  _func_void_j_compress_ptr *p_Var1;
  int iVar2;
  int iVar3;
  _func_void_j_compress_ptr *p_Var4;
  long lVar5;
  jpeg_color_converter *pjVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
                    /* Unresolved local var: my_cconvert_ptr cconvert@[???]
                       Unresolved local var: INT32 i@[???]
                       Unresolved local var: INT32 * rgb_ycc_tab@[???] */
  pjVar6 = cinfo->cconvert;
  p_Var4 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x2000);
  iVar8 = 3;
  iVar7 = 2;
  iVar10 = 1;
  iVar9 = 0;
  lVar5 = 0;
  pjVar6[1].start_pass = p_Var4;
  do {
    p_Var1 = p_Var4 + lVar5;
    *(ulong *)(p_Var1 + 8) = CONCAT44(iVar8 * 0x4c8b,iVar7 * 0x4c8b);
    *(ulong *)p_Var1 = CONCAT44(iVar10 * 0x4c8b,iVar9 * 0x4c8b);
    *(ulong *)(p_Var1 + 0x408) = CONCAT44(iVar8 * 0x9646,iVar7 * 0x9646);
    *(ulong *)(p_Var1 + 0x400) = CONCAT44(iVar10 * 0x9646,iVar9 * 0x9646);
    *(ulong *)(p_Var1 + 0x808) = CONCAT44(iVar8 * 0x1d2f + 0x8000,iVar7 * 0x1d2f + 0x8000);
    *(ulong *)(p_Var1 + 0x800) = CONCAT44(iVar10 * 0x1d2f + 0x8000,iVar9 * 0x1d2f + 0x8000);
    *(ulong *)(p_Var1 + 0xc08) = CONCAT44(iVar8 * -0x2b33,iVar7 * -0x2b33);
    *(ulong *)(p_Var1 + 0xc00) = CONCAT44(iVar10 * -0x2b33,iVar9 * -0x2b33);
    *(ulong *)(p_Var1 + 0x1008) = CONCAT44(iVar8 * -0x54cd,iVar7 * -0x54cd);
    *(ulong *)(p_Var1 + 0x1000) = CONCAT44(iVar10 * -0x54cd,iVar9 * -0x54cd);
    *(ulong *)(p_Var1 + 0x1408) = CONCAT44(iVar8 * 0x8000 + 0x807fff,iVar7 * 0x8000 + 0x807fff);
    *(ulong *)(p_Var1 + 0x1400) = CONCAT44(iVar10 * 0x8000 + 0x807fff,iVar9 * 0x8000 + 0x807fff);
    iVar2 = iVar9 * -0x14d1;
    iVar3 = iVar7 * -0x14d1;
    iVar12 = iVar10 * -0x14d1;
    *(ulong *)(p_Var1 + 0x1808) = CONCAT44(iVar8 * -0x6b2f,iVar7 * -0x6b2f);
    *(ulong *)(p_Var1 + 0x1800) = CONCAT44(iVar10 * -0x6b2f,iVar9 * -0x6b2f);
    iVar11 = iVar8 * -0x14d1;
    lVar5 = lVar5 + 0x10;
    iVar7 = iVar7 + 4;
    iVar8 = iVar8 + 4;
    iVar9 = iVar9 + 4;
    iVar10 = iVar10 + 4;
    *(ulong *)(p_Var1 + 0x1c08) = CONCAT44(iVar11,iVar3);
    *(ulong *)(p_Var1 + 0x1c00) = CONCAT44(iVar12,iVar2);
  } while (lVar5 != 0x400);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x663df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x663df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x663dfc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x663dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x663e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 5 | `0x663e08` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x663e0c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002f5, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 7 | `0x663e0c` | **CAST** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x663e18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 9 | `0x663e18` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 10 | `0x663e1c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x663e1c` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x663e34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x663e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x663e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x663e5c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x663e60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x663e60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x663e60` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x663e60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x663e60` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x663e6c` | **INT_MULT** | `(unique, 0x10000061, 4)` | `(register, 0x5000, 4), (const, 0x4c8b, 4)` | Integer multiplication |
| 22 | `0x663e70` | **INT_MULT** | `(unique, 0x10000059, 4)` | `(register, 0x5020, 4), (const, 0x4c8b, 4)` | Integer multiplication |
| 23 | `0x663e80` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5008, 4), (const, 0x4c8b, 4)` | Integer multiplication |
| 24 | `0x663e88` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x4c8b, 4)` | Integer multiplication |
| 25 | `0x663e90` | **PIECE** | `(unique, 0x10000101, 8)` | `(register, 0x50c8, 4), (unique, 0x10000059, 4)` | Concatenate two values into a larger one |
| 26 | `0x663e94` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x663e98` | **INT_MULT** | `(unique, 0x10000071, 4)` | `(register, 0x5000, 4), (const, 0x9646, 4)` | Integer multiplication |
| 28 | `0x663e9c` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(register, 0x5020, 4), (const, 0x9646, 4)` | Integer multiplication |
| 29 | `0x663ea0` | **PIECE** | `(unique, 0x10000121, 8)` | `(register, 0x50a8, 4), (unique, 0x10000061, 4)` | Concatenate two values into a larger one |
| 30 | `0x663ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 31 | `0x663ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x10000101, 8)` | Store value to memory address |
| 32 | `0x663ea8` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x663ea8` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 34 | `0x663ea8` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 35 | `0x663eb0` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5008, 4), (const, 0x9646, 4)` | Integer multiplication |
| 36 | `0x663eb8` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x9646, 4)` | Integer multiplication |
| 37 | `0x663ec0` | **PIECE** | `(unique, 0x10000131, 8)` | `(register, 0x50c8, 4), (unique, 0x10000069, 4)` | Concatenate two values into a larger one |
| 38 | `0x663ec4` | **INT_MULT** | `(unique, 0x10000079, 4)` | `(register, 0x5020, 4), (const, 0x1d2f, 4)` | Integer multiplication |
| 39 | `0x663ec8` | **INT_MULT** | `(unique, 0x10000179, 4)` | `(register, 0x5000, 4), (const, 0x1d2f, 4)` | Integer multiplication |
| 40 | `0x663ecc` | **PIECE** | `(unique, 0x10000151, 8)` | `(register, 0x50a8, 4), (unique, 0x10000071, 4)` | Concatenate two values into a larger one |
| 41 | `0x663ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000151, 8)` | Store value to memory address |
| 42 | `0x663ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000131, 8)` | Store value to memory address |
| 43 | `0x663ed4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x663ed4` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x24100, 8), (const, 0x408, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x663ed4` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 46 | `0x663ed4` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 47 | `0x663edc` | **INT_MULT** | `(unique, 0x10000081, 4)` | `(register, 0x5028, 4), (const, 0x1d2f, 4)` | Integer multiplication |
| 48 | `0x663ee4` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x5008, 4), (const, 0x1d2f, 4)` | Integer multiplication |
| 49 | `0x663eec` | **INT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000079, 4), (const, 0x8000, 4)` | Integer addition |
| 50 | `0x663eec` | **INT_ADD** | `(register, 0x50a8, 4)` | `(unique, 0x10000081, 4), (const, 0x8000, 4)` | Integer addition |
| 51 | `0x663ef0` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x10000179, 4), (const, 0x8000, 4)` | Integer addition |
| 52 | `0x663ef0` | **INT_ADD** | `(register, 0x50c8, 4)` | `(unique, 0x10000091, 4), (const, 0x8000, 4)` | Integer addition |
| 53 | `0x663ef4` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a8, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 54 | `0x663ef8` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x5000, 4), (const, 0xffffd4cd, 4)` | Integer multiplication |
| 55 | `0x663efc` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x5020, 4), (const, 0xffffd4cd, 4)` | Integer multiplication |
| 56 | `0x663f00` | **PIECE** | `(unique, 0x10000171, 8)` | `(register, 0x50c8, 4), (unique, 0x10000089, 4)` | Concatenate two values into a larger one |
| 57 | `0x663f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000171, 8)` | Store value to memory address |
| 58 | `0x663f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 59 | `0x663f08` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x663f08` | **PTRADD** | `(unique, 0x10000019, 8)` | `(unique, 0x24100, 8), (const, 0x808, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x663f08` | **CAST** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 62 | `0x663f08` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 63 | `0x663f10` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5008, 4), (const, 0xffffd4cd, 4)` | Integer multiplication |
| 64 | `0x663f18` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5028, 4), (const, 0xffffd4cd, 4)` | Integer multiplication |
| 65 | `0x663f20` | **PIECE** | `(unique, 0x10000191, 8)` | `(register, 0x50a8, 4), (unique, 0x10000099, 4)` | Concatenate two values into a larger one |
| 66 | `0x663f24` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x5020, 4), (const, 0xffffab33, 4)` | Integer multiplication |
| 67 | `0x663f28` | **PIECE** | `(unique, 0x100001a9, 8)` | `(register, 0x50c8, 4), (unique, 0x100000a1, 4)` | Concatenate two values into a larger one |
| 68 | `0x663f2c` | **INT_MULT** | `(unique, 0x100000b1, 4)` | `(register, 0x5000, 4), (const, 0xffffab33, 4)` | Integer multiplication |
| 69 | `0x663f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x100001a9, 8)` | Store value to memory address |
| 70 | `0x663f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000191, 8)` | Store value to memory address |
| 71 | `0x663f30` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0xc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x663f30` | **PTRADD** | `(unique, 0x10000021, 8)` | `(unique, 0x24100, 8), (const, 0xc08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x663f30` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 74 | `0x663f30` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 75 | `0x663f38` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5028, 4), (const, 0xffffab33, 4)` | Integer multiplication |
| 76 | `0x663f40` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5008, 4), (const, 0xffffab33, 4)` | Integer multiplication |
| 77 | `0x663f4c` | **PIECE** | `(unique, 0x100001c1, 8)` | `(register, 0x50a8, 4), (unique, 0x100000a9, 4)` | Concatenate two values into a larger one |
| 78 | `0x663f50` | **PIECE** | `(unique, 0x100001d9, 8)` | `(register, 0x50c8, 4), (unique, 0x100000b1, 4)` | Concatenate two values into a larger one |
| 79 | `0x663f54` | **INT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0x8000, 4)` | Integer multiplication |
| 80 | `0x663f54` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0x8000, 4)` | Integer multiplication |
| 81 | `0x663f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100001d9, 8)` | Store value to memory address |
| 82 | `0x663f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100001c1, 8)` | Store value to memory address |
| 83 | `0x663f58` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x663f58` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x24100, 8), (const, 0x1008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x663f58` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 86 | `0x663f58` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 87 | `0x663f5c` | **INT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x8000, 4)` | Integer multiplication |
| 88 | `0x663f5c` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5008, 4), (const, 0x8000, 4)` | Integer multiplication |
| 89 | `0x663f60` | **INT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x807fff, 4)` | Integer addition |
| 90 | `0x663f60` | **INT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (const, 0x807fff, 4)` | Integer addition |
| 91 | `0x663f64` | **INT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x807fff, 4)` | Integer addition |
| 92 | `0x663f64` | **INT_ADD** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4), (const, 0x807fff, 4)` | Integer addition |
| 93 | `0x663f68` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c8, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 94 | `0x663f6c` | **INT_MULT** | `(unique, 0x100000d9, 4)` | `(register, 0x5020, 4), (const, 0xffff94d1, 4)` | Integer multiplication |
| 95 | `0x663f70` | **PIECE** | `(register, 0x50c8, 8)` | `(register, 0x50a8, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 96 | `0x663f74` | **INT_MULT** | `(unique, 0x100000e1, 4)` | `(register, 0x5000, 4), (const, 0xffff94d1, 4)` | Integer multiplication |
| 97 | `0x663f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8)` | Store value to memory address |
| 98 | `0x663f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 99 | `0x663f78` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x1400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x663f78` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x24100, 8), (const, 0x1408, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x663f78` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 102 | `0x663f78` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 103 | `0x663f80` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0xffff94d1, 4)` | Integer multiplication |
| 104 | `0x663f88` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5008, 4), (const, 0xffff94d1, 4)` | Integer multiplication |
| 105 | `0x663f94` | **PIECE** | `(unique, 0x100001f1, 8)` | `(register, 0x50c8, 4), (unique, 0x100000d9, 4)` | Concatenate two values into a larger one |
| 106 | `0x663f98` | **INT_MULT** | `(unique, 0x100000e9, 4)` | `(register, 0x5020, 4), (const, 0xffffeb2f, 4)` | Integer multiplication |
| 107 | `0x663f9c` | **PIECE** | `(unique, 0x10000211, 8)` | `(register, 0x50a8, 4), (unique, 0x100000e1, 4)` | Concatenate two values into a larger one |
| 108 | `0x663fa0` | **INT_MULT** | `(unique, 0x100000f9, 4)` | `(register, 0x5000, 4), (const, 0xffffeb2f, 4)` | Integer multiplication |
| 109 | `0x663fa4` | **INT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5028, 4), (const, 0xffffeb2f, 4)` | Integer multiplication |
| 110 | `0x663fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000211, 8)` | Store value to memory address |
| 111 | `0x663fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x100001f1, 8)` | Store value to memory address |
| 112 | `0x663fa8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x663fa8` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x24100, 8), (const, 0x1808, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x663fa8` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 115 | `0x663fa8` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 116 | `0x663fb0` | **INT_MULT** | `(register, 0x50a8, 4)` | `(register, 0x5008, 4), (const, 0xffffeb2f, 4)` | Integer multiplication |
| 117 | `0x663fbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 118 | `0x663fc4` | **PIECE** | `(unique, 0x10000221, 8)` | `(register, 0x50c8, 4), (unique, 0x100000e9, 4)` | Concatenate two values into a larger one |
| 119 | `0x663fc8` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x663fc8` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x663fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 122 | `0x663fd0` | **PIECE** | `(unique, 0x10000241, 8)` | `(register, 0x50a8, 4), (unique, 0x100000f9, 4)` | Concatenate two values into a larger one |
| 123 | `0x663fd4` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x663fd4` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x663fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000241, 8)` | Store value to memory address |
| 126 | `0x663fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000221, 8)` | Store value to memory address |
| 127 | `0x663fd8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x1c00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x663fd8` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x24100, 8), (const, 0x1c08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x663fd8` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 130 | `0x663fd8` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 131 | `0x663fdc` | **CBRANCH** | `` | `(ram, 0x663e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x663fe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 333 | 455 | 122 |
| lVar5 | (register, 0x4040, 8) | ? | — | 97 | 455 | 358 |
| lVar5 | (register, 0x4040, 8) | ? | — | 47 | 455 | 408 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 26 | 97 | 71 |
| iVar3 | (unique, 0x100000f9, 4) | ? | — | 314 | 726 | 412 |
| iVar2 | (unique, 0x100000e9, 4) | ? | — | 307 | 719 | 412 |
| p_Var1 | (unique, 0x24100, 8) | ? | — | 97 | 771 | 674 |
| iVar12 | (register, 0x50c8, 4) | ? | — | 315 | 719 | 404 |
| iVar11 | (register, 0x50a8, 4) | ? | — | 322 | 726 | 404 |
| iVar10 | (register, 0x5028, 4) | ? | — | 83 | 738 | 655 |
| iVar10 | (register, 0x5028, 4) | ? | — | 737 | 739 | 2 |
| iVar10 | (register, 0x5028, 4) | ? | — | 737 | 738 | 1 |
| iVar9 | (register, 0x5020, 4) | ? | — | 69 | 734 | 665 |
| iVar9 | (register, 0x5020, 4) | ? | — | 733 | 735 | 2 |
| iVar9 | (register, 0x5020, 4) | ? | — | 733 | 734 | 1 |
| iVar8 | (register, 0x5008, 4) | ? | — | 79 | 746 | 667 |
| iVar8 | (register, 0x5008, 4) | ? | — | 745 | 747 | 2 |
| iVar8 | (register, 0x5008, 4) | ? | — | 745 | 746 | 1 |
| iVar7 | (register, 0x5000, 4) | ? | — | 68 | 742 | 674 |
| iVar7 | (register, 0x5000, 4) | ? | — | 741 | 743 | 2 |
| iVar7 | (register, 0x5000, 4) | ? | — | 741 | 742 | 1 |
| pjVar6 | (register, 0x4098, 8) | ? | — | 19 | 751 | 732 |
| cinfo | (register, 0x4000, 8) | ? | — | 748 | 769 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x663e60 | PTRADD@0x663e94, INT_ADD@0x663fbc |
| iVar10 | (register, 0x5028, 4) | 0x663e60 | INT_MULT@0x663e88, INT_MULT@0x663eb8, INT_MULT@0x663edc, INT_MULT@0x663f18, INT_MULT@0x... |
| iVar9 | (register, 0x5020, 4) | 0x663e60 | INT_MULT@0x663e70, INT_MULT@0x663e9c, INT_MULT@0x663ec4, INT_MULT@0x663efc, INT_MULT@0x... |
| iVar8 | (register, 0x5008, 4) | 0x663e60 | INT_MULT@0x663e80, INT_MULT@0x663eb0, INT_MULT@0x663ee4, INT_MULT@0x663f10, INT_MULT@0x... |
| iVar7 | (register, 0x5000, 4) | 0x663e60 | INT_MULT@0x663e6c, INT_MULT@0x663e98, INT_MULT@0x663ec8, INT_MULT@0x663ef8, INT_MULT@0x... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 97

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x663dec | — |
| block_1 | BlockNode | B1 | 0x663e60 | — |
| block_2 | BlockNode | B2 | 0x663fe0 | — |
| stmt_0 | StmtNode | load | 0x663df8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x663df8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x663dfc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x663dfc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x663e08 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x663e08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x663e0c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002f5, 8), (const,... | — | — |
| stmt_14 | StmtNode | assignment | 0x663e0c | 7 |
| expr_15 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x663e18 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x663e18 | 9 |
| expr_19 | ExprNode | (register, 0x5008, 4) (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x663e1c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x663e1c | 11 |
| expr_23 | ExprNode | (register, 0x5028, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x663e34 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x663e5c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x663e5c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x663e5c | 15 |
| expr_31 | ExprNode | (unique, 0x10000271, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x663e60 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x663e60 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x663e60 | 18 |
| expr_37 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5028, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x663e60 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x663e60 | 20 |
| expr_41 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (register, 0x5008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x663e6c | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 4) (register, 0x5000, 4), (const, 0x4c8b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x663e70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 4) (register, 0x5020, 4), (const, 0x4c8b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x663e80 | 23 |
| expr_47 | ExprNode | (register, 0x50a8, 4) (register, 0x5008, 4), (const, 0x4c8b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x663e88 | 24 |
| expr_49 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0x4c8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x663e90 | 25 |
| expr_51 | ExprNode | (unique, 0x10000101, 8) (register, 0x50c8, 4), (unique, 0x10000059, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x663e94 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x663e98 | 27 |
| expr_55 | ExprNode | (unique, 0x10000071, 4) (register, 0x5000, 4), (const, 0x9646, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x663e9c | 28 |
| expr_57 | ExprNode | (unique, 0x10000069, 4) (register, 0x5020, 4), (const, 0x9646, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x663ea0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000121, 8) (register, 0x50a8, 4), (unique, 0x10000061, 4) | — | — |
| stmt_60 | StmtNode | store | 0x663ea8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x10000121, 8) | — | — |
| stmt_62 | StmtNode | store | 0x663ea8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x10000101, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x663ea8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000031, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x663ea8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000031, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x663ea8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000305, 8) (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x663eb0 | 35 |
| expr_71 | ExprNode | (register, 0x50a8, 4) (register, 0x5008, 4), (const, 0x9646, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x663eb8 | 36 |
| expr_73 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0x9646, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x663ec0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000131, 8) (register, 0x50c8, 4), (unique, 0x10000069, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x663ec4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000079, 4) (register, 0x5020, 4), (const, 0x1d2f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x663ec8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000179, 4) (register, 0x5000, 4), (const, 0x1d2f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x663ecc | 40 |
| expr_81 | ExprNode | (unique, 0x10000151, 8) (register, 0x50a8, 4), (unique, 0x10000071, 4) | — | — |
| stmt_82 | StmtNode | store | 0x663ed4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000151, 8) | — | — |
| stmt_84 | StmtNode | store | 0x663ed4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000131, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x663ed4 | 43 |
| expr_87 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x663ed4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000039, 8) (unique, 0x24100, 8), (const, 0x408, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x663ed4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000039, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x663ed4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000315, 8) (unique, 0xc400, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x663edc | 47 |
| expr_95 | ExprNode | (unique, 0x10000081, 4) (register, 0x5028, 4), (const, 0x1d2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x663ee4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000091, 4) (register, 0x5008, 4), (const, 0x1d2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x663eec | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000079, 4), (const, 0x8000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x663eec | 50 |
| expr_101 | ExprNode | (register, 0x50a8, 4) (unique, 0x10000081, 4), (const, 0x8000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x663ef0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000089, 4) (unique, 0x10000179, 4), (const, 0x8000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x663ef0 | 52 |
| expr_105 | ExprNode | (register, 0x50c8, 4) (unique, 0x10000091, 4), (const, 0x8000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x663ef4 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 8) (register, 0x50a8, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x663ef8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a1, 4) (register, 0x5000, 4), (const, 0xffffd4cd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x663efc | 55 |
| expr_111 | ExprNode | (unique, 0x10000099, 4) (register, 0x5020, 4), (const, 0xffffd4cd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x663f00 | 56 |
| expr_113 | ExprNode | (unique, 0x10000171, 8) (register, 0x50c8, 4), (unique, 0x10000089, 4) | — | — |
| stmt_114 | StmtNode | store | 0x663f08 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000171, 8) | — | — |
| stmt_116 | StmtNode | store | 0x663f08 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (register, 0x50a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x663f08 | 59 |
| expr_119 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x663f08 | 60 |
| expr_121 | ExprNode | (unique, 0x10000019, 8) (unique, 0x24100, 8), (const, 0x808, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x663f08 | 61 |
| expr_123 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000019, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x663f08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000325, 8) (unique, 0xc400, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x663f10 | 63 |
| expr_127 | ExprNode | (register, 0x50c8, 4) (register, 0x5008, 4), (const, 0xffffd4cd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x663f18 | 64 |
| expr_129 | ExprNode | (register, 0x50a8, 4) (register, 0x5028, 4), (const, 0xffffd4cd, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x663f20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000191, 8) (register, 0x50a8, 4), (unique, 0x10000099, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x663f24 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5020, 4), (const, 0xffffab33, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x663f28 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a9, 8) (register, 0x50c8, 4), (unique, 0x100000a1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x663f2c | 68 |
| expr_137 | ExprNode | (unique, 0x100000b1, 4) (register, 0x5000, 4), (const, 0xffffab33, 4) | — | — |
| stmt_138 | StmtNode | store | 0x663f30 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_140 | StmtNode | store | 0x663f30 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000191, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x663f30 | 71 |
| expr_143 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0xc00, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x663f30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000021, 8) (unique, 0x24100, 8), (const, 0xc08, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x663f30 | 73 |
| expr_147 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000021, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x663f30 | 74 |
| expr_149 | ExprNode | (unique, 0x10000335, 8) (unique, 0xc400, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x663f38 | 75 |
| expr_151 | ExprNode | (register, 0x50a8, 4) (register, 0x5028, 4), (const, 0xffffab33, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x663f40 | 76 |
| expr_153 | ExprNode | (register, 0x50c8, 4) (register, 0x5008, 4), (const, 0xffffab33, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x663f4c | 77 |
| expr_155 | ExprNode | (unique, 0x100001c1, 8) (register, 0x50a8, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x663f50 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d9, 8) (register, 0x50c8, 4), (unique, 0x100000b1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x663f54 | 79 |
| expr_159 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (const, 0x8000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x663f54 | 80 |
| expr_161 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0x8000, 4) | — | — |
| stmt_162 | StmtNode | store | 0x663f58 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100001d9, 8) | — | — |
| stmt_164 | StmtNode | store | 0x663f58 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x663f58 | 83 |
| expr_167 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x663f58 | 84 |
| expr_169 | ExprNode | (unique, 0x10000029, 8) (unique, 0x24100, 8), (const, 0x1008, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x663f58 | 85 |
| expr_171 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000029, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x663f58 | 86 |
| expr_173 | ExprNode | (unique, 0x10000345, 8) (unique, 0xc400, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x663f5c | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x8000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x663f5c | 88 |
| expr_177 | ExprNode | (register, 0x50a8, 4) (register, 0x5008, 4), (const, 0x8000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x663f60 | 89 |
| expr_179 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x807fff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x663f60 | 90 |
| expr_181 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (const, 0x807fff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x663f64 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x807fff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x663f64 | 92 |
| expr_185 | ExprNode | (register, 0x50a8, 4) (register, 0x50a8, 4), (const, 0x807fff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x663f68 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 8) (register, 0x50c8, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x663f6c | 94 |
| expr_189 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5020, 4), (const, 0xffff94d1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x663f70 | 95 |
| expr_191 | ExprNode | (register, 0x50c8, 8) (register, 0x50a8, 4), (register, 0x50a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x663f74 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5000, 4), (const, 0xffff94d1, 4) | — | — |
| stmt_194 | StmtNode | store | 0x663f78 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x663f78 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x663f78 | 99 |
| expr_199 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x1400, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x663f78 | 100 |
| expr_201 | ExprNode | (unique, 0x10000041, 8) (unique, 0x24100, 8), (const, 0x1408, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x663f78 | 101 |
| expr_203 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000041, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x663f78 | 102 |
| expr_205 | ExprNode | (unique, 0x10000355, 8) (unique, 0xc400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x663f80 | 103 |
| expr_207 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0xffff94d1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x663f88 | 104 |
| expr_209 | ExprNode | (register, 0x50a8, 4) (register, 0x5008, 4), (const, 0xffff94d1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x663f94 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f1, 8) (register, 0x50c8, 4), (unique, 0x100000d9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x663f98 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e9, 4) (register, 0x5020, 4), (const, 0xffffeb2f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x663f9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000211, 8) (register, 0x50a8, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x663fa0 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f9, 4) (register, 0x5000, 4), (const, 0xffffeb2f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x663fa4 | 109 |
| expr_219 | ExprNode | (register, 0x50c8, 4) (register, 0x5028, 4), (const, 0xffffeb2f, 4) | — | — |
| stmt_220 | StmtNode | store | 0x663fa8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000211, 8) | — | — |
| stmt_222 | StmtNode | store | 0x663fa8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x663fa8 | 112 |
| expr_225 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x663fa8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000049, 8) (unique, 0x24100, 8), (const, 0x1808, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x663fa8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000049, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x663fa8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc400, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x663fb0 | 116 |
| expr_233 | ExprNode | (register, 0x50a8, 4) (register, 0x5008, 4), (const, 0xffffeb2f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x663fbc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x663fc4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000221, 8) (register, 0x50c8, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x663fc8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x663fc8 | 120 |
| expr_241 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x663fcc | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x663fd0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000241, 8) (register, 0x50a8, 4), (unique, 0x100000f9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x663fd4 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x663fd4 | 124 |
| expr_249 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (const, 0x4, 4) | — | — |
| stmt_250 | StmtNode | store | 0x663fd8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000241, 8) | — | — |
| stmt_252 | StmtNode | store | 0x663fd8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000221, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x663fd8 | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x1c00, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x663fd8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000051, 8) (unique, 0x24100, 8), (const, 0x1c08, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x663fd8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000051, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x663fd8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000375, 8) (unique, 0xc400, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x663fdc | 131 |
| expr_263 | ExprNode | None (ram, 0x663e60, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | return | 0x663fe8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x663df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x663df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x663dfc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x663dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 4 | 0x663e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 5 | 0x663e08 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x663e0c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002f5, 8), (const, 0x1, 4), (const, 0x2000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002f5, 8), (const, 0x1, 4), (c... | inferred |
| 7 | 0x663e0c | (unique, 0x100002f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x663e18 | (register, 0x5000, 4) = copy((const, 0x2, 4)) | (register, 0x5000, 4) | (const, 0x2, 4) | inferred |
| 9 | 0x663e18 | (register, 0x5008, 4) = copy((const, 0x3, 4)) | (register, 0x5008, 4) | (const, 0x3, 4) | inferred |
| 10 | 0x663e1c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x663e1c | (register, 0x5028, 4) = copy((const, 0x1, 4)) | (register, 0x5028, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x663e34 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x663e5c | *((unique, 0x10000271, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (register, 0x4000, 8) | exact |
| 14 | 0x663e5c | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x663e5c | (unique, 0x10000271, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 16 | 0x663e60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x663e60 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x663e60 | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 19 | 0x663e60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x663e60 | (register, 0x5008, 4) = phi((register, 0x5008, 4), (register, 0x5008, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (register, 0x5008, 4) | inferred |
| 21 | 0x663e6c | (unique, 0x10000061, 4) = int_mult((register, 0x5000, 4), (const, 0x4c8b, 4)) | (unique, 0x10000061, 4) | (register, 0x5000, 4), (const, 0x4c8b, 4) | inferred |
| 22 | 0x663e70 | (unique, 0x10000059, 4) = int_mult((register, 0x5020, 4), (const, 0x4c8b, 4)) | (unique, 0x10000059, 4) | (register, 0x5020, 4), (const, 0x4c8b, 4) | inferred |
| 23 | 0x663e80 | (register, 0x50a8, 4) = int_mult((register, 0x5008, 4), (const, 0x4c8b, 4)) | (register, 0x50a8, 4) | (register, 0x5008, 4), (const, 0x4c8b, 4) | inferred |
| 24 | 0x663e88 | (register, 0x50c8, 4) = int_mult((register, 0x5028, 4), (const, 0x4c8b, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0x4c8b, 4) | inferred |
| 25 | 0x663e90 | (unique, 0x10000101, 8) = piece((register, 0x50c8, 4), (unique, 0x10000059, 4)) | (unique, 0x10000101, 8) | (register, 0x50c8, 4), (unique, 0x10000059, 4) | inferred |
| 26 | 0x663e94 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 27 | 0x663e98 | (unique, 0x10000071, 4) = int_mult((register, 0x5000, 4), (const, 0x9646, 4)) | (unique, 0x10000071, 4) | (register, 0x5000, 4), (const, 0x9646, 4) | inferred |
| 28 | 0x663e9c | (unique, 0x10000069, 4) = int_mult((register, 0x5020, 4), (const, 0x9646, 4)) | (unique, 0x10000069, 4) | (register, 0x5020, 4), (const, 0x9646, 4) | inferred |
| 29 | 0x663ea0 | (unique, 0x10000121, 8) = piece((register, 0x50a8, 4), (unique, 0x10000061, 4)) | (unique, 0x10000121, 8) | (register, 0x50a8, 4), (unique, 0x10000061, 4) | inferred |
| 30 | 0x663ea8 | *((unique, 0x100002fd, 8)) = (unique, 0x10000121, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (unique, 0x10000121, 8) | exact |
| 31 | 0x663ea8 | *((unique, 0x10000305, 8)) = (unique, 0x10000101, 8) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (unique, 0x10000101, 8) | exact |
| 32 | 0x663ea8 | (unique, 0x10000031, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000031, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x663ea8 | (unique, 0x100002fd, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000031, 8) | inferred |
| 34 | 0x663ea8 | (unique, 0x10000305, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000305, 8) | (unique, 0x24100, 8) | inferred |
| 35 | 0x663eb0 | (register, 0x50a8, 4) = int_mult((register, 0x5008, 4), (const, 0x9646, 4)) | (register, 0x50a8, 4) | (register, 0x5008, 4), (const, 0x9646, 4) | inferred |
| 36 | 0x663eb8 | (register, 0x50c8, 4) = int_mult((register, 0x5028, 4), (const, 0x9646, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0x9646, 4) | inferred |
| 37 | 0x663ec0 | (unique, 0x10000131, 8) = piece((register, 0x50c8, 4), (unique, 0x10000069, 4)) | (unique, 0x10000131, 8) | (register, 0x50c8, 4), (unique, 0x10000069, 4) | inferred |
| 38 | 0x663ec4 | (unique, 0x10000079, 4) = int_mult((register, 0x5020, 4), (const, 0x1d2f, 4)) | (unique, 0x10000079, 4) | (register, 0x5020, 4), (const, 0x1d2f, 4) | inferred |
| 39 | 0x663ec8 | (unique, 0x10000179, 4) = int_mult((register, 0x5000, 4), (const, 0x1d2f, 4)) | (unique, 0x10000179, 4) | (register, 0x5000, 4), (const, 0x1d2f, 4) | inferred |
| 40 | 0x663ecc | (unique, 0x10000151, 8) = piece((register, 0x50a8, 4), (unique, 0x10000071, 4)) | (unique, 0x10000151, 8) | (register, 0x50a8, 4), (unique, 0x10000071, 4) | inferred |
| 41 | 0x663ed4 | *((unique, 0x1000030d, 8)) = (unique, 0x10000151, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x10000151, 8) | exact |
| 42 | 0x663ed4 | *((unique, 0x10000315, 8)) = (unique, 0x10000131, 8) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (unique, 0x10000131, 8) | exact |
| 43 | 0x663ed4 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 44 | 0x663ed4 | (unique, 0x10000039, 8) = ptradd((unique, 0x24100, 8), (const, 0x408, 8), (const, 0x1, 8)) | (unique, 0x10000039, 8) | (unique, 0x24100, 8), (const, 0x408, 8), (const, 0x1, 8) | inferred |
| 45 | 0x663ed4 | (unique, 0x1000030d, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000039, 8) | inferred |
| 46 | 0x663ed4 | (unique, 0x10000315, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000315, 8) | (unique, 0xc400, 8) | inferred |
| 47 | 0x663edc | (unique, 0x10000081, 4) = int_mult((register, 0x5028, 4), (const, 0x1d2f, 4)) | (unique, 0x10000081, 4) | (register, 0x5028, 4), (const, 0x1d2f, 4) | inferred |
| 48 | 0x663ee4 | (unique, 0x10000091, 4) = int_mult((register, 0x5008, 4), (const, 0x1d2f, 4)) | (unique, 0x10000091, 4) | (register, 0x5008, 4), (const, 0x1d2f, 4) | inferred |
| 49 | 0x663eec | (register, 0x50a0, 4) = (unique, 0x10000079, 4) + (const, 0x8000, 4) | (register, 0x50a0, 4) | (unique, 0x10000079, 4), (const, 0x8000, 4) | exact |
| 50 | 0x663eec | (register, 0x50a8, 4) = (unique, 0x10000081, 4) + (const, 0x8000, 4) | (register, 0x50a8, 4) | (unique, 0x10000081, 4), (const, 0x8000, 4) | exact |
| 51 | 0x663ef0 | (unique, 0x10000089, 4) = (unique, 0x10000179, 4) + (const, 0x8000, 4) | (unique, 0x10000089, 4) | (unique, 0x10000179, 4), (const, 0x8000, 4) | exact |
| 52 | 0x663ef0 | (register, 0x50c8, 4) = (unique, 0x10000091, 4) + (const, 0x8000, 4) | (register, 0x50c8, 4) | (unique, 0x10000091, 4), (const, 0x8000, 4) | exact |
| 53 | 0x663ef4 | (register, 0x50a0, 8) = piece((register, 0x50a8, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 8) | (register, 0x50a8, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x663ef8 | (unique, 0x100000a1, 4) = int_mult((register, 0x5000, 4), (const, 0xffffd4cd, 4)) | (unique, 0x100000a1, 4) | (register, 0x5000, 4), (const, 0xffffd4cd, 4) | inferred |
| 55 | 0x663efc | (unique, 0x10000099, 4) = int_mult((register, 0x5020, 4), (const, 0xffffd4cd, 4)) | (unique, 0x10000099, 4) | (register, 0x5020, 4), (const, 0xffffd4cd, 4) | inferred |
| 56 | 0x663f00 | (unique, 0x10000171, 8) = piece((register, 0x50c8, 4), (unique, 0x10000089, 4)) | (unique, 0x10000171, 8) | (register, 0x50c8, 4), (unique, 0x10000089, 4) | inferred |
| 57 | 0x663f08 | *((unique, 0x1000031d, 8)) = (unique, 0x10000171, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (unique, 0x10000171, 8) | exact |
| 58 | 0x663f08 | *((unique, 0x10000325, 8)) = (register, 0x50a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (register, 0x50a0, 8) | exact |
| 59 | 0x663f08 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x800, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x800, 8), (const, 0x1, 8) | inferred |
| 60 | 0x663f08 | (unique, 0x10000019, 8) = ptradd((unique, 0x24100, 8), (const, 0x808, 8), (const, 0x1, 8)) | (unique, 0x10000019, 8) | (unique, 0x24100, 8), (const, 0x808, 8), (const, 0x1, 8) | inferred |
| 61 | 0x663f08 | (unique, 0x1000031d, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000019, 8) | inferred |
| 62 | 0x663f08 | (unique, 0x10000325, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000325, 8) | (unique, 0xc400, 8) | inferred |
| 63 | 0x663f10 | (register, 0x50c8, 4) = int_mult((register, 0x5008, 4), (const, 0xffffd4cd, 4)) | (register, 0x50c8, 4) | (register, 0x5008, 4), (const, 0xffffd4cd, 4) | inferred |
| 64 | 0x663f18 | (register, 0x50a8, 4) = int_mult((register, 0x5028, 4), (const, 0xffffd4cd, 4)) | (register, 0x50a8, 4) | (register, 0x5028, 4), (const, 0xffffd4cd, 4) | inferred |
| 65 | 0x663f20 | (unique, 0x10000191, 8) = piece((register, 0x50a8, 4), (unique, 0x10000099, 4)) | (unique, 0x10000191, 8) | (register, 0x50a8, 4), (unique, 0x10000099, 4) | inferred |
| 66 | 0x663f24 | (unique, 0x100000a9, 4) = int_mult((register, 0x5020, 4), (const, 0xffffab33, 4)) | (unique, 0x100000a9, 4) | (register, 0x5020, 4), (const, 0xffffab33, 4) | inferred |
| 67 | 0x663f28 | (unique, 0x100001a9, 8) = piece((register, 0x50c8, 4), (unique, 0x100000a1, 4)) | (unique, 0x100001a9, 8) | (register, 0x50c8, 4), (unique, 0x100000a1, 4) | inferred |
| 68 | 0x663f2c | (unique, 0x100000b1, 4) = int_mult((register, 0x5000, 4), (const, 0xffffab33, 4)) | (unique, 0x100000b1, 4) | (register, 0x5000, 4), (const, 0xffffab33, 4) | inferred |
| 69 | 0x663f30 | *((unique, 0x1000032d, 8)) = (unique, 0x100001a9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (unique, 0x100001a9, 8) | exact |
| 70 | 0x663f30 | *((unique, 0x10000335, 8)) = (unique, 0x10000191, 8) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (unique, 0x10000191, 8) | exact |
| 71 | 0x663f30 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0xc00, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0xc00, 8), (const, 0x1, 8) | inferred |
| 72 | 0x663f30 | (unique, 0x10000021, 8) = ptradd((unique, 0x24100, 8), (const, 0xc08, 8), (const, 0x1, 8)) | (unique, 0x10000021, 8) | (unique, 0x24100, 8), (const, 0xc08, 8), (const, 0x1, 8) | inferred |
| 73 | 0x663f30 | (unique, 0x1000032d, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000021, 8) | inferred |
| 74 | 0x663f30 | (unique, 0x10000335, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000335, 8) | (unique, 0xc400, 8) | inferred |
| 75 | 0x663f38 | (register, 0x50a8, 4) = int_mult((register, 0x5028, 4), (const, 0xffffab33, 4)) | (register, 0x50a8, 4) | (register, 0x5028, 4), (const, 0xffffab33, 4) | inferred |
| 76 | 0x663f40 | (register, 0x50c8, 4) = int_mult((register, 0x5008, 4), (const, 0xffffab33, 4)) | (register, 0x50c8, 4) | (register, 0x5008, 4), (const, 0xffffab33, 4) | inferred |
| 77 | 0x663f4c | (unique, 0x100001c1, 8) = piece((register, 0x50a8, 4), (unique, 0x100000a9, 4)) | (unique, 0x100001c1, 8) | (register, 0x50a8, 4), (unique, 0x100000a9, 4) | inferred |
| 78 | 0x663f50 | (unique, 0x100001d9, 8) = piece((register, 0x50c8, 4), (unique, 0x100000b1, 4)) | (unique, 0x100001d9, 8) | (register, 0x50c8, 4), (unique, 0x100000b1, 4) | inferred |
| 79 | 0x663f54 | (register, 0x50c0, 4) = int_mult((register, 0x5020, 4), (const, 0x8000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (const, 0x8000, 4) | inferred |
| 80 | 0x663f54 | (register, 0x50c8, 4) = int_mult((register, 0x5028, 4), (const, 0x8000, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0x8000, 4) | inferred |
| 81 | 0x663f58 | *((unique, 0x1000033d, 8)) = (unique, 0x100001d9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100001d9, 8) | exact |
| 82 | 0x663f58 | *((unique, 0x10000345, 8)) = (unique, 0x100001c1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (unique, 0x100001c1, 8) | exact |
| 83 | 0x663f58 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x1000, 8), (const, 0x1, 8) | inferred |
| 84 | 0x663f58 | (unique, 0x10000029, 8) = ptradd((unique, 0x24100, 8), (const, 0x1008, 8), (const, 0x1, 8)) | (unique, 0x10000029, 8) | (unique, 0x24100, 8), (const, 0x1008, 8), (const, 0x1, 8) | inferred |
| 85 | 0x663f58 | (unique, 0x1000033d, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000029, 8) | inferred |
| 86 | 0x663f58 | (unique, 0x10000345, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000345, 8) | (unique, 0xc400, 8) | inferred |
| 87 | 0x663f5c | (register, 0x50a0, 4) = int_mult((register, 0x5000, 4), (const, 0x8000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x8000, 4) | inferred |
| 88 | 0x663f5c | (register, 0x50a8, 4) = int_mult((register, 0x5008, 4), (const, 0x8000, 4)) | (register, 0x50a8, 4) | (register, 0x5008, 4), (const, 0x8000, 4) | inferred |
| 89 | 0x663f60 | (register, 0x50c0, 4) = (register, 0x50c0, 4) + (const, 0x807fff, 4) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x807fff, 4) | exact |
| 90 | 0x663f60 | (register, 0x50c8, 4) = (register, 0x50c8, 4) + (const, 0x807fff, 4) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (const, 0x807fff, 4) | exact |
| 91 | 0x663f64 | (register, 0x50a0, 4) = (register, 0x50a0, 4) + (const, 0x807fff, 4) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x807fff, 4) | exact |
| 92 | 0x663f64 | (register, 0x50a8, 4) = (register, 0x50a8, 4) + (const, 0x807fff, 4) | (register, 0x50a8, 4) | (register, 0x50a8, 4), (const, 0x807fff, 4) | exact |
| 93 | 0x663f68 | (register, 0x50c0, 8) = piece((register, 0x50c8, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 8) | (register, 0x50c8, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x663f6c | (unique, 0x100000d9, 4) = int_mult((register, 0x5020, 4), (const, 0xffff94d1, 4)) | (unique, 0x100000d9, 4) | (register, 0x5020, 4), (const, 0xffff94d1, 4) | inferred |
| 95 | 0x663f70 | (register, 0x50c8, 8) = piece((register, 0x50a8, 4), (register, 0x50a0, 4)) | (register, 0x50c8, 8) | (register, 0x50a8, 4), (register, 0x50a0, 4) | inferred |
| 96 | 0x663f74 | (unique, 0x100000e1, 4) = int_mult((register, 0x5000, 4), (const, 0xffff94d1, 4)) | (unique, 0x100000e1, 4) | (register, 0x5000, 4), (const, 0xffff94d1, 4) | inferred |
| 97 | 0x663f78 | *((unique, 0x1000034d, 8)) = (register, 0x50c8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (register, 0x50c8, 8) | exact |
| 98 | 0x663f78 | *((unique, 0x10000355, 8)) = (register, 0x50c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (register, 0x50c0, 8) | exact |
| 99 | 0x663f78 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x1400, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x1400, 8), (const, 0x1, 8) | inferred |
| 100 | 0x663f78 | (unique, 0x10000041, 8) = ptradd((unique, 0x24100, 8), (const, 0x1408, 8), (const, 0x1, 8)) | (unique, 0x10000041, 8) | (unique, 0x24100, 8), (const, 0x1408, 8), (const, 0x1, 8) | inferred |
| 101 | 0x663f78 | (unique, 0x1000034d, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000041, 8) | inferred |
| 102 | 0x663f78 | (unique, 0x10000355, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000355, 8) | (unique, 0xc400, 8) | inferred |
| 103 | 0x663f80 | (register, 0x50c8, 4) = int_mult((register, 0x5028, 4), (const, 0xffff94d1, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0xffff94d1, 4) | inferred |
| 104 | 0x663f88 | (register, 0x50a8, 4) = int_mult((register, 0x5008, 4), (const, 0xffff94d1, 4)) | (register, 0x50a8, 4) | (register, 0x5008, 4), (const, 0xffff94d1, 4) | inferred |
| 105 | 0x663f94 | (unique, 0x100001f1, 8) = piece((register, 0x50c8, 4), (unique, 0x100000d9, 4)) | (unique, 0x100001f1, 8) | (register, 0x50c8, 4), (unique, 0x100000d9, 4) | inferred |
| 106 | 0x663f98 | (unique, 0x100000e9, 4) = int_mult((register, 0x5020, 4), (const, 0xffffeb2f, 4)) | (unique, 0x100000e9, 4) | (register, 0x5020, 4), (const, 0xffffeb2f, 4) | inferred |
| 107 | 0x663f9c | (unique, 0x10000211, 8) = piece((register, 0x50a8, 4), (unique, 0x100000e1, 4)) | (unique, 0x10000211, 8) | (register, 0x50a8, 4), (unique, 0x100000e1, 4) | inferred |
| 108 | 0x663fa0 | (unique, 0x100000f9, 4) = int_mult((register, 0x5000, 4), (const, 0xffffeb2f, 4)) | (unique, 0x100000f9, 4) | (register, 0x5000, 4), (const, 0xffffeb2f, 4) | inferred |
| 109 | 0x663fa4 | (register, 0x50c8, 4) = int_mult((register, 0x5028, 4), (const, 0xffffeb2f, 4)) | (register, 0x50c8, 4) | (register, 0x5028, 4), (const, 0xffffeb2f, 4) | inferred |
| 110 | 0x663fa8 | *((unique, 0x1000035d, 8)) = (unique, 0x10000211, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (unique, 0x10000211, 8) | exact |
| 111 | 0x663fa8 | *((unique, 0x10000365, 8)) = (unique, 0x100001f1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (unique, 0x100001f1, 8) | exact |
| 112 | 0x663fa8 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x1800, 8), (const, 0x1, 8) | inferred |
| 113 | 0x663fa8 | (unique, 0x10000049, 8) = ptradd((unique, 0x24100, 8), (const, 0x1808, 8), (const, 0x1, 8)) | (unique, 0x10000049, 8) | (unique, 0x24100, 8), (const, 0x1808, 8), (const, 0x1, 8) | inferred |
| 114 | 0x663fa8 | (unique, 0x1000035d, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000049, 8) | inferred |
| 115 | 0x663fa8 | (unique, 0x10000365, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000365, 8) | (unique, 0xc400, 8) | inferred |
| 116 | 0x663fb0 | (register, 0x50a8, 4) = int_mult((register, 0x5008, 4), (const, 0xffffeb2f, 4)) | (register, 0x50a8, 4) | (register, 0x5008, 4), (const, 0xffffeb2f, 4) | inferred |
| 117 | 0x663fbc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 118 | 0x663fc4 | (unique, 0x10000221, 8) = piece((register, 0x50c8, 4), (unique, 0x100000e9, 4)) | (unique, 0x10000221, 8) | (register, 0x50c8, 4), (unique, 0x100000e9, 4) | inferred |
| 119 | 0x663fc8 | (register, 0x5000, 4) = (register, 0x5000, 4) + (const, 0x4, 4) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4, 4) | exact |
| 120 | 0x663fc8 | (register, 0x5008, 4) = (register, 0x5008, 4) + (const, 0x4, 4) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x4, 4) | exact |
| 121 | 0x663fcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 122 | 0x663fd0 | (unique, 0x10000241, 8) = piece((register, 0x50a8, 4), (unique, 0x100000f9, 4)) | (unique, 0x10000241, 8) | (register, 0x50a8, 4), (unique, 0x100000f9, 4) | inferred |
| 123 | 0x663fd4 | (register, 0x5020, 4) = (register, 0x5020, 4) + (const, 0x4, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x4, 4) | exact |
| 124 | 0x663fd4 | (register, 0x5028, 4) = (register, 0x5028, 4) + (const, 0x4, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (const, 0x4, 4) | exact |
| 125 | 0x663fd8 | *((unique, 0x1000036d, 8)) = (unique, 0x10000241, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (unique, 0x10000241, 8) | exact |
| 126 | 0x663fd8 | *((unique, 0x10000375, 8)) = (unique, 0x10000221, 8) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (unique, 0x10000221, 8) | exact |
| 127 | 0x663fd8 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c00, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x1c00, 8), (const, 0x1, 8) | inferred |
| 128 | 0x663fd8 | (unique, 0x10000051, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c08, 8), (const, 0x1, 8)) | (unique, 0x10000051, 8) | (unique, 0x24100, 8), (const, 0x1c08, 8), (const, 0x1, 8) | inferred |
| 129 | 0x663fd8 | (unique, 0x1000036d, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000051, 8) | inferred |
| 130 | 0x663fd8 | (unique, 0x10000375, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000375, 8) | (unique, 0xc400, 8) | inferred |
| 131 | 0x663fdc | if ((register, 0x108, 1)) goto (ram, 0x663e60, 1) |  | (ram, 0x663e60, 1), (register, 0x108, 1) | inferred |
| 132 | 0x663fe8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x663dec\n0x663e5c"]
    BB1["Block 1\n0x663e60\n0x663fdc"]
    BB2["Block 2\n0x663fe0\n0x663fe8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x663dec | 0x663e5c | 0 | 1 |
| 1 | 0x663e60 | 0x663fdc | 2 | 2 |
| 2 | 0x663fe0 | 0x663fe8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x663dec\n0x663e5f"]
    BB1["Block 1\n0x663e60\n0x663fdf"]
    BB2["Block 2\n0x663fe0\n0x663feb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x663dec | 0x663e5f | 29 |
| 1 | 0x663e60 | 0x663fdf | 96 |
| 2 | 0x663fe0 | 0x663feb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0x1000032d, 8) |
| global_write | addr: (unique, 0x10000335, 8) |
| global_write | addr: (unique, 0x1000033d, 8) |
| global_write | addr: (unique, 0x10000345, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x10000355, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x10000365, 8) |
| global_write | addr: (unique, 0x1000036d, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    rgb_ycc_start["rgb_ycc_start"]
    None_callee[""]
    rgb_ycc_start --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x663e0c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b818` | — | — | INDIRECTION | No | Yes |
| `0x8dd068` | — | — | DATA | No | Yes |
| `0x663d7c` | jinit_color_converter | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | rgb_ycc_start | — | WRITE | Yes | Yes |
