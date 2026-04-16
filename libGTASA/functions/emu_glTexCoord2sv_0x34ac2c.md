# Function: `emu_glTexCoord2sv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ac2c` |
| **Signature** | `void emu_glTexCoord2sv(GLshort * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x34ac2c` .. `0x34acfb` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:415
DWARF DIE: 3f744
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ac2c
 * Signature: void emu_glTexCoord2sv(GLshort * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GLshort * | GLshort
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLshort short | typedef GLshort short
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:415
   DWARF DIE: 3f744
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord2sv(GLshort *v)

{
  GLshort *pGVar1;
  int iVar2;
  uint uVar3;
  GLshort GVar4;
  GLshort GVar5;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar6;
  
  uVar6 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add2<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x, short y)
                       Unresolved local var: short * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0.field_0.TexCoordArray.type = VAF_Short;
    Imm.field_0.field_0.TexCoordArray.typeSize = 4;
    Imm.field_0._48_8_ = 0x400000002;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.TexCoordArray.num + Imm.field_0.field_0.TexCoordArray.typeSize;
  __dest = Imm.field_0.field_0.TexCoordArray.data;
  if (Imm.field_0.field_0.TexCoordArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.TexCoordArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.TexCoordArray.data;
    if (Imm.field_0.field_0.TexCoordArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar6);
      free((void *)__ptr);
      uVar6 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pGVar1 = (GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar6);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ac2c` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34ac48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34ac50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x34ac50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34ac54` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34ac58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x34ac58` | **CBRANCH** | `` | `(ram, 0x34ac74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34ac68` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 8 | `0x34ac6c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 9 | `0x34ac70` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x400000002, 8)` | Direct copy/assignment of a value |
| 10 | `0x34ac74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x34ac74` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x34ac74` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34ac78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 14 | `0x34ac80` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 15 | `0x34ac80` | **CBRANCH** | `` | `(ram, 0x34acd0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34ac80` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 17 | `0x34ac80` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 18 | `0x34ac84` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x34ac88` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x34ac88` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 21 | `0x34ac8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x34ac8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x34ac8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x34ac8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34ac90` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x34ac90` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 27 | `0x34ac94` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 28 | `0x34ac94` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000097, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x34ac94` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 30 | `0x34ac9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 31 | `0x34ac9c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34ac9c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34ac9c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34ac9c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34ac9c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34ac9c` | **COPY** | `(unique, 0x10000053, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 37 | `0x34aca8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x34aca8` | **CBRANCH** | `` | `(ram, 0x34acc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x34aca8` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 40 | `0x34aca8` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x34acac` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x34acac` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 43 | `0x34acb8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 44 | `0x34acb8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34acb8` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34acb8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34acb8` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34acb8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34acb8` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x34acc0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 51 | `0x34acc0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34acc0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34acc0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34acc0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34acc0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34acc0` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 57 | `0x34acc4` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 58 | `0x34acc4` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x34acd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000bb, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x34acd4` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x34acd4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34acd4` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34acd4` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34acd4` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34acd4` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34acd4` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000b3, 8)` | Direct copy/assignment of a value |
| 67 | `0x34acd4` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 68 | `0x34acd4` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 69 | `0x34acd4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 70 | `0x34acdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 71 | `0x34acdc` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34acdc` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34acdc` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000008b, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34acdc` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34acdc` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34acdc` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 77 | `0x34ace0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 78 | `0x34ace0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34ace0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34ace0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34ace0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34ace0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34ace0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x34acf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x34acf8` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 86 | `0x34acf8` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 87 | `0x34acf8` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 88 | `0x34acf8` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 89 | `0x34acf8` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | ? | — | 108 | 458 | 350 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 107 | 208 | 101 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 107 | 457 | 350 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 70 | 456 | 386 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 155 | 465 | 310 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 408 | 452 | 44 |
| __dest | (unique, 0x10000073, 8) | ? | — | 408 | 453 | 45 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 408 | 454 | 46 |
| __dest | (unique, 0x10000083, 8) | ? | — | 408 | 463 | 55 |
| __dest | (register, 0x4000, 8) | ? | — | 121 | 461 | 340 |
| v | (register, 0x4000, 8) | ? | — | 36 | 444 | 408 |
| __ptr | (unique, 0x10000053, 8) | ? | — | 447 | 462 | 15 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 41 | 158 | 117 |
| GVar4 | (unique, 0x4a500, 2) | ? | — | 36 | 155 | 119 |
| uVar6 | (unique, 0x1000005b, 4) | ? | — | 448 | 460 | 12 |
| uVar6 | (unique, 0x1000005f, 4) | ? | — | 341 | 449 | 108 |
| uVar6 | (unique, 0x10000063, 4) | ? | — | 341 | 450 | 109 |
| uVar6 | (unique, 0x10000067, 4) | ? | — | 341 | 451 | 110 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 341 | 464 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLshort * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34ac8c | INT_ZEXT@0x34ac8c, CAST@0x34ac90 |
| __dest | (unique, 0x10000083, 8) | 0x34acd4 | CAST@0x34acd4 |
| uVar6 | (register, 0x40c8, 4) | 0x34acd4 | CAST@0x34acd4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ac2c | — |
| block_1 | BlockNode | B1 | 0x34ac5c | — |
| block_2 | BlockNode | B2 | 0x34ac74 | — |
| block_3 | BlockNode | B3 | 0x34ac84 | — |
| block_4 | BlockNode | B4 | 0x34ac8c | — |
| block_5 | BlockNode | B5 | 0x34ac8c | — |
| block_6 | BlockNode | B6 | 0x34acac | — |
| block_7 | BlockNode | B7 | 0x34acd4 | — |
| stmt_0 | StmtNode | assignment | 0x34ac2c | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34ac48 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34ac50 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ac50 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ac54 | 4 |
| expr_9 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ac58 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34ac58 | 6 |
| expr_13 | ExprNode | None (ram, 0x34ac74, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ac68 | 7 |
| expr_15 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ac6c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ac70 | 9 |
| expr_19 | ExprNode | (ram, 0x990208, 8) (const, 0x400000002, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ac74 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ac74 | 11 |
| expr_23 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ac74 | 12 |
| expr_25 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ac78 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ac80 | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x34ac80 | 15 |
| expr_31 | ExprNode | None (ram, 0x34acd0, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ac80 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ac80 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ac84 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ac88 | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ac88 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x34ac8c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ac8c | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ac8c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ac8c | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ac90 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ac90 | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 4) (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34ac94 | 27 |
| expr_55 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ac94 | 28 |
| expr_57 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000097, 8), (const, 0x21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34ac94 | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_60 | StmtNode | call | 0x34ac9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ac9c | 31 |
| expr_63 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34ac9c | 32 |
| expr_65 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ac9c | 33 |
| expr_67 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ac9c | 34 |
| expr_69 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34ac9c | 35 |
| expr_71 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34ac9c | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34aca8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x34aca8 | 38 |
| expr_77 | ExprNode | None (ram, 0x34acc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x34aca8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34aca8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34acac | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34acac | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_86 | StmtNode | call | 0x34acb8 | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x34acb8 | 44 |
| expr_89 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34acb8 | 45 |
| expr_91 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34acb8 | 46 |
| expr_93 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34acb8 | 47 |
| expr_95 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34acb8 | 48 |
| expr_97 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34acb8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | call | 0x34acc0 | 50 |
| expr_101 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34acc0 | 51 |
| expr_103 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34acc0 | 52 |
| expr_105 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34acc0 | 53 |
| expr_107 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34acc0 | 54 |
| expr_109 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34acc0 | 55 |
| expr_111 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34acc0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34acc4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000067, 4) (ram, 0x990204, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34acc4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34acd4 | 59 |
| expr_119 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000bb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34acd4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34acd4 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x34acd4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (un... | — | — |
| stmt_126 | StmtNode | assignment | 0x34acd4 | 63 |
| expr_127 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34acd4 | 64 |
| expr_129 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34acd4 | 65 |
| expr_131 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34acd4 | 66 |
| expr_133 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34acd4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000083, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34acd4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 4) (register, 0x40c8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34acd4 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_140 | StmtNode | store | 0x34acdc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x34acdc | 71 |
| expr_143 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34acdc | 72 |
| expr_145 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34acdc | 73 |
| expr_147 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000008b, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34acdc | 74 |
| expr_149 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34acdc | 75 |
| expr_151 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34acdc | 76 |
| expr_153 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | store | 0x34ace0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ace0 | 78 |
| expr_157 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x9e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34ace0 | 79 |
| expr_159 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34ace0 | 80 |
| expr_161 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x9e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34ace0 | 81 |
| expr_163 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x9e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ace0 | 82 |
| expr_165 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ace0 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | return | 0x34acf8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34acf8 | 85 |
| expr_171 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34acf8 | 86 |
| expr_173 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34acf8 | 87 |
| expr_175 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34acf8 | 88 |
| expr_177 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34acf8 | 89 |
| expr_179 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ac2c | (unique, 0x1000005b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000005b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34ac48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34ac50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x34ac50 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 4 | 0x34ac54 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34ac58 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 6 | 0x34ac58 | if ((unique, 0x31300, 1)) goto (ram, 0x34ac74, 1) |  | (ram, 0x34ac74, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x34ac68 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 8 | 0x34ac6c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 9 | 0x34ac70 | (ram, 0x990208, 8) = copy((const, 0x400000002, 8)) | (ram, 0x990208, 8) | (const, 0x400000002, 8) | inferred |
| 10 | 0x34ac74 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x34ac74 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 12 | 0x34ac74 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 13 | 0x34ac78 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 14 | 0x34ac80 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x34ac80 | if ((unique, 0x2200, 1)) goto (ram, 0x34acd0, 1) |  | (ram, 0x34acd0, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x34ac80 | (unique, 0x1000005f, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000005b, 4) | inferred |
| 17 | 0x34ac80 | (unique, 0x1000006b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901f8, 8) | inferred |
| 18 | 0x34ac84 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x34ac88 | (register, 0x107, 1) = int_sless((unique, 0x1000008f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 20 | 0x34ac88 | (unique, 0x1000008f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000003b, 4) | inferred |
| 21 | 0x34ac8c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x34ac8c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 23 | 0x34ac8c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34ac8c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x34ac90 | (unique, 0x26500, 4) = int_sright((unique, 0x10000093, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | inferred |
| 26 | 0x34ac90 | (unique, 0x10000093, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000093, 4) | (unique, 0x34700, 4) | inferred |
| 27 | 0x34ac94 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x34ac94 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000097, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000097, 8), (const, 0x21, 8) | inferred |
| 29 | 0x34ac94 | (unique, 0x10000097, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000097, 8) | (unique, 0x6bc00, 8) | inferred |
| 30 | 0x34ac9c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 31 | 0x34ac9c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x79, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x79, 4) | inferred |
| 32 | 0x34ac9c | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x79, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x79, 4) | inferred |
| 33 | 0x34ac9c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x79, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x79, 4) | inferred |
| 34 | 0x34ac9c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x79, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x79, 4) | inferred |
| 35 | 0x34ac9c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x79, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x79, 4) | inferred |
| 36 | 0x34ac9c | (unique, 0x10000053, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000053, 8) | (ram, 0x9901f8, 8) | inferred |
| 37 | 0x34aca8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x34aca8 | if ((unique, 0x31600, 1)) goto (ram, 0x34acc8, 1) |  | (ram, 0x34acc8, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x34aca8 | (unique, 0x10000063, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x10000063, 4) | (unique, 0x1000005b, 4) | inferred |
| 40 | 0x34aca8 | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x34acac | (register, 0x4010, 8) = int_sext((unique, 0x1000009f, 4)) | (register, 0x4010, 8) | (unique, 0x1000009f, 4) | inferred |
| 42 | 0x34acac | (unique, 0x1000009f, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000005b, 4) | inferred |
| 43 | 0x34acb8 | (ram, 0x31bd80, 8)((unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 44 | 0x34acb8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x83, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x83, 4) | inferred |
| 45 | 0x34acb8 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x83, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x83, 4) | inferred |
| 46 | 0x34acb8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x83, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x83, 4) | inferred |
| 47 | 0x34acb8 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x83, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x83, 4) | inferred |
| 48 | 0x34acb8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x83, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x83, 4) | inferred |
| 49 | 0x34acb8 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x34acc0 | (ram, 0x32dd10, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | inferred |
| 51 | 0x34acc0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x86, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x86, 4) | inferred |
| 52 | 0x34acc0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x86, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x86, 4) | inferred |
| 53 | 0x34acc0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x86, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x86, 4) | inferred |
| 54 | 0x34acc0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x86, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x86, 4) | inferred |
| 55 | 0x34acc0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x86, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x86, 4) | inferred |
| 56 | 0x34acc0 | (unique, 0x100000ab, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8) | inferred |
| 57 | 0x34acc4 | (unique, 0x10000067, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000067, 4) | (ram, 0x990204, 4) | inferred |
| 58 | 0x34acc4 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x34acd4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000bb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000bb, 4) | inferred |
| 60 | 0x34acd4 | (unique, 0x100000bf, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 61 | 0x34acd4 | (register, 0x40c8, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (register, 0x40c8, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x100000... | inferred |
| 62 | 0x34acd4 | (unique, 0x10000083, 8) = phi((unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x100000... | inferred |
| 63 | 0x34acd4 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 64 | 0x34acd4 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 65 | 0x34acd4 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 66 | 0x34acd4 | (ram, 0x9901f8, 8) = copy((unique, 0x100000b3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000b3, 8) | inferred |
| 67 | 0x34acd4 | (unique, 0x100000b3, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000083, 8) | inferred |
| 68 | 0x34acd4 | (unique, 0x100000bb, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100000bb, 4) | (register, 0x40c8, 4) | inferred |
| 69 | 0x34acd4 | (unique, 0x22800, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000bf, 8) | inferred |
| 70 | 0x34acdc | *((unique, 0x22800, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | exact |
| 71 | 0x34acdc | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x9b, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x9b, 4) | inferred |
| 72 | 0x34acdc | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x9b, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x34acdc | (ram, 0x990204, 4) = indirect((unique, 0x1000008b, 4), (const, 0x9b, 4)) | (ram, 0x990204, 4) | (unique, 0x1000008b, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x34acdc | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x9b, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x34acdc | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x9b, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x9b, 4) | inferred |
| 76 | 0x34acdc | (unique, 0x1000008b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x23d00, 4) | inferred |
| 77 | 0x34ace0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 78 | 0x34ace0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x9e, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x9e, 4) | inferred |
| 79 | 0x34ace0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x9e, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x9e, 4) | inferred |
| 80 | 0x34ace0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x9e, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x9e, 4) | inferred |
| 81 | 0x34ace0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x9e, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x9e, 4) | inferred |
| 82 | 0x34ace0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x9e, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x9e, 4) | inferred |
| 83 | 0x34ace0 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 84 | 0x34acf8 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x34acf8 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 86 | 0x34acf8 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 87 | 0x34acf8 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 88 | 0x34acf8 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 89 | 0x34acf8 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34ac2c\n0x34ac58"]
    BB1["Block 1\n0x34ac5c\n0x34ac70"]
    BB2["Block 2\n0x34ac74\n0x34ac80"]
    BB3["Block 3\n0x34ac84\n0x34ac8c"]
    BB4["Block 4\n0x34ac8c\n0x34ac8c"]
    BB5["Block 5\n0x34ac8c\n0x34aca8"]
    BB6["Block 6\n0x34acac\n0x34acc4"]
    BB7["Block 7\n0x34acd4\n0x34acf8"]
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
| 0 | 0x34ac2c | 0x34ac58 | 0 | 2 |
| 1 | 0x34ac5c | 0x34ac70 | 1 | 1 |
| 2 | 0x34ac74 | 0x34ac80 | 2 | 2 |
| 3 | 0x34ac84 | 0x34ac8c | 1 | 2 |
| 4 | 0x34ac8c | 0x34ac8c | 1 | 1 |
| 5 | 0x34ac8c | 0x34aca8 | 2 | 2 |
| 6 | 0x34acac | 0x34acc4 | 1 | 1 |
| 7 | 0x34acd4 | 0x34acf8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34ac2c\n0x34ac5b"]
    BB1["Block 1\n0x34ac5c\n0x34ac73"]
    BB2["Block 2\n0x34ac74\n0x34ac83"]
    BB3["Block 3\n0x34ac84\n0x34acab"]
    BB4["Block 4\n0x34acac\n0x34acc7"]
    BB5["Block 5\n0x34acc8\n0x34accf"]
    BB6["Block 6\n0x34acd0\n0x34acd3"]
    BB7["Block 7\n0x34acd4\n0x34acfb"]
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
| 0 | 0x34ac2c | 0x34ac5b | 12 |
| 1 | 0x34ac5c | 0x34ac73 | 6 |
| 2 | 0x34ac74 | 0x34ac83 | 4 |
| 3 | 0x34ac84 | 0x34acab | 10 |
| 4 | 0x34acac | 0x34acc7 | 7 |
| 5 | 0x34acc8 | 0x34accf | 2 |
| 6 | 0x34acd0 | 0x34acd3 | 1 |
| 7 | 0x34acd4 | 0x34acfb | 10 |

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
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord2sv["emu_glTexCoord2sv"]
    malloc_callee["malloc"]
    emu_glTexCoord2sv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord2sv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord2sv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34ac9c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34acb8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34acc0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673c8` | — | — | INDIRECTION | No | Yes |
| `0x8899f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord2sv | — | WRITE | Yes | Yes |
