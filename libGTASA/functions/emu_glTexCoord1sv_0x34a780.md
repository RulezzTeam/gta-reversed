# Function: `emu_glTexCoord1sv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34a780` |
| **Signature** | `void emu_glTexCoord1sv(GLshort * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x34a780` .. `0x34a83b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:391
DWARF DIE: 3f3a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34a780
 * Signature: void emu_glTexCoord1sv(GLshort * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLshort short | typedef GLshort short
 * TYPE: undefined4 | undefined4
 * TYPE: GLshort * | GLshort
 */

/* EmuImmRendering.cpp:391
   DWARF DIE: 3f3a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord1sv(GLshort *v)

{
  int iVar1;
  uint uVar2;
  GLshort GVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add1<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x) */
  GVar3 = *v;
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
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  Imm.field_0.field_0.TexCoordArray.num = iVar1;
  *(GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4) = GVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34a780` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34a79c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34a7a0` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x34a7a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x34a7a4` | **CBRANCH** | `` | `(ram, 0x34a7c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34a7b4` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 6 | `0x34a7b8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 7 | `0x34a7bc` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x200000001, 8)` | Direct copy/assignment of a value |
| 8 | `0x34a7c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34a7c0` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34a7c0` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x34a7c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 12 | `0x34a7cc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 13 | `0x34a7cc` | **CBRANCH** | `` | `(ram, 0x34a81c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x34a7cc` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 15 | `0x34a7cc` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 16 | `0x34a7d0` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 17 | `0x34a7d4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x34a7d4` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 19 | `0x34a7d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 20 | `0x34a7d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x34a7d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x34a7d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34a7dc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 24 | `0x34a7dc` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 25 | `0x34a7e0` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 26 | `0x34a7e0` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 27 | `0x34a7e0` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 28 | `0x34a7e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 29 | `0x34a7e8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34a7e8` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34a7e8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34a7e8` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34a7e8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34a7e8` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 35 | `0x34a7f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x34a7f4` | **CBRANCH** | `` | `(ram, 0x34a814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x34a7f4` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 38 | `0x34a7f4` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x34a7f8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x34a7f8` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 41 | `0x34a804` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 42 | `0x34a804` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34a804` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34a804` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34a804` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34a804` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34a804` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x34a80c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 49 | `0x34a80c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34a80c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34a80c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34a80c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34a80c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34a80c` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 55 | `0x34a810` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 56 | `0x34a810` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x34a820` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x34a820` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34a820` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34a820` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34a820` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34a820` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 63 | `0x34a820` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 64 | `0x34a824` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x34a824` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x34a824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 67 | `0x34a824` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34a824` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34a824` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000007b, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34a824` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34a824` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34a824` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 73 | `0x34a824` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 74 | `0x34a824` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 75 | `0x34a838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x34a838` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 77 | `0x34a838` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 78 | `0x34a838` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 79 | `0x34a838` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 80 | `0x34a838` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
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
| uVar2 | (unique, 0x34700, 4) | ? | — | 102 | 423 | 321 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 101 | 190 | 89 |
| uVar2 | (unique, 0x1000003b, 4) | ? | — | 101 | 422 | 321 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 64 | 421 | 357 |
| __ptr | (unique, 0x10000043, 8) | ? | — | 412 | 427 | 15 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 35 | 142 | 107 |
| uVar4 | (unique, 0x1000004b, 4) | ? | — | 413 | 425 | 12 |
| uVar4 | (unique, 0x1000004f, 4) | ? | — | 318 | 414 | 96 |
| uVar4 | (unique, 0x10000053, 4) | ? | — | 318 | 415 | 97 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 318 | 416 | 98 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 318 | 429 | 111 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 379 | 417 | 38 |
| __dest | (unique, 0x10000063, 8) | ? | — | 379 | 418 | 39 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 379 | 419 | 40 |
| __dest | (unique, 0x10000073, 8) | ? | — | 379 | 428 | 49 |
| __dest | (register, 0x4000, 8) | ? | — | 115 | 426 | 311 |
| v | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLshort * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x34700, 4) | 0x34a7d8 | INT_ZEXT@0x34a7d8, CAST@0x34a7dc |
| uVar4 | (register, 0x40c0, 4) | 0x34a820 | CAST@0x34a824 |
| __dest | (unique, 0x10000073, 8) | 0x34a820 | CAST@0x34a820 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34a780 | — |
| block_1 | BlockNode | B1 | 0x34a7a8 | — |
| block_2 | BlockNode | B2 | 0x34a7c0 | — |
| block_3 | BlockNode | B3 | 0x34a7d0 | — |
| block_4 | BlockNode | B4 | 0x34a7d8 | — |
| block_5 | BlockNode | B5 | 0x34a7d8 | — |
| block_6 | BlockNode | B6 | 0x34a7f8 | — |
| block_7 | BlockNode | B7 | 0x34a820 | — |
| stmt_0 | StmtNode | assignment | 0x34a780 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34a79c | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34a7a0 | 2 |
| expr_5 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34a7a4 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34a7a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x34a7c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34a7b4 | 5 |
| expr_11 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34a7b8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34a7bc | 7 |
| expr_15 | ExprNode | (ram, 0x990208, 8) (const, 0x200000001, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34a7c0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34a7c0 | 9 |
| expr_19 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34a7c0 | 10 |
| expr_21 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34a7c4 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34a7cc | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x34a7cc | 13 |
| expr_27 | ExprNode | None (ram, 0x34a81c, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x34a7cc | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34a7cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34a7d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34a7d4 | 17 |
| expr_35 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34a7d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x34a7d8 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x34a7d8 | 20 |
| expr_41 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34a7d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34a7d8 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34a7dc | 23 |
| expr_47 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34a7dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34a7e0 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34a7e0 | 26 |
| expr_53 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34a7e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | call | 0x34a7e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34a7e8 | 29 |
| expr_59 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34a7e8 | 30 |
| expr_61 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x73, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34a7e8 | 31 |
| expr_63 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x73, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34a7e8 | 32 |
| expr_65 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x73, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34a7e8 | 33 |
| expr_67 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x73, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34a7e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34a7f4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x34a7f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x34a814, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x34a7f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34a7f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34a7f8 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34a7f8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_82 | StmtNode | call | 0x34a804 | 41 |
| expr_83 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_84 | StmtNode | assignment | 0x34a804 | 42 |
| expr_85 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34a804 | 43 |
| expr_87 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34a804 | 44 |
| expr_89 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34a804 | 45 |
| expr_91 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34a804 | 46 |
| expr_93 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34a804 | 47 |
| expr_95 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | call | 0x34a80c | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34a80c | 49 |
| expr_99 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34a80c | 50 |
| expr_101 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34a80c | 51 |
| expr_103 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x80, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34a80c | 52 |
| expr_105 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x80, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34a80c | 53 |
| expr_107 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x80, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34a80c | 54 |
| expr_109 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34a810 | 55 |
| expr_111 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990204, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34a810 | 56 |
| expr_113 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34a820 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_116 | StmtNode | assignment | 0x34a820 | 58 |
| expr_117 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_118 | StmtNode | assignment | 0x34a820 | 59 |
| expr_119 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34a820 | 60 |
| expr_121 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34a820 | 61 |
| expr_123 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34a820 | 62 |
| expr_125 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34a820 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34a824 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34a824 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | store | 0x34a824 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x34a824 | 67 |
| expr_135 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34a824 | 68 |
| expr_137 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34a824 | 69 |
| expr_139 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000007b, 4), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34a824 | 70 |
| expr_141 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34a824 | 71 |
| expr_143 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34a824 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34a824 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34a824 | 74 |
| expr_149 | ExprNode | (unique, 0x100000af, 8) (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | return | 0x34a838 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34a838 | 76 |
| expr_153 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x34a838 | 77 |
| expr_155 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34a838 | 78 |
| expr_157 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34a838 | 79 |
| expr_159 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34a838 | 80 |
| expr_161 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34a780 | (unique, 0x1000004b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34a79c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34a7a0 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 3 | 0x34a7a4 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 4 | 0x34a7a4 | if ((unique, 0x31300, 1)) goto (ram, 0x34a7c0, 1) |  | (ram, 0x34a7c0, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x34a7b4 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 6 | 0x34a7b8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 7 | 0x34a7bc | (ram, 0x990208, 8) = copy((const, 0x200000001, 8)) | (ram, 0x990208, 8) | (const, 0x200000001, 8) | inferred |
| 8 | 0x34a7c0 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x34a7c0 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 10 | 0x34a7c0 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 11 | 0x34a7c4 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 12 | 0x34a7cc | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 13 | 0x34a7cc | if ((unique, 0x2200, 1)) goto (ram, 0x34a81c, 1) |  | (ram, 0x34a81c, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x34a7cc | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 15 | 0x34a7cc | (unique, 0x1000005b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901f8, 8) | inferred |
| 16 | 0x34a7d0 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x34a7d4 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 18 | 0x34a7d4 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 19 | 0x34a7d8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 20 | 0x34a7d8 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 21 | 0x34a7d8 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 22 | 0x34a7d8 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 23 | 0x34a7dc | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 24 | 0x34a7dc | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 25 | 0x34a7e0 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x34a7e0 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 27 | 0x34a7e0 | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34a7e8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 29 | 0x34a7e8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x73, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x73, 4) | inferred |
| 30 | 0x34a7e8 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x73, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x73, 4) | inferred |
| 31 | 0x34a7e8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x73, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x73, 4) | inferred |
| 32 | 0x34a7e8 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x73, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x73, 4) | inferred |
| 33 | 0x34a7e8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x73, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x73, 4) | inferred |
| 34 | 0x34a7e8 | (unique, 0x10000043, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000043, 8) | (ram, 0x9901f8, 8) | inferred |
| 35 | 0x34a7f4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x34a7f4 | if ((unique, 0x31600, 1)) goto (ram, 0x34a814, 1) |  | (ram, 0x34a814, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x34a7f4 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 38 | 0x34a7f4 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x34a7f8 | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 40 | 0x34a7f8 | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 41 | 0x34a804 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 42 | 0x34a804 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7d, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7d, 4) | inferred |
| 43 | 0x34a804 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x7d, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x7d, 4) | inferred |
| 44 | 0x34a804 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7d, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7d, 4) | inferred |
| 45 | 0x34a804 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7d, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7d, 4) | inferred |
| 46 | 0x34a804 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7d, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7d, 4) | inferred |
| 47 | 0x34a804 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x34a80c | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 49 | 0x34a80c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x80, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x80, 4) | inferred |
| 50 | 0x34a80c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x80, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x80, 4) | inferred |
| 51 | 0x34a80c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x80, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x80, 4) | inferred |
| 52 | 0x34a80c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x80, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x80, 4) | inferred |
| 53 | 0x34a80c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x80, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x80, 4) | inferred |
| 54 | 0x34a80c | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 55 | 0x34a810 | (unique, 0x10000057, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000057, 4) | (ram, 0x990204, 4) | inferred |
| 56 | 0x34a810 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x34a820 | (register, 0x40c0, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40c0, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 58 | 0x34a820 | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 59 | 0x34a820 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 60 | 0x34a820 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 61 | 0x34a820 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 62 | 0x34a820 | (ram, 0x9901f8, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000a3, 8) | inferred |
| 63 | 0x34a820 | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 64 | 0x34a824 | (unique, 0xb700, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ab, 4) | inferred |
| 65 | 0x34a824 | (unique, 0xe300, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 66 | 0x34a824 | *((unique, 0x100000af, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (unique, 0x4a500, 2) | exact |
| 67 | 0x34a824 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8e, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8e, 4) | inferred |
| 68 | 0x34a824 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8e, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8e, 4) | inferred |
| 69 | 0x34a824 | (ram, 0x990204, 4) = indirect((unique, 0x1000007b, 4), (const, 0x8e, 4)) | (ram, 0x990204, 4) | (unique, 0x1000007b, 4), (const, 0x8e, 4) | inferred |
| 70 | 0x34a824 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8e, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8e, 4) | inferred |
| 71 | 0x34a824 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8e, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8e, 4) | inferred |
| 72 | 0x34a824 | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 73 | 0x34a824 | (unique, 0x100000ab, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100000ab, 4) | (register, 0x40c0, 4) | inferred |
| 74 | 0x34a824 | (unique, 0x100000af, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000af, 8) | (unique, 0xe300, 8) | inferred |
| 75 | 0x34a838 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x34a838 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 77 | 0x34a838 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 78 | 0x34a838 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 79 | 0x34a838 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 80 | 0x34a838 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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
    BB0["Block 0\n0x34a780\n0x34a7a4"]
    BB1["Block 1\n0x34a7a8\n0x34a7bc"]
    BB2["Block 2\n0x34a7c0\n0x34a7cc"]
    BB3["Block 3\n0x34a7d0\n0x34a7d8"]
    BB4["Block 4\n0x34a7d8\n0x34a7d8"]
    BB5["Block 5\n0x34a7d8\n0x34a7f4"]
    BB6["Block 6\n0x34a7f8\n0x34a810"]
    BB7["Block 7\n0x34a820\n0x34a838"]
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
| 0 | 0x34a780 | 0x34a7a4 | 0 | 2 |
| 1 | 0x34a7a8 | 0x34a7bc | 1 | 1 |
| 2 | 0x34a7c0 | 0x34a7cc | 2 | 2 |
| 3 | 0x34a7d0 | 0x34a7d8 | 1 | 2 |
| 4 | 0x34a7d8 | 0x34a7d8 | 1 | 1 |
| 5 | 0x34a7d8 | 0x34a7f4 | 2 | 2 |
| 6 | 0x34a7f8 | 0x34a810 | 1 | 1 |
| 7 | 0x34a820 | 0x34a838 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34a780\n0x34a7a7"]
    BB1["Block 1\n0x34a7a8\n0x34a7bf"]
    BB2["Block 2\n0x34a7c0\n0x34a7cf"]
    BB3["Block 3\n0x34a7d0\n0x34a7f7"]
    BB4["Block 4\n0x34a7f8\n0x34a813"]
    BB5["Block 5\n0x34a814\n0x34a81b"]
    BB6["Block 6\n0x34a81c\n0x34a81f"]
    BB7["Block 7\n0x34a820\n0x34a83b"]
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
| 0 | 0x34a780 | 0x34a7a7 | 10 |
| 1 | 0x34a7a8 | 0x34a7bf | 6 |
| 2 | 0x34a7c0 | 0x34a7cf | 4 |
| 3 | 0x34a7d0 | 0x34a7f7 | 10 |
| 4 | 0x34a7f8 | 0x34a813 | 7 |
| 5 | 0x34a814 | 0x34a81b | 2 |
| 6 | 0x34a81c | 0x34a81f | 1 |
| 7 | 0x34a820 | 0x34a83b | 7 |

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
| parameter | v | GLshort * |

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
    emu_glTexCoord1sv["emu_glTexCoord1sv"]
    malloc_callee["malloc"]
    emu_glTexCoord1sv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord1sv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord1sv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34a7e8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34a804` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34a80c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867398` | — | — | INDIRECTION | No | Yes |
| `0x8898e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emu_glTexCoord1sv | — | WRITE | Yes | Yes |
