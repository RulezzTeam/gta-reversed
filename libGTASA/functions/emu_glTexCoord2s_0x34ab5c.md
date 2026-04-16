# Function: `emu_glTexCoord2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ab5c` |
| **Signature** | `void emu_glTexCoord2s(GLshort s, GLshort t)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x34ab5c` .. `0x34ac2b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:411
DWARF DIE: 3f6b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ab5c
 * Signature: void emu_glTexCoord2s(GLshort s, GLshort t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLshort short | typedef GLshort short
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GLshort * | GLshort
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* EmuImmRendering.cpp:411
   DWARF DIE: 3f6b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord2s(GLshort s,GLshort t)

{
  GLshort *pGVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add2<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x, short y)
                       Unresolved local var: short * ptr@[???] */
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
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pGVar1 = (GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pGVar1 = s;
  pGVar1[1] = t;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34ab5c` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34ab84` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34ab88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34ab88` | **CBRANCH** | `` | `(ram, 0x34aba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34ab98` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 5 | `0x34ab9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x34aba0` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x400000002, 8)` | Direct copy/assignment of a value |
| 7 | `0x34aba4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34aba4` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34aba4` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34aba8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34abb0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34abb0` | **CBRANCH** | `` | `(ram, 0x34ac00, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34abb0` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 14 | `0x34abb0` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 15 | `0x34abb4` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34abb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34abb8` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 18 | `0x34abbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34abbc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34abbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34abbc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34abc0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34abc0` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34abc4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34abc4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34abc4` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34abcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34abcc` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34abcc` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34abcc` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34abcc` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34abcc` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34abcc` | **COPY** | `(unique, 0x1000004b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 34 | `0x34abd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34abd8` | **CBRANCH** | `` | `(ram, 0x34abf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34abd8` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 37 | `0x34abd8` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34abdc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000097, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34abdc` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| 40 | `0x34abe8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 41 | `0x34abe8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34abe8` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34abe8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34abe8` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34abe8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34abe8` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34abf0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 48 | `0x34abf0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34abf0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34abf0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34abf0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34abf0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34abf0` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 54 | `0x34abf4` | **COPY** | `(unique, 0x1000005f, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 55 | `0x34abf4` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34ac04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000b3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34ac04` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34ac04` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x1000005f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34ac04` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x10000073...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34ac04` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34ac04` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34ac04` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34ac04` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000ab, 8)` | Direct copy/assignment of a value |
| 64 | `0x34ac04` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 65 | `0x34ac04` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 66 | `0x34ac04` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 67 | `0x34ac0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2)` | Store value to memory address |
| 68 | `0x34ac0c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34ac0c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ac0c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x10000083, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34ac0c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34ac0c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34ac0c` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 74 | `0x34ac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 75 | `0x34ac10` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ac10` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34ac10` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ac10` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34ac10` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34ac10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x34ac28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x34ac28` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 83 | `0x34ac28` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 84 | `0x34ac28` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 85 | `0x34ac28` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 86 | `0x34ac28` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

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
| s | (register, 0x4000, 2) | ? | — | 151 | 151 | 0 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 104 | 463 | 359 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 103 | 206 | 103 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 103 | 462 | 359 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 66 | 461 | 395 |
| t | (register, 0x4008, 2) | ? | — | 154 | 154 | 0 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 151 | 470 | 319 |
| uVar4 | (unique, 0x10000053, 4) | ? | — | 453 | 465 | 12 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 347 | 454 | 107 |
| uVar4 | (unique, 0x1000005b, 4) | ? | — | 347 | 455 | 108 |
| uVar4 | (unique, 0x1000005f, 4) | ? | — | 347 | 456 | 109 |
| uVar4 | (register, 0x40c8, 4) | ? | — | 347 | 469 | 122 |
| __dest | (unique, 0x10000063, 8) | ? | — | 414 | 457 | 43 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 414 | 458 | 44 |
| __dest | (unique, 0x10000073, 8) | ? | — | 414 | 459 | 45 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 414 | 468 | 54 |
| __dest | (register, 0x4000, 8) | ? | — | 117 | 466 | 349 |
| __ptr | (unique, 0x1000004b, 8) | ? | — | 452 | 467 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLshort short | 1 |
| t | typedef GLshort short | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34abbc | INT_ZEXT@0x34abbc, CAST@0x34abc0 |
| uVar4 | (register, 0x40c8, 4) | 0x34ac04 | CAST@0x34ac04 |
| __dest | (unique, 0x1000007b, 8) | 0x34ac04 | CAST@0x34ac04 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ab5c | — |
| block_1 | BlockNode | B1 | 0x34ab8c | — |
| block_2 | BlockNode | B2 | 0x34aba4 | — |
| block_3 | BlockNode | B3 | 0x34abb4 | — |
| block_4 | BlockNode | B4 | 0x34abbc | — |
| block_5 | BlockNode | B5 | 0x34abbc | — |
| block_6 | BlockNode | B6 | 0x34abdc | — |
| block_7 | BlockNode | B7 | 0x34ac04 | — |
| stmt_0 | StmtNode | assignment | 0x34ab5c | 0 |
| expr_1 | ExprNode | (unique, 0x10000053, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ab84 | 1 |
| expr_3 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ab88 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34ab88 | 3 |
| expr_7 | ExprNode | None (ram, 0x34aba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ab98 | 4 |
| expr_9 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ab9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34aba0 | 6 |
| expr_13 | ExprNode | (ram, 0x990208, 8) (const, 0x400000002, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34aba4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34aba4 | 8 |
| expr_17 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34aba4 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34aba8 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34abb0 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34abb0 | 12 |
| expr_25 | ExprNode | None (ram, 0x34ac00, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34abb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 4) (unique, 0x10000053, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34abb0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000063, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34abb4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34abb8 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x10000087, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34abb8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000087, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34abbc | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34abbc | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34abbc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34abbc | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34abc0 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000008b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34abc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34abc4 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34abc4 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000008f, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34abc4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34abcc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34abcc | 28 |
| expr_57 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x75, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34abcc | 29 |
| expr_59 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x75, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34abcc | 30 |
| expr_61 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x75, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34abcc | 31 |
| expr_63 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34abcc | 32 |
| expr_65 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x75, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34abcc | 33 |
| expr_67 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34abd8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34abd8 | 35 |
| expr_71 | ExprNode | None (ram, 0x34abf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34abd8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x10000053, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34abd8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34abdc | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x10000097, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34abdc | 39 |
| expr_79 | ExprNode | (unique, 0x10000097, 4) (unique, 0x10000053, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34abe8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34abe8 | 41 |
| expr_83 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34abe8 | 42 |
| expr_85 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34abe8 | 43 |
| expr_87 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34abe8 | 44 |
| expr_89 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34abe8 | 45 |
| expr_91 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34abe8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34abf0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34abf0 | 48 |
| expr_97 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34abf0 | 49 |
| expr_99 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34abf0 | 50 |
| expr_101 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34abf0 | 51 |
| expr_103 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34abf0 | 52 |
| expr_105 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34abf0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34abf4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005f, 4) (ram, 0x990204, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34abf4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ac04 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000b3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ac04 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b7, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ac04 | 58 |
| expr_117 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000057, 4), (unique, 0x1000005b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34ac04 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000063, 8), (unique, 0x1000006b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34ac04 | 60 |
| expr_121 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ac04 | 61 |
| expr_123 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34ac04 | 62 |
| expr_125 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34ac04 | 63 |
| expr_127 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ac04 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ac04 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b3, 4) (register, 0x40c8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ac04 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34ac0c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x34ac0c | 68 |
| expr_137 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x97, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ac0c | 69 |
| expr_139 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ac0c | 70 |
| expr_141 | ExprNode | (ram, 0x990204, 4) (unique, 0x10000083, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ac0c | 71 |
| expr_143 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ac0c | 72 |
| expr_145 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ac0c | 73 |
| expr_147 | ExprNode | (unique, 0x10000083, 4) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | store | 0x34ac10 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ac10 | 75 |
| expr_151 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x9a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ac10 | 76 |
| expr_153 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ac10 | 77 |
| expr_155 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ac10 | 78 |
| expr_157 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34ac10 | 79 |
| expr_159 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34ac10 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | return | 0x34ac28 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ac28 | 82 |
| expr_165 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ac28 | 83 |
| expr_167 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34ac28 | 84 |
| expr_169 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34ac28 | 85 |
| expr_171 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34ac28 | 86 |
| expr_173 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34ab5c | (unique, 0x10000053, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000053, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34ab84 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34ab88 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34ab88 | if ((unique, 0x31300, 1)) goto (ram, 0x34aba4, 1) |  | (ram, 0x34aba4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34ab98 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 5 | 0x34ab9c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 6 | 0x34aba0 | (ram, 0x990208, 8) = copy((const, 0x400000002, 8)) | (ram, 0x990208, 8) | (const, 0x400000002, 8) | inferred |
| 7 | 0x34aba4 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34aba4 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 9 | 0x34aba4 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 10 | 0x34aba8 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34abb0 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34abb0 | if ((unique, 0x2200, 1)) goto (ram, 0x34ac00, 1) |  | (ram, 0x34ac00, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34abb0 | (unique, 0x10000057, 4) = copy((unique, 0x10000053, 4)) | (unique, 0x10000057, 4) | (unique, 0x10000053, 4) | inferred |
| 14 | 0x34abb0 | (unique, 0x10000063, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000063, 8) | (ram, 0x9901f8, 8) | inferred |
| 15 | 0x34abb4 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34abb8 | (register, 0x107, 1) = int_sless((unique, 0x10000087, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000087, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34abb8 | (unique, 0x10000087, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x10000087, 4) | (unique, 0x1000003b, 4) | inferred |
| 18 | 0x34abbc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34abbc | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 20 | 0x34abbc | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34abbc | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34abc0 | (unique, 0x26500, 4) = int_sright((unique, 0x1000008b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000008b, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34abc0 | (unique, 0x1000008b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000008b, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34abc4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34abc4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000008f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000008f, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34abc4 | (unique, 0x1000008f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000008f, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34abcc | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34abcc | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x75, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x75, 4) | inferred |
| 29 | 0x34abcc | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x75, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x75, 4) | inferred |
| 30 | 0x34abcc | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x75, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x75, 4) | inferred |
| 31 | 0x34abcc | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x75, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x75, 4) | inferred |
| 32 | 0x34abcc | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x75, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x75, 4) | inferred |
| 33 | 0x34abcc | (unique, 0x1000004b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000004b, 8) | (ram, 0x9901f8, 8) | inferred |
| 34 | 0x34abd8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34abd8 | if ((unique, 0x31600, 1)) goto (ram, 0x34abf8, 1) |  | (ram, 0x34abf8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34abd8 | (unique, 0x1000005b, 4) = copy((unique, 0x10000053, 4)) | (unique, 0x1000005b, 4) | (unique, 0x10000053, 4) | inferred |
| 37 | 0x34abd8 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34abdc | (register, 0x4010, 8) = int_sext((unique, 0x10000097, 4)) | (register, 0x4010, 8) | (unique, 0x10000097, 4) | inferred |
| 39 | 0x34abdc | (unique, 0x10000097, 4) = cast((unique, 0x10000053, 4)) | (unique, 0x10000097, 4) | (unique, 0x10000053, 4) | inferred |
| 40 | 0x34abe8 | (ram, 0x31bd80, 8)((unique, 0x1000009b, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 41 | 0x34abe8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7f, 4) | inferred |
| 42 | 0x34abe8 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x7f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x7f, 4) | inferred |
| 43 | 0x34abe8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7f, 4) | inferred |
| 44 | 0x34abe8 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7f, 4) | inferred |
| 45 | 0x34abe8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7f, 4) | inferred |
| 46 | 0x34abe8 | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34abf0 | (ram, 0x32dd10, 8)((unique, 0x100000a3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000a3, 8) | inferred |
| 48 | 0x34abf0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x82, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x82, 4) | inferred |
| 49 | 0x34abf0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x82, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x82, 4) | inferred |
| 50 | 0x34abf0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x82, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x82, 4) | inferred |
| 51 | 0x34abf0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x82, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x82, 4) | inferred |
| 52 | 0x34abf0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x82, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x82, 4) | inferred |
| 53 | 0x34abf0 | (unique, 0x100000a3, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000004b, 8) | inferred |
| 54 | 0x34abf4 | (unique, 0x1000005f, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000005f, 4) | (ram, 0x990204, 4) | inferred |
| 55 | 0x34abf4 | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34ac04 | (unique, 0xb700, 8) = int_sext((unique, 0x100000b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000b3, 4) | inferred |
| 57 | 0x34ac04 | (unique, 0x100000b7, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000b7, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34ac04 | (register, 0x40c8, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x1000005f, 4)) | (register, 0x40c8, 4) | (unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x100000... | inferred |
| 59 | 0x34ac04 | (unique, 0x1000007b, 8) = phi((unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x100000... | inferred |
| 60 | 0x34ac04 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 61 | 0x34ac04 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 62 | 0x34ac04 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 63 | 0x34ac04 | (ram, 0x9901f8, 8) = copy((unique, 0x100000ab, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000ab, 8) | inferred |
| 64 | 0x34ac04 | (unique, 0x100000ab, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000007b, 8) | inferred |
| 65 | 0x34ac04 | (unique, 0x100000b3, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100000b3, 4) | (register, 0x40c8, 4) | inferred |
| 66 | 0x34ac04 | (unique, 0x22800, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000b7, 8) | inferred |
| 67 | 0x34ac0c | *((unique, 0x22800, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2) | exact |
| 68 | 0x34ac0c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x97, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x97, 4) | inferred |
| 69 | 0x34ac0c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x97, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x97, 4) | inferred |
| 70 | 0x34ac0c | (ram, 0x990204, 4) = indirect((unique, 0x10000083, 4), (const, 0x97, 4)) | (ram, 0x990204, 4) | (unique, 0x10000083, 4), (const, 0x97, 4) | inferred |
| 71 | 0x34ac0c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x97, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x97, 4) | inferred |
| 72 | 0x34ac0c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x97, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x97, 4) | inferred |
| 73 | 0x34ac0c | (unique, 0x10000083, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000083, 4) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x34ac10 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 75 | 0x34ac10 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x9a, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x9a, 4) | inferred |
| 76 | 0x34ac10 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x9a, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x9a, 4) | inferred |
| 77 | 0x34ac10 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x9a, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x9a, 4) | inferred |
| 78 | 0x34ac10 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x9a, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x9a, 4) | inferred |
| 79 | 0x34ac10 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x9a, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x9a, 4) | inferred |
| 80 | 0x34ac10 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 81 | 0x34ac28 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x34ac28 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 83 | 0x34ac28 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 84 | 0x34ac28 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 85 | 0x34ac28 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 86 | 0x34ac28 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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
    BB0["Block 0\n0x34ab5c\n0x34ab88"]
    BB1["Block 1\n0x34ab8c\n0x34aba0"]
    BB2["Block 2\n0x34aba4\n0x34abb0"]
    BB3["Block 3\n0x34abb4\n0x34abbc"]
    BB4["Block 4\n0x34abbc\n0x34abbc"]
    BB5["Block 5\n0x34abbc\n0x34abd8"]
    BB6["Block 6\n0x34abdc\n0x34abf4"]
    BB7["Block 7\n0x34ac04\n0x34ac28"]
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
| 0 | 0x34ab5c | 0x34ab88 | 0 | 2 |
| 1 | 0x34ab8c | 0x34aba0 | 1 | 1 |
| 2 | 0x34aba4 | 0x34abb0 | 2 | 2 |
| 3 | 0x34abb4 | 0x34abbc | 1 | 2 |
| 4 | 0x34abbc | 0x34abbc | 1 | 1 |
| 5 | 0x34abbc | 0x34abd8 | 2 | 2 |
| 6 | 0x34abdc | 0x34abf4 | 1 | 1 |
| 7 | 0x34ac04 | 0x34ac28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34ab5c\n0x34ab8b"]
    BB1["Block 1\n0x34ab8c\n0x34aba3"]
    BB2["Block 2\n0x34aba4\n0x34abb3"]
    BB3["Block 3\n0x34abb4\n0x34abdb"]
    BB4["Block 4\n0x34abdc\n0x34abf7"]
    BB5["Block 5\n0x34abf8\n0x34abff"]
    BB6["Block 6\n0x34ac00\n0x34ac03"]
    BB7["Block 7\n0x34ac04\n0x34ac2b"]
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
| 0 | 0x34ab5c | 0x34ab8b | 12 |
| 1 | 0x34ab8c | 0x34aba3 | 6 |
| 2 | 0x34aba4 | 0x34abb3 | 4 |
| 3 | 0x34abb4 | 0x34abdb | 10 |
| 4 | 0x34abdc | 0x34abf7 | 7 |
| 5 | 0x34abf8 | 0x34abff | 2 |
| 6 | 0x34ac00 | 0x34ac03 | 1 |
| 7 | 0x34ac04 | 0x34ac2b | 10 |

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
| parameter | t | typedef GLshort short |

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
    emu_glTexCoord2s["emu_glTexCoord2s"]
    malloc_callee["malloc"]
    emu_glTexCoord2s -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord2s -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord2s -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34abcc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34abe8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34abf0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673c0` | — | — | INDIRECTION | No | Yes |
| `0x8899c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord2s | — | WRITE | Yes | Yes |
