# Function: `INT123_init_layer3_stuff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d7824` |
| **Signature** | `void INT123_init_layer3_stuff(mpg123_handle * fr, _func_double_mpg123_handle_ptr_int * gainpow2)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x3d7824` .. `0x3d7933` |

## Function Metadata

**Comment:**

layer3.c:374
DWARF DIE: 1f29ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d7824
 * Signature: void INT123_init_layer3_stuff(mpg123_handle * fr, _func_double_mpg123_handle_ptr_int * gainpow2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: double | double
 * TYPE: int[23] * | int[23
 * TYPE: int[14] * | int[14
 * TYPE: bandInfoStruct * | bandInfoStruct
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: _func_double_mpg123_handle_ptr_int * | _func_double_mpg123_handle_ptr_int
 */

/* layer3.c:374
   DWARF DIE: 1f29ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_init_layer3_stuff(mpg123_handle *fr,_func_double_mpg123_handle_ptr_int *gainpow2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  bandInfoStruct *pbVar5;
  int (*paiVar6) [23];
  int (*paiVar7) [14];
  long lVar8;
  uint uVar9;
  long lVar10;
  double dVar11;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  lVar10 = 0x9fe;
  do {
    dVar11 = (*gainpow2)(fr,(int)lVar10 + -0xafe);
    *(double *)((long)(fr->hybrid_block + -1) + 0x23f8 + lVar10 * 8) = dVar11;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0xb78);
  lVar10 = 0;
  pbVar5 = bandInfo;
  paiVar6 = fr->longLimit;
  paiVar7 = fr->shortLimit;
  do {
    lVar8 = 0;
    do {
      lVar2 = lVar8 + 1;
      uVar1 = pbVar5->longIdx[lVar8] + 7;
      uVar9 = uVar1 / 0x12;
      (*paiVar6)[lVar8] = uVar9 + 1;
      iVar3 = fr->down_sample_sblimit;
      if ((int)uVar9 < iVar3) {
        iVar3 = uVar1 / 0x12 + 1;
      }
      (*paiVar6)[lVar8] = iVar3;
      lVar8 = lVar2;
    } while (lVar2 != 0x17);
    lVar8 = 0;
    do {
      lVar2 = lVar8 + 1;
      iVar4 = (int)(pbVar5->shortIdx[lVar8] - 1) / 0x12;
      (*paiVar7)[lVar8] = iVar4 + 1;
      iVar3 = fr->down_sample_sblimit;
      if (iVar4 < iVar3) {
        iVar3 = iVar4 + 1;
      }
      (*paiVar7)[lVar8] = iVar3;
      lVar8 = lVar2;
    } while (lVar2 != 0xe);
    lVar10 = lVar10 + 1;
    pbVar5 = pbVar5 + 1;
    paiVar6 = paiVar6 + 1;
    paiVar7 = paiVar7 + 1;
  } while (lVar10 != 9);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d783c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x9fe, 8)` | Direct copy/assignment of a value |
| 1 | `0x3d7840` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xfffff502, 4)` | Integer addition |
| 2 | `0x3d7840` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x3d7840` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x3d7848` | **CALLIND** | `(register, 0x5000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x3d784c` | **INT_MULT** | `(unique, 0x284900, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer multiplication |
| 6 | `0x3d784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 7 | `0x3d784c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d784c` | **PTRADD** | `(unique, 0x100000df, 8)` | `(unique, 0x1000005f, 8), (const, 0xffffffffffffffff, 8), (const, 0x24...` | Pointer arithmetic with element-size scaling |
| 9 | `0x3d784c` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000017f, 8), (const, 0x23f8, 8)` | Integer addition |
| 10 | `0x3d784c` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x100000e7, 8), (unique, 0x284900, 8)` | Integer addition |
| 11 | `0x3d784c` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 12 | `0x3d784c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 13 | `0x3d7850` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x3d7854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb78, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3d7858` | **CBRANCH** | `` | `(ram, 0x3d7840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3d7870` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3d7874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3d7878` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3d787c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4ab8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d7880` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d7888` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3d7888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3d7888` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3d7888` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3d7888` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3d7888` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 27 | `0x3d788c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x3d788c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000016f, 8), (unique, 0x10000177, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3d788c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3d788c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3d7894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x3d7898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x7, 4)` | Integer addition |
| 33 | `0x3d7898` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3d78a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x3d78a4` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (const, 0x12, 4)` | Unsigned integer division |
| 36 | `0x3d78a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 37 | `0x3d78a8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3d78a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3d78ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x3d78b0` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (const, 0x12, 4)` | Unsigned integer division |
| 41 | `0x3d78b4` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x1000018f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 42 | `0x3d78b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3d78b4` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x3d78b4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3d78b4` | **CAST** | `(unique, 0x1000018f, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 46 | `0x3d78b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x17, 8)` | Integer inequality comparison (!=) |
| 47 | `0x3d78bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 48 | `0x3d78bc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3d78bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3d78c0` | **CBRANCH** | `` | `(ram, 0x3d788c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3d78c0` | **COPY** | `(unique, 0x10000177, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x3d78c4` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3d78c4` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 54 | `0x3d78c8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000015f, 8), (unique, 0x10000167, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3d78cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x3d78cc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3d78cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000127, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3d78d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x3d78d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x3d78d8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3d78e8` | **INT_SDIV** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000193, 4), (const, 0x12, 4)` | Signed integer division |
| 62 | `0x3d78e8` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 63 | `0x3d78ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x3d78f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 65 | `0x3d78f0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d78f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3d78f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 68 | `0x3d78fc` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x1000004d, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 69 | `0x3d78fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3d78fc` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x3d78fc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3d7900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xe, 8)` | Integer inequality comparison (!=) |
| 73 | `0x3d7904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 74 | `0x3d7904` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3d7904` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3d7908` | **CBRANCH** | `` | `(ram, 0x3d78c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3d7908` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x3d790c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x3d7910` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3d7914` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3d7918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3d791c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3d7920` | **CBRANCH** | `` | `(ram, 0x3d7888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3d7930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 101 | 589 | 488 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 180 | 587 | 407 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 161 | 364 | 203 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 144 | 364 | 220 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 243 | 361 | 118 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 226 | 361 | 135 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 130 | 364 | 234 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 212 | 361 | 149 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 108 | 468 | 360 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 37 | 511 | 474 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 249 | 436 | 187 |
| lVar10 | (register, 0x4040, 8) | ? | — | 249 | 436 | 187 |
| lVar10 | (register, 0x4040, 8) | ? | — | 58 | 436 | 378 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 31 | 511 | 480 |
| lVar10 | (register, 0x40a8, 8) | ? | — | 24 | 511 | 487 |
| dVar11 | (register, 0x5000, 8) | ? | — | 30 | 33 | 3 |
| lVar8 | (unique, 0x1000015f, 8) | ? | — | 456 | 586 | 130 |
| lVar8 | (unique, 0x10000167, 8) | ? | — | 456 | 587 | 131 |
| lVar8 | (unique, 0x1000016f, 8) | ? | — | 457 | 588 | 131 |
| lVar8 | (unique, 0x10000177, 8) | ? | — | 457 | 589 | 132 |
| lVar8 | (register, 0x4070, 8) | ? | — | 101 | 584 | 483 |
| lVar8 | (register, 0x4070, 8) | ? | — | 180 | 585 | 405 |
| uVar9 | (register, 0x4078, 4) | ? | — | 119 | 592 | 473 |
| paiVar6 | (unique, 0x23700, 8) | ? | — | 444 | 567 | 123 |
| paiVar6 | (unique, 0x24100, 8) | ? | — | 444 | 557 | 113 |
| paiVar6 | (register, 0x4058, 8) | ? | — | 444 | 567 | 123 |
| paiVar7 | (unique, 0x23700, 8) | ? | — | 447 | 568 | 121 |
| paiVar7 | (unique, 0x24100, 8) | ? | — | 447 | 558 | 111 |
| paiVar7 | (register, 0x4060, 8) | ? | — | 447 | 568 | 121 |
| iVar4 | (unique, 0x1000004d, 4) | ? | — | 201 | 538 | 337 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 62 | 439 | 377 |
| pbVar5 | (unique, 0x23700, 8) | ? | — | 439 | 583 | 144 |
| pbVar5 | (register, 0x4048, 8) | ? | — | 439 | 583 | 144 |
| fr | (register, 0x4000, 8) | ? | — | 30 | 558 | 528 |
| gainpow2 | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| gainpow2 | _func_double_mpg123_handle_ptr_int * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3c500, 4) | 0x3d78b4 | STORE@0x3d78bc |
| iVar3 | (unique, 0x3c500, 4) | 0x3d78fc | STORE@0x3d7904 |
| lVar10 | (register, 0x4040, 8) | 0x3d7888 | INT_ADD@0x3d790c |
| lVar10 | (register, 0x40a8, 8) | 0x3d7840 | SUBPIECE@0x3d7840, INT_MULT@0x3d784c, INT_ADD@0x3d7850 |
| lVar8 | (register, 0x4070, 8) | 0x3d788c | PTRADD@0x3d788c, INT_ADD@0x3d7894, PTRADD@0x3d78a8, PTRADD@0x3d78bc |
| lVar8 | (register, 0x4070, 8) | 0x3d78c8 | PTRADD@0x3d78cc, INT_ADD@0x3d78d4, PTRADD@0x3d78f0, PTRADD@0x3d7904 |
| paiVar6 | (register, 0x4058, 8) | 0x3d7888 | PTRSUB@0x3d78a8, PTRSUB@0x3d78bc, PTRADD@0x3d7914 |
| paiVar7 | (register, 0x4060, 8) | 0x3d7888 | PTRSUB@0x3d78f0, PTRSUB@0x3d7904, PTRADD@0x3d791c |
| pbVar5 | (register, 0x4048, 8) | 0x3d7888 | PTRSUB@0x3d788c, PTRSUB@0x3d78cc, PTRADD@0x3d7910 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 96

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d7824 | — |
| block_1 | BlockNode | B1 | 0x3d7840 | — |
| block_2 | BlockNode | B2 | 0x3d785c | — |
| block_3 | BlockNode | B3 | 0x3d7888 | — |
| block_4 | BlockNode | B4 | 0x3d788c | — |
| block_5 | BlockNode | B5 | 0x3d78b4 | — |
| block_6 | BlockNode | B6 | 0x3d78b4 | — |
| block_7 | BlockNode | B7 | 0x3d78c4 | — |
| block_8 | BlockNode | B8 | 0x3d78c8 | — |
| block_9 | BlockNode | B9 | 0x3d78fc | — |
| block_10 | BlockNode | B10 | 0x3d78fc | — |
| block_11 | BlockNode | B11 | 0x3d790c | — |
| block_12 | BlockNode | B12 | 0x3d7924 | — |
| stmt_0 | StmtNode | assignment | 0x3d783c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x9fe, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d7840 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xfffff502, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d7840 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d7840 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3d7848 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x3d784c | 5 |
| expr_11 | ExprNode | (unique, 0x284900, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3d784c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d784c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d784c | 8 |
| expr_17 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000005f, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x3d784c | 9 |
| expr_19 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000017f, 8), (const, 0x23f8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3d784c | 10 |
| expr_21 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000e7, 8), (unique, 0x284900, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d784c | 11 |
| expr_23 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000df, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d784c | 12 |
| expr_25 | ExprNode | (unique, 0x284b00, 8) (unique, 0x10000187, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d7850 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d7854 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xb78, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3d7858 | 15 |
| expr_31 | ExprNode | None (ram, 0x3d7840, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d7870 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d7874 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x81ae58, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d7878 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9420, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d787c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4ab8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d7880 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d7888 | 21 |
| expr_43 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d7888 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d7888 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d7888 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d7888 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d7888 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4070, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3d788c | 27 |
| expr_55 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d788c | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3d788c | 29 |
| expr_59 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d788c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x3d7894 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d7898 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d7898 | 33 |
| expr_67 | ExprNode | (register, 0x4078, 4) (unique, 0x4a900, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d78a4 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d78a4 | 35 |
| expr_71 | ExprNode | (register, 0x4078, 4) (unique, 0x22f00, 4), (const, 0x12, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3d78a8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d78a8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000087, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d78a8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x3d78ac | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d78b0 | 40 |
| expr_81 | ExprNode | (register, 0x4078, 4) (unique, 0x22f00, 4), (const, 0x12, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d78b4 | 41 |
| expr_83 | ExprNode | (unique, 0x3b00, 1) (unique, 0x1000018f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3d78b4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d78b4 | 43 |
| expr_87 | ExprNode | (unique, 0x3c500, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d78b4 | 44 |
| expr_89 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d78b4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018f, 4) (register, 0x4078, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d78b8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x17, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3d78bc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d78bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000097, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3d78bc | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | branch | 0x3d78c0 | 50 |
| expr_101 | ExprNode | None (ram, 0x3d788c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d78c0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000177, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d78c4 | 52 |
| expr_105 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d78c4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d78c8 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3d78cc | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d78cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 8) (register, 0x4048, 8), (const, 0x44, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3d78cc | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000127, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x3d78d4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3d78d8 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d78d8 | 60 |
| expr_121 | ExprNode | (register, 0x4078, 4) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d78e8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x10000193, 4), (const, 0x12, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d78e8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000193, 4) (unique, 0x78c00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d78ec | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000004d, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3d78f0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d78f0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d78f0 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | load | 0x3d78f4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d78fc | 68 |
| expr_137 | ExprNode | (unique, 0x3b00, 1) (unique, 0x1000004d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3d78fc | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x3b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d78fc | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000004d, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3d78fc | 71 |
| expr_143 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3d7900 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | store | 0x3d7904 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3d7904 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3d7904 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | branch | 0x3d7908 | 76 |
| expr_153 | ExprNode | None (ram, 0x3d78c8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d7908 | 77 |
| expr_155 | ExprNode | (unique, 0x10000167, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3d790c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d7910 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d7914 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3d7918 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x9, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d791c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3d7920 | 83 |
| expr_167 | ExprNode | None (ram, 0x3d7888, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | return | 0x3d7930 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d783c | (register, 0x40a8, 8) = copy((const, 0x9fe, 8)) | (register, 0x40a8, 8) | (const, 0x9fe, 8) | inferred |
| 1 | 0x3d7840 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xfffff502, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xfffff502, 4) | exact |
| 2 | 0x3d7840 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 3 | 0x3d7840 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x3d7848 | (register, 0x5000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) | (register, 0x5000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 5 | 0x3d784c | (unique, 0x284900, 8) = int_mult((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x284900, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3d784c | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 7 | 0x3d784c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3d784c | (unique, 0x100000df, 8) = ptradd((unique, 0x1000005f, 8), (const, 0xffffffffffffffff, 8), (const, 0x2400, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000005f, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 9 | 0x3d784c | (unique, 0x100000e7, 8) = (unique, 0x1000017f, 8) + (const, 0x23f8, 8) | (unique, 0x100000e7, 8) | (unique, 0x1000017f, 8), (const, 0x23f8, 8) | exact |
| 10 | 0x3d784c | (unique, 0x10000187, 8) = (unique, 0x100000e7, 8) + (unique, 0x284900, 8) | (unique, 0x10000187, 8) | (unique, 0x100000e7, 8), (unique, 0x284900, 8) | exact |
| 11 | 0x3d784c | (unique, 0x1000017f, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000df, 8) | inferred |
| 12 | 0x3d784c | (unique, 0x284b00, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x284b00, 8) | (unique, 0x10000187, 8) | inferred |
| 13 | 0x3d7850 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 14 | 0x3d7854 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xb78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xb78, 8) | inferred |
| 15 | 0x3d7858 | if ((register, 0x108, 1)) goto (ram, 0x3d7840, 1) |  | (ram, 0x3d7840, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3d7870 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3d7874 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x81ae58, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x81ae58, 8) | inferred |
| 18 | 0x3d7878 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 19 | 0x3d787c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4ab8, 8) | inferred |
| 20 | 0x3d7880 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df4, 8) | inferred |
| 21 | 0x3d7888 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3d7888 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x3d7888 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3d7888 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x3d7888 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x3d7888 | (unique, 0x1000016f, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000016f, 8) | (register, 0x4070, 8) | inferred |
| 27 | 0x3d788c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x3d788c | (register, 0x4070, 8) = phi((unique, 0x1000016f, 8), (unique, 0x10000177, 8)) | (register, 0x4070, 8) | (unique, 0x1000016f, 8), (unique, 0x10000177, 8) | inferred |
| 29 | 0x3d788c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3d788c | (unique, 0xe300, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f7, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 31 | 0x3d7894 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 32 | 0x3d7898 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x7, 4) | exact |
| 33 | 0x3d7898 | (register, 0x4078, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4078, 4) | (unique, 0x4a900, 2) | inferred |
| 34 | 0x3d78a4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 35 | 0x3d78a4 | (register, 0x4078, 4) = int_div((unique, 0x22f00, 4), (const, 0x12, 4)) | (register, 0x4078, 4) | (unique, 0x22f00, 4), (const, 0x12, 4) | inferred |
| 36 | 0x3d78a8 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 37 | 0x3d78a8 | (unique, 0x10000087, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3d78a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3d78ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x3d78b0 | (register, 0x4078, 4) = int_div((unique, 0x22f00, 4), (const, 0x12, 4)) | (register, 0x4078, 4) | (unique, 0x22f00, 4), (const, 0x12, 4) | inferred |
| 41 | 0x3d78b4 | (unique, 0x3b00, 1) = int_sless((unique, 0x1000018f, 4), (unique, 0x48f00, 4)) | (unique, 0x3b00, 1) | (unique, 0x1000018f, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x3d78b4 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 43 | 0x3d78b4 | (unique, 0x3c500, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 44 | 0x3d78b4 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 45 | 0x3d78b4 | (unique, 0x1000018f, 4) = cast((register, 0x4078, 4)) | (unique, 0x1000018f, 4) | (register, 0x4078, 4) | inferred |
| 46 | 0x3d78b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x17, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x17, 8) | inferred |
| 47 | 0x3d78bc | *((unique, 0xe300, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | exact |
| 48 | 0x3d78bc | (unique, 0x10000097, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3d78bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3d78c0 | if ((register, 0x108, 1)) goto (ram, 0x3d788c, 1) |  | (ram, 0x3d788c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x3d78c0 | (unique, 0x10000177, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000177, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x3d78c4 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3d78c4 | (unique, 0x1000015f, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000015f, 8) | (register, 0x4070, 8) | inferred |
| 54 | 0x3d78c8 | (register, 0x4070, 8) = phi((unique, 0x1000015f, 8), (unique, 0x10000167, 8)) | (register, 0x4070, 8) | (unique, 0x1000015f, 8), (unique, 0x10000167, 8) | inferred |
| 55 | 0x3d78cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x3d78cc | (unique, 0x10000127, 8) = ptrsub((register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x10000127, 8) | (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 57 | 0x3d78cc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000127, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 58 | 0x3d78d4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 59 | 0x3d78d8 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 60 | 0x3d78d8 | (register, 0x4078, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 4) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x3d78e8 | (unique, 0x1000004d, 4) = int_sdiv((unique, 0x10000193, 4), (const, 0x12, 4)) | (unique, 0x1000004d, 4) | (unique, 0x10000193, 4), (const, 0x12, 4) | inferred |
| 62 | 0x3d78e8 | (unique, 0x10000193, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000193, 4) | (unique, 0x78c00, 4) | inferred |
| 63 | 0x3d78ec | (unique, 0x22f00, 4) = (unique, 0x1000004d, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000004d, 4), (const, 0x1, 4) | exact |
| 64 | 0x3d78f0 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 65 | 0x3d78f0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3d78f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3d78f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 68 | 0x3d78fc | (unique, 0x3b00, 1) = int_sless((unique, 0x1000004d, 4), (unique, 0x48f00, 4)) | (unique, 0x3b00, 1) | (unique, 0x1000004d, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x3d78fc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 70 | 0x3d78fc | (unique, 0x3c500, 4) = (unique, 0x1000004d, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x1000004d, 4), (const, 0x1, 4) | exact |
| 71 | 0x3d78fc | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 72 | 0x3d7900 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xe, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xe, 8) | inferred |
| 73 | 0x3d7904 | *((unique, 0xe300, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | exact |
| 74 | 0x3d7904 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3d7904 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 76 | 0x3d7908 | if ((register, 0x108, 1)) goto (ram, 0x3d78c8, 1) |  | (ram, 0x3d78c8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x3d7908 | (unique, 0x10000167, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000167, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x3d790c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 79 | 0x3d7910 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8) | inferred |
| 80 | 0x3d7914 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8) | inferred |
| 81 | 0x3d7918 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x9, 8) | inferred |
| 82 | 0x3d791c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 83 | 0x3d7920 | if ((register, 0x108, 1)) goto (ram, 0x3d7888, 1) |  | (ram, 0x3d7888, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3d7930 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3d7824\n0x3d783c"]
    BB1["Block 1\n0x3d7840\n0x3d7858"]
    BB2["Block 2\n0x3d785c\n0x3d7884"]
    BB3["Block 3\n0x3d7888\n0x3d7888"]
    BB4["Block 4\n0x3d788c\n0x3d78b4"]
    BB5["Block 5\n0x3d78b4\n0x3d78b4"]
    BB6["Block 6\n0x3d78b4\n0x3d78c0"]
    BB7["Block 7\n0x3d78c4\n0x3d78c4"]
    BB8["Block 8\n0x3d78c8\n0x3d78fc"]
    BB9["Block 9\n0x3d78fc\n0x3d78fc"]
    BB10["Block 10\n0x3d78fc\n0x3d7908"]
    BB11["Block 11\n0x3d790c\n0x3d7920"]
    BB12["Block 12\n0x3d7924\n0x3d7930"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d7824 | 0x3d783c | 0 | 1 |
| 1 | 0x3d7840 | 0x3d7858 | 2 | 2 |
| 2 | 0x3d785c | 0x3d7884 | 1 | 1 |
| 3 | 0x3d7888 | 0x3d7888 | 2 | 1 |
| 4 | 0x3d788c | 0x3d78b4 | 2 | 2 |
| 5 | 0x3d78b4 | 0x3d78b4 | 1 | 1 |
| 6 | 0x3d78b4 | 0x3d78c0 | 2 | 2 |
| 7 | 0x3d78c4 | 0x3d78c4 | 1 | 1 |
| 8 | 0x3d78c8 | 0x3d78fc | 2 | 2 |
| 9 | 0x3d78fc | 0x3d78fc | 1 | 1 |
| 10 | 0x3d78fc | 0x3d7908 | 2 | 2 |
| 11 | 0x3d790c | 0x3d7920 | 1 | 2 |
| 12 | 0x3d7924 | 0x3d7930 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3d7824\n0x3d783f"]
    BB1["Block 1\n0x3d7840\n0x3d785b"]
    BB2["Block 2\n0x3d785c\n0x3d7887"]
    BB3["Block 3\n0x3d7888\n0x3d788b"]
    BB4["Block 4\n0x3d788c\n0x3d78c3"]
    BB5["Block 5\n0x3d78c4\n0x3d78c7"]
    BB6["Block 6\n0x3d78c8\n0x3d790b"]
    BB7["Block 7\n0x3d790c\n0x3d7923"]
    BB8["Block 8\n0x3d7924\n0x3d7933"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d7824 | 0x3d783f | 7 |
| 1 | 0x3d7840 | 0x3d785b | 7 |
| 2 | 0x3d785c | 0x3d7887 | 11 |
| 3 | 0x3d7888 | 0x3d788b | 1 |
| 4 | 0x3d788c | 0x3d78c3 | 14 |
| 5 | 0x3d78c4 | 0x3d78c7 | 1 |
| 6 | 0x3d78c8 | 0x3d790b | 17 |
| 7 | 0x3d790c | 0x3d7923 | 6 |
| 8 | 0x3d7924 | 0x3d7933 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | gainpow2 | _func_double_mpg123_handle_ptr_int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x284b00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_init_layer3_stuff["INT123_init_layer3_stuff"]
    None_callee[""]
    INT123_init_layer3_stuff --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3d7848` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb18` | — | — | INDIRECTION | No | Yes |
| `0x89b620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_init_layer3_stuff | — | WRITE | Yes | Yes |
