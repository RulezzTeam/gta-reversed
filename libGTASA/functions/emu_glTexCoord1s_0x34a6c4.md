# Function: `emu_glTexCoord1s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34a6c4` |
| **Signature** | `void emu_glTexCoord1s(GLshort s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x34a6c4` .. `0x34a77f` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:387
DWARF DIE: 3f339
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34a6c4
 * Signature: void emu_glTexCoord1s(GLshort s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLshort short | typedef GLshort short
 */

/* EmuImmRendering.cpp:387
   DWARF DIE: 3f339
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord1s(GLshort s)

{
  int iVar1;
  uint uVar2;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar3;
  
  uVar3 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add1<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x) */
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0.field_0.TexCoordArray.type = VAF_Short;
    Imm.field_0.field_0.TexCoordArray.typeSize = 2;
    Imm.field_0._48_8_ = 0x200000001;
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
  *(GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar3) = s;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34a6c4` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34a6e4` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34a6e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34a6e8` | **CBRANCH** | `` | `(ram, 0x34a704, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34a6f8` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 5 | `0x34a6fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x34a700` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x200000001, 8)` | Direct copy/assignment of a value |
| 7 | `0x34a704` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34a704` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34a704` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34a708` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34a710` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34a710` | **CBRANCH** | `` | `(ram, 0x34a760, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34a710` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 14 | `0x34a710` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 15 | `0x34a714` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34a718` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34a718` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 18 | `0x34a71c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34a71c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34a71c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34a71c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34a720` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34a720` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34a724` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34a724` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34a724` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34a72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34a72c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34a72c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34a72c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34a72c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34a72c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34a72c` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 34 | `0x34a738` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34a738` | **CBRANCH** | `` | `(ram, 0x34a758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34a738` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 37 | `0x34a738` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34a73c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34a73c` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 40 | `0x34a748` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 41 | `0x34a748` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34a748` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34a748` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34a748` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34a748` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34a748` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34a750` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 48 | `0x34a750` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34a750` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34a750` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34a750` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34a750` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34a750` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 54 | `0x34a754` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 55 | `0x34a754` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34a764` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x34a764` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x34a764` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34a764` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34a764` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34a764` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 62 | `0x34a764` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 63 | `0x34a768` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x34a768` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x34a768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4000, 2)` | Store value to memory address |
| 66 | `0x34a768` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34a768` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34a768` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000007b, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34a768` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34a768` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34a768` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 72 | `0x34a768` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 73 | `0x34a768` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 74 | `0x34a77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x34a77c` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 76 | `0x34a77c` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 77 | `0x34a77c` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 78 | `0x34a77c` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 79 | `0x34a77c` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| uVar3 | (unique, 0x1000004b, 4) | ? | — | 416 | 428 | 12 |
| uVar3 | (unique, 0x1000004f, 4) | ? | — | 321 | 417 | 96 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 321 | 418 | 97 |
| uVar3 | (unique, 0x10000057, 4) | ? | — | 321 | 419 | 98 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 321 | 432 | 111 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 100 | 426 | 326 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 99 | 189 | 90 |
| uVar2 | (unique, 0x1000003b, 4) | ? | — | 99 | 425 | 326 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 62 | 424 | 362 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 382 | 420 | 38 |
| __dest | (unique, 0x10000063, 8) | ? | — | 382 | 421 | 39 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 382 | 422 | 40 |
| __dest | (unique, 0x10000073, 8) | ? | — | 382 | 431 | 49 |
| __dest | (register, 0x4000, 8) | ? | — | 113 | 429 | 316 |
| __ptr | (unique, 0x10000043, 8) | ? | — | 415 | 430 | 15 |
| s | (register, 0x4000, 2) | ? | — | 140 | 140 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLshort short | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40c0, 4) | 0x34a764 | CAST@0x34a768 |
| uVar2 | (unique, 0x34700, 4) | 0x34a71c | INT_ZEXT@0x34a71c, CAST@0x34a720 |
| __dest | (unique, 0x10000073, 8) | 0x34a764 | CAST@0x34a764 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 40

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34a6c4 | — |
| block_1 | BlockNode | B1 | 0x34a6ec | — |
| block_2 | BlockNode | B2 | 0x34a704 | — |
| block_3 | BlockNode | B3 | 0x34a714 | — |
| block_4 | BlockNode | B4 | 0x34a71c | — |
| block_5 | BlockNode | B5 | 0x34a71c | — |
| block_6 | BlockNode | B6 | 0x34a73c | — |
| block_7 | BlockNode | B7 | 0x34a764 | — |
| stmt_0 | StmtNode | assignment | 0x34a6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34a6e4 | 1 |
| expr_3 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34a6e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34a6e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x34a704, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34a6f8 | 4 |
| expr_9 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34a6fc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34a700 | 6 |
| expr_13 | ExprNode | (ram, 0x990208, 8) (const, 0x200000001, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34a704 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34a704 | 8 |
| expr_17 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34a704 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34a708 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34a710 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34a710 | 12 |
| expr_25 | ExprNode | None (ram, 0x34a760, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34a710 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34a710 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34a714 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34a718 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34a718 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34a71c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34a71c | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34a71c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34a71c | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34a720 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34a720 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34a724 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34a724 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34a724 | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34a72c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34a72c | 28 |
| expr_57 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x71, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34a72c | 29 |
| expr_59 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x71, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34a72c | 30 |
| expr_61 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34a72c | 31 |
| expr_63 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x71, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34a72c | 32 |
| expr_65 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x71, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34a72c | 33 |
| expr_67 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34a738 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34a738 | 35 |
| expr_71 | ExprNode | None (ram, 0x34a758, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34a738 | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34a738 | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34a73c | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34a73c | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34a748 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34a748 | 41 |
| expr_83 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34a748 | 42 |
| expr_85 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x7b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34a748 | 43 |
| expr_87 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34a748 | 44 |
| expr_89 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34a748 | 45 |
| expr_91 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34a748 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34a750 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34a750 | 48 |
| expr_97 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34a750 | 49 |
| expr_99 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x7e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34a750 | 50 |
| expr_101 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34a750 | 51 |
| expr_103 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34a750 | 52 |
| expr_105 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34a750 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34a754 | 54 |
| expr_109 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990204, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34a754 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34a764 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_114 | StmtNode | assignment | 0x34a764 | 57 |
| expr_115 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_116 | StmtNode | assignment | 0x34a764 | 58 |
| expr_117 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34a764 | 59 |
| expr_119 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34a764 | 60 |
| expr_121 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34a764 | 61 |
| expr_123 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34a764 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34a768 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34a768 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x34a768 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4000, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x34a768 | 66 |
| expr_133 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34a768 | 67 |
| expr_135 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34a768 | 68 |
| expr_137 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000007b, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34a768 | 69 |
| expr_139 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34a768 | 70 |
| expr_141 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34a768 | 71 |
| expr_143 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34a768 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40c0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34a768 | 73 |
| expr_147 | ExprNode | (unique, 0x100000af, 8) (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | return | 0x34a77c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34a77c | 75 |
| expr_151 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34a77c | 76 |
| expr_153 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34a77c | 77 |
| expr_155 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34a77c | 78 |
| expr_157 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x34a77c | 79 |
| expr_159 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34a6c4 | (unique, 0x1000004b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34a6e4 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34a6e8 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34a6e8 | if ((unique, 0x31300, 1)) goto (ram, 0x34a704, 1) |  | (ram, 0x34a704, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34a6f8 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 5 | 0x34a6fc | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x34a700 | (ram, 0x990208, 8) = copy((const, 0x200000001, 8)) | (ram, 0x990208, 8) | (const, 0x200000001, 8) | inferred |
| 7 | 0x34a704 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34a704 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 9 | 0x34a704 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 10 | 0x34a708 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34a710 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34a710 | if ((unique, 0x2200, 1)) goto (ram, 0x34a760, 1) |  | (ram, 0x34a760, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34a710 | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 14 | 0x34a710 | (unique, 0x1000005b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901f8, 8) | inferred |
| 15 | 0x34a714 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34a718 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34a718 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 18 | 0x34a71c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34a71c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 20 | 0x34a71c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34a71c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34a720 | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34a720 | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34a724 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34a724 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34a724 | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34a72c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34a72c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x71, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x71, 4) | inferred |
| 29 | 0x34a72c | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x71, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x71, 4) | inferred |
| 30 | 0x34a72c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x71, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x71, 4) | inferred |
| 31 | 0x34a72c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x71, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x71, 4) | inferred |
| 32 | 0x34a72c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x71, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x71, 4) | inferred |
| 33 | 0x34a72c | (unique, 0x10000043, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000043, 8) | (ram, 0x9901f8, 8) | inferred |
| 34 | 0x34a738 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34a738 | if ((unique, 0x31600, 1)) goto (ram, 0x34a758, 1) |  | (ram, 0x34a758, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34a738 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 37 | 0x34a738 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34a73c | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 39 | 0x34a73c | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 40 | 0x34a748 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 41 | 0x34a748 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7b, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7b, 4) | inferred |
| 42 | 0x34a748 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x7b, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x7b, 4) | inferred |
| 43 | 0x34a748 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7b, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7b, 4) | inferred |
| 44 | 0x34a748 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7b, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7b, 4) | inferred |
| 45 | 0x34a748 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7b, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x34a748 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34a750 | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 48 | 0x34a750 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7e, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7e, 4) | inferred |
| 49 | 0x34a750 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x7e, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x7e, 4) | inferred |
| 50 | 0x34a750 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7e, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7e, 4) | inferred |
| 51 | 0x34a750 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7e, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7e, 4) | inferred |
| 52 | 0x34a750 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7e, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7e, 4) | inferred |
| 53 | 0x34a750 | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 54 | 0x34a754 | (unique, 0x10000057, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000057, 4) | (ram, 0x990204, 4) | inferred |
| 55 | 0x34a754 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34a764 | (register, 0x40c0, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40c0, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 57 | 0x34a764 | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 58 | 0x34a764 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 59 | 0x34a764 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 60 | 0x34a764 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 61 | 0x34a764 | (ram, 0x9901f8, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000a3, 8) | inferred |
| 62 | 0x34a764 | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 63 | 0x34a768 | (unique, 0xb700, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ab, 4) | inferred |
| 64 | 0x34a768 | (unique, 0xe300, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 65 | 0x34a768 | *((unique, 0x100000af, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4000, 2) | exact |
| 66 | 0x34a768 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8c, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8c, 4) | inferred |
| 67 | 0x34a768 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8c, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x34a768 | (ram, 0x990204, 4) = indirect((unique, 0x1000007b, 4), (const, 0x8c, 4)) | (ram, 0x990204, 4) | (unique, 0x1000007b, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x34a768 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8c, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8c, 4) | inferred |
| 70 | 0x34a768 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8c, 4) | inferred |
| 71 | 0x34a768 | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 72 | 0x34a768 | (unique, 0x100000ab, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100000ab, 4) | (register, 0x40c0, 4) | inferred |
| 73 | 0x34a768 | (unique, 0x100000af, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000af, 8) | (unique, 0xe300, 8) | inferred |
| 74 | 0x34a77c | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x34a77c | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 76 | 0x34a77c | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 77 | 0x34a77c | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 78 | 0x34a77c | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 79 | 0x34a77c | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34a6c4\n0x34a6e8"]
    BB1["Block 1\n0x34a6ec\n0x34a700"]
    BB2["Block 2\n0x34a704\n0x34a710"]
    BB3["Block 3\n0x34a714\n0x34a71c"]
    BB4["Block 4\n0x34a71c\n0x34a71c"]
    BB5["Block 5\n0x34a71c\n0x34a738"]
    BB6["Block 6\n0x34a73c\n0x34a754"]
    BB7["Block 7\n0x34a764\n0x34a77c"]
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
| 0 | 0x34a6c4 | 0x34a6e8 | 0 | 2 |
| 1 | 0x34a6ec | 0x34a700 | 1 | 1 |
| 2 | 0x34a704 | 0x34a710 | 2 | 2 |
| 3 | 0x34a714 | 0x34a71c | 1 | 2 |
| 4 | 0x34a71c | 0x34a71c | 1 | 1 |
| 5 | 0x34a71c | 0x34a738 | 2 | 2 |
| 6 | 0x34a73c | 0x34a754 | 1 | 1 |
| 7 | 0x34a764 | 0x34a77c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34a6c4\n0x34a6eb"]
    BB1["Block 1\n0x34a6ec\n0x34a703"]
    BB2["Block 2\n0x34a704\n0x34a713"]
    BB3["Block 3\n0x34a714\n0x34a73b"]
    BB4["Block 4\n0x34a73c\n0x34a757"]
    BB5["Block 5\n0x34a758\n0x34a75f"]
    BB6["Block 6\n0x34a760\n0x34a763"]
    BB7["Block 7\n0x34a764\n0x34a77f"]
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
| 0 | 0x34a6c4 | 0x34a6eb | 10 |
| 1 | 0x34a6ec | 0x34a703 | 6 |
| 2 | 0x34a704 | 0x34a713 | 4 |
| 3 | 0x34a714 | 0x34a73b | 10 |
| 4 | 0x34a73c | 0x34a757 | 7 |
| 5 | 0x34a758 | 0x34a75f | 2 |
| 6 | 0x34a760 | 0x34a763 | 1 |
| 7 | 0x34a764 | 0x34a77f | 7 |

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
| parameter | s | typedef GLshort short |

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
    emu_glTexCoord1s["emu_glTexCoord1s"]
    malloc_callee["malloc"]
    emu_glTexCoord1s -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord1s -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord1s -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34a72c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34a748` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34a750` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867390` | — | — | INDIRECTION | No | Yes |
| `0x8898c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emu_glTexCoord1s | — | WRITE | Yes | Yes |
