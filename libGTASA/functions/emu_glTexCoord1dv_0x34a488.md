# Function: `emu_glTexCoord1dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34a488` |
| **Signature** | `void emu_glTexCoord1dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x34a488` .. `0x34a54b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:375
DWARF DIE: 3f1be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34a488
 * Signature: void emu_glTexCoord1dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: GLdouble * | GLdouble
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:375
   DWARF DIE: 3f1be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord1dv(GLdouble *v)

{
  int iVar1;
  uint uVar2;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar3;
  double dVar4;
  
  uVar3 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add1<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x) */
  dVar4 = *v;
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0._48_8_ = 0x400000001;
    Imm.field_0.field_0.TexCoordArray.typeSize = 4;
    Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???] */
  iVar1 = Imm.field_0.field_0.TexCoordArray.num + Imm.field_0.field_0.TexCoordArray.typeSize;
  __dest = Imm.field_0.field_0.TexCoordArray.data;
  if (Imm.field_0.field_0.TexCoordArray.allocated < iVar1) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar2 = iVar1 * 3;
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 1;
    }
    Imm.field_0.field_0.TexCoordArray.allocated = (int)uVar2 >> 1;
    __dest = malloc((long)((ulong)uVar2 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.TexCoordArray.data;
    if (Imm.field_0.field_0.TexCoordArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar3);
      free((void *)__ptr);
      uVar3 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  Imm.field_0.field_0.TexCoordArray.num = iVar1;
  *(float *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar3) = (float)dVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34a488` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34a4a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34a4ac` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x34a4b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x34a4b0` | **CBRANCH** | `` | `(ram, 0x34a4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34a4bc` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x400000001, 8)` | Direct copy/assignment of a value |
| 6 | `0x34a4c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 7 | `0x34a4c4` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x34a4c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34a4c8` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34a4c8` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x34a4cc` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 12 | `0x34a4d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 13 | `0x34a4d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 14 | `0x34a4d8` | **CBRANCH** | `` | `(ram, 0x34a528, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x34a4d8` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 16 | `0x34a4d8` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 17 | `0x34a4dc` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 18 | `0x34a4e0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x34a4e0` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 20 | `0x34a4e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34a4e4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x34a4e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x34a4e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x34a4e8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 25 | `0x34a4e8` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 26 | `0x34a4ec` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 27 | `0x34a4ec` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 28 | `0x34a4ec` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 29 | `0x34a4f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 30 | `0x34a4f4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34a4f4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34a4f4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34a4f4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34a4f4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34a4f4` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 36 | `0x34a500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x34a500` | **CBRANCH** | `` | `(ram, 0x34a520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x34a500` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 39 | `0x34a500` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x34a504` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x34a504` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 42 | `0x34a510` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 43 | `0x34a510` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34a510` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34a510` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34a510` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34a510` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34a510` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x34a518` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 50 | `0x34a518` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34a518` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34a518` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34a518` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34a518` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34a518` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 56 | `0x34a51c` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 57 | `0x34a51c` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x34a52c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34a52c` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34a52c` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34a52c` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34a52c` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34a52c` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 64 | `0x34a52c` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 65 | `0x34a530` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x34a530` | **PTRADD** | `(unique, 0x283f00, 8)` | `(ram, 0x9901f8, 8), (unique, 0x1a3900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x34a530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x5100, 4)` | Store value to memory address |
| 68 | `0x34a530` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34a530` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34a530` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000007b, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34a530` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34a530` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34a530` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 74 | `0x34a530` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 75 | `0x34a530` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 76 | `0x34a548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x34a548` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 78 | `0x34a548` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 79 | `0x34a548` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 80 | `0x34a548` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 81 | `0x34a548` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| v | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |
| dVar4 | (register, 0x5000, 8) | ? | — | 33 | 59 | 26 |
| uVar3 | (unique, 0x1000004b, 4) | ? | — | 448 | 460 | 12 |
| uVar3 | (unique, 0x1000004f, 4) | ? | — | 351 | 449 | 98 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 351 | 450 | 99 |
| uVar3 | (unique, 0x10000057, 4) | ? | — | 351 | 451 | 100 |
| uVar3 | (register, 0x40b8, 4) | ? | — | 351 | 464 | 113 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 414 | 452 | 38 |
| __dest | (unique, 0x10000063, 8) | ? | — | 414 | 453 | 39 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 414 | 454 | 40 |
| __dest | (unique, 0x10000073, 8) | ? | — | 414 | 463 | 49 |
| __dest | (register, 0x4000, 8) | ? | — | 118 | 461 | 343 |
| __ptr | (unique, 0x10000043, 8) | ? | — | 447 | 462 | 15 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 105 | 458 | 353 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 104 | 192 | 88 |
| uVar2 | (unique, 0x1000003b, 4) | ? | — | 104 | 457 | 353 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 67 | 456 | 389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 4) | 0x34a52c | CAST@0x34a530 |
| __dest | (unique, 0x10000073, 8) | 0x34a52c | CAST@0x34a52c |
| uVar2 | (unique, 0x34700, 4) | 0x34a4e4 | INT_ZEXT@0x34a4e4, CAST@0x34a4e8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34a488 | — |
| block_1 | BlockNode | B1 | 0x34a4b4 | — |
| block_2 | BlockNode | B2 | 0x34a4c8 | — |
| block_3 | BlockNode | B3 | 0x34a4dc | — |
| block_4 | BlockNode | B4 | 0x34a4e4 | — |
| block_5 | BlockNode | B5 | 0x34a4e4 | — |
| block_6 | BlockNode | B6 | 0x34a504 | — |
| block_7 | BlockNode | B7 | 0x34a52c | — |
| stmt_0 | StmtNode | assignment | 0x34a488 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34a4a8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34a4ac | 2 |
| expr_5 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34a4b0 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34a4b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x34a4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34a4bc | 5 |
| expr_11 | ExprNode | (ram, 0x990208, 8) (const, 0x400000001, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34a4c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34a4c4 | 7 |
| expr_15 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34a4c8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34a4c8 | 9 |
| expr_19 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34a4c8 | 10 |
| expr_21 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34a4cc | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34a4d0 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34a4d8 | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x34a4d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x34a528, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x34a4d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34a4d8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34a4dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34a4e0 | 18 |
| expr_37 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34a4e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34a4e4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34a4e4 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34a4e4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34a4e4 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34a4e8 | 24 |
| expr_49 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34a4e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34a4ec | 26 |
| expr_53 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34a4ec | 27 |
| expr_55 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34a4ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_58 | StmtNode | call | 0x34a4f4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34a4f4 | 30 |
| expr_61 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x76, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34a4f4 | 31 |
| expr_63 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34a4f4 | 32 |
| expr_65 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34a4f4 | 33 |
| expr_67 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34a4f4 | 34 |
| expr_69 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34a4f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34a500 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x34a500 | 37 |
| expr_75 | ExprNode | None (ram, 0x34a520, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x34a500 | 38 |
| expr_77 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34a500 | 39 |
| expr_79 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34a504 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34a504 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_84 | StmtNode | call | 0x34a510 | 42 |
| expr_85 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x34a510 | 43 |
| expr_87 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34a510 | 44 |
| expr_89 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34a510 | 45 |
| expr_91 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x80, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34a510 | 46 |
| expr_93 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34a510 | 47 |
| expr_95 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x80, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34a510 | 48 |
| expr_97 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | call | 0x34a518 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34a518 | 50 |
| expr_101 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34a518 | 51 |
| expr_103 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34a518 | 52 |
| expr_105 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34a518 | 53 |
| expr_107 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34a518 | 54 |
| expr_109 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34a518 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34a51c | 56 |
| expr_113 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990204, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34a51c | 57 |
| expr_115 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34a52c | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34a52c | 59 |
| expr_119 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34a52c | 60 |
| expr_121 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34a52c | 61 |
| expr_123 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34a52c | 62 |
| expr_125 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34a52c | 63 |
| expr_127 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34a52c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34a530 | 65 |
| expr_131 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34a530 | 66 |
| expr_133 | ExprNode | (unique, 0x283f00, 8) (ram, 0x9901f8, 8), (unique, 0x1a3900, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34a530 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x5100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34a530 | 68 |
| expr_137 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34a530 | 69 |
| expr_139 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34a530 | 70 |
| expr_141 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000007b, 4), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34a530 | 71 |
| expr_143 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34a530 | 72 |
| expr_145 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34a530 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34a530 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40b8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34a530 | 75 |
| expr_151 | ExprNode | (unique, 0x100000af, 8) (unique, 0x283f00, 8) | — | — |
| stmt_152 | StmtNode | return | 0x34a548 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34a548 | 77 |
| expr_155 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34a548 | 78 |
| expr_157 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34a548 | 79 |
| expr_159 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34a548 | 80 |
| expr_161 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x34a548 | 81 |
| expr_163 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34a488 | (unique, 0x1000004b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34a4a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34a4ac | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 3 | 0x34a4b0 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 4 | 0x34a4b0 | if ((unique, 0x31300, 1)) goto (ram, 0x34a4c8, 1) |  | (ram, 0x34a4c8, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x34a4bc | (ram, 0x990208, 8) = copy((const, 0x400000001, 8)) | (ram, 0x990208, 8) | (const, 0x400000001, 8) | inferred |
| 6 | 0x34a4c0 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 7 | 0x34a4c4 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x34a4c8 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x34a4c8 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 10 | 0x34a4c8 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 11 | 0x34a4cc | (register, 0x5100, 4) = float2float((register, 0x5000, 8)) | (register, 0x5100, 4) | (register, 0x5000, 8) | inferred |
| 12 | 0x34a4d0 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 13 | 0x34a4d8 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 14 | 0x34a4d8 | if ((unique, 0x2200, 1)) goto (ram, 0x34a528, 1) |  | (ram, 0x34a528, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x34a4d8 | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 16 | 0x34a4d8 | (unique, 0x1000005b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901f8, 8) | inferred |
| 17 | 0x34a4dc | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 18 | 0x34a4e0 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 19 | 0x34a4e0 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 20 | 0x34a4e4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 21 | 0x34a4e4 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 22 | 0x34a4e4 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 23 | 0x34a4e4 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 24 | 0x34a4e8 | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 25 | 0x34a4e8 | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 26 | 0x34a4ec | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x34a4ec | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 28 | 0x34a4ec | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 29 | 0x34a4f4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 30 | 0x34a4f4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x76, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x76, 4) | inferred |
| 31 | 0x34a4f4 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x76, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x76, 4) | inferred |
| 32 | 0x34a4f4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x76, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x76, 4) | inferred |
| 33 | 0x34a4f4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x76, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x76, 4) | inferred |
| 34 | 0x34a4f4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x76, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x76, 4) | inferred |
| 35 | 0x34a4f4 | (unique, 0x10000043, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000043, 8) | (ram, 0x9901f8, 8) | inferred |
| 36 | 0x34a500 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x34a500 | if ((unique, 0x31600, 1)) goto (ram, 0x34a520, 1) |  | (ram, 0x34a520, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x34a500 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 39 | 0x34a500 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x34a504 | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 41 | 0x34a504 | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 42 | 0x34a510 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 43 | 0x34a510 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x80, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x80, 4) | inferred |
| 44 | 0x34a510 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x80, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x80, 4) | inferred |
| 45 | 0x34a510 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x80, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x80, 4) | inferred |
| 46 | 0x34a510 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x80, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x80, 4) | inferred |
| 47 | 0x34a510 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x80, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x80, 4) | inferred |
| 48 | 0x34a510 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x34a518 | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 50 | 0x34a518 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x83, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x83, 4) | inferred |
| 51 | 0x34a518 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x83, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x83, 4) | inferred |
| 52 | 0x34a518 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x83, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x83, 4) | inferred |
| 53 | 0x34a518 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x83, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x83, 4) | inferred |
| 54 | 0x34a518 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x83, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x83, 4) | inferred |
| 55 | 0x34a518 | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 56 | 0x34a51c | (unique, 0x10000057, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000057, 4) | (ram, 0x990204, 4) | inferred |
| 57 | 0x34a51c | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x34a52c | (register, 0x40b8, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40b8, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 59 | 0x34a52c | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 60 | 0x34a52c | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 61 | 0x34a52c | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 62 | 0x34a52c | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 63 | 0x34a52c | (ram, 0x9901f8, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000a3, 8) | inferred |
| 64 | 0x34a52c | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 65 | 0x34a530 | (unique, 0x1a3900, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100000ab, 4) | inferred |
| 66 | 0x34a530 | (unique, 0x283f00, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0x1a3900, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (ram, 0x9901f8, 8), (unique, 0x1a3900, 8), (const, 0x1, 8) | inferred |
| 67 | 0x34a530 | *((unique, 0x100000af, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x5100, 4) | exact |
| 68 | 0x34a530 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8f, 4) | inferred |
| 69 | 0x34a530 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8f, 4) | inferred |
| 70 | 0x34a530 | (ram, 0x990204, 4) = indirect((unique, 0x1000007b, 4), (const, 0x8f, 4)) | (ram, 0x990204, 4) | (unique, 0x1000007b, 4), (const, 0x8f, 4) | inferred |
| 71 | 0x34a530 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8f, 4) | inferred |
| 72 | 0x34a530 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8f, 4) | inferred |
| 73 | 0x34a530 | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x34a530 | (unique, 0x100000ab, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000ab, 4) | (register, 0x40b8, 4) | inferred |
| 75 | 0x34a530 | (unique, 0x100000af, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x100000af, 8) | (unique, 0x283f00, 8) | inferred |
| 76 | 0x34a548 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x34a548 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 78 | 0x34a548 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 79 | 0x34a548 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 80 | 0x34a548 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 81 | 0x34a548 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34a488\n0x34a4b0"]
    BB1["Block 1\n0x34a4b4\n0x34a4c4"]
    BB2["Block 2\n0x34a4c8\n0x34a4d8"]
    BB3["Block 3\n0x34a4dc\n0x34a4e4"]
    BB4["Block 4\n0x34a4e4\n0x34a4e4"]
    BB5["Block 5\n0x34a4e4\n0x34a500"]
    BB6["Block 6\n0x34a504\n0x34a51c"]
    BB7["Block 7\n0x34a52c\n0x34a548"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34a488 | 0x34a4b0 | 0 | 2 |
| 1 | 0x34a4b4 | 0x34a4c4 | 1 | 1 |
| 2 | 0x34a4c8 | 0x34a4d8 | 2 | 2 |
| 3 | 0x34a4dc | 0x34a4e4 | 1 | 2 |
| 4 | 0x34a4e4 | 0x34a4e4 | 1 | 1 |
| 5 | 0x34a4e4 | 0x34a500 | 2 | 2 |
| 6 | 0x34a504 | 0x34a51c | 1 | 1 |
| 7 | 0x34a52c | 0x34a548 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34a488\n0x34a4b3"]
    BB1["Block 1\n0x34a4b4\n0x34a4c7"]
    BB2["Block 2\n0x34a4c8\n0x34a4db"]
    BB3["Block 3\n0x34a4dc\n0x34a503"]
    BB4["Block 4\n0x34a504\n0x34a51f"]
    BB5["Block 5\n0x34a520\n0x34a527"]
    BB6["Block 6\n0x34a528\n0x34a52b"]
    BB7["Block 7\n0x34a52c\n0x34a54b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34a488 | 0x34a4b3 | 11 |
| 1 | 0x34a4b4 | 0x34a4c7 | 5 |
| 2 | 0x34a4c8 | 0x34a4db | 5 |
| 3 | 0x34a4dc | 0x34a503 | 10 |
| 4 | 0x34a504 | 0x34a51f | 7 |
| 5 | 0x34a520 | 0x34a527 | 2 |
| 6 | 0x34a528 | 0x34a52b | 1 |
| 7 | 0x34a52c | 0x34a54b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord1dv["emu_glTexCoord1dv"]
    malloc_callee["malloc"]
    emu_glTexCoord1dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord1dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord1dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34a4f4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34a510` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34a518` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867378` | — | — | INDIRECTION | No | Yes |
| `0x889848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emu_glTexCoord1dv | — | WRITE | Yes | Yes |
