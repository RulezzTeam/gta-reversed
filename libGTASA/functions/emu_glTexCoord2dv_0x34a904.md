# Function: `emu_glTexCoord2dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34a904` |
| **Signature** | `void emu_glTexCoord2dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x34a904` .. `0x34a9cf` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:399
DWARF DIE: 3f4e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34a904
 * Signature: void emu_glTexCoord2dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: GLdouble * | GLdouble
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:399
   DWARF DIE: 3f4e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord2dv(GLdouble *v)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  
  uVar4 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add2<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y)
                       Unresolved local var: float * ptr@[???] */
  dVar6 = *v;
  dVar5 = v[1];
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0._48_8_ = 0x800000002;
    Imm.field_0.field_0.TexCoordArray.typeSize = 8;
    Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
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
  pfVar1 = (float *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pfVar1 = (float)dVar6;
  pfVar1[1] = (float)dVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34a904` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34a924` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34a924` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x34a924` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34a928` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34a92c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x34a92c` | **CBRANCH** | `` | `(ram, 0x34a944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34a938` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x800000002, 8)` | Direct copy/assignment of a value |
| 8 | `0x34a93c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 9 | `0x34a940` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x34a944` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x34a944` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x34a944` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34a948` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 14 | `0x34a94c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 15 | `0x34a950` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x34a958` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 17 | `0x34a958` | **CBRANCH** | `` | `(ram, 0x34a9a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34a958` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 19 | `0x34a958` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 20 | `0x34a95c` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 21 | `0x34a960` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x34a960` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 23 | `0x34a964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34a964` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x34a964` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x34a964` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34a968` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0x34a968` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 29 | `0x34a96c` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 30 | `0x34a96c` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000097, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x34a96c` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 32 | `0x34a974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 33 | `0x34a974` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34a974` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34a974` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34a974` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34a974` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34a974` | **COPY** | `(unique, 0x10000053, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 39 | `0x34a980` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x34a980` | **CBRANCH** | `` | `(ram, 0x34a9a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x34a980` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 42 | `0x34a980` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x34a984` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x34a984` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 45 | `0x34a990` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 46 | `0x34a990` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34a990` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34a990` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34a990` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34a990` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34a990` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x34a998` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 53 | `0x34a998` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34a998` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34a998` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34a998` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34a998` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34a998` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 59 | `0x34a99c` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 60 | `0x34a99c` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x34a9ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000bb, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x34a9ac` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x34a9ac` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34a9ac` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34a9ac` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34a9ac` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34a9ac` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34a9ac` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000b3, 8)` | Direct copy/assignment of a value |
| 69 | `0x34a9ac` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 70 | `0x34a9ac` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 71 | `0x34a9ac` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 72 | `0x34a9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4)` | Store value to memory address |
| 73 | `0x34a9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 74 | `0x34a9b4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34a9b4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000008b, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34a9b4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34a9b4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x34a9b4` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 86 | `0x34a9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x34a9cc` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 88 | `0x34a9cc` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 89 | `0x34a9cc` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 90 | `0x34a9cc` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 91 | `0x34a9cc` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar6 | (register, 0x5020, 8) | ? | — | 35 | 66 | 31 |
| v | (register, 0x4000, 8) | ? | — | 35 | 525 | 490 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 489 | 533 | 44 |
| __dest | (unique, 0x10000073, 8) | ? | — | 489 | 534 | 45 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 489 | 535 | 46 |
| __dest | (unique, 0x10000083, 8) | ? | — | 489 | 544 | 55 |
| __dest | (register, 0x4000, 8) | ? | — | 130 | 542 | 412 |
| __ptr | (unique, 0x10000053, 8) | ? | — | 528 | 543 | 15 |
| dVar5 | (register, 0x5000, 8) | ? | — | 40 | 71 | 31 |
| uVar4 | (unique, 0x1000005b, 4) | ? | — | 529 | 541 | 12 |
| uVar4 | (unique, 0x1000005f, 4) | ? | — | 418 | 530 | 112 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 418 | 531 | 113 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 418 | 532 | 114 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 418 | 545 | 127 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 163 | 546 | 383 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 117 | 539 | 422 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 116 | 219 | 103 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 116 | 538 | 422 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 79 | 537 | 458 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x10000083, 8) | 0x34a9ac | CAST@0x34a9ac |
| uVar4 | (register, 0x40b8, 4) | 0x34a9ac | CAST@0x34a9ac |
| uVar3 | (unique, 0x34700, 4) | 0x34a964 | INT_ZEXT@0x34a964, CAST@0x34a968 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34a904 | — |
| block_1 | BlockNode | B1 | 0x34a930 | — |
| block_2 | BlockNode | B2 | 0x34a944 | — |
| block_3 | BlockNode | B3 | 0x34a95c | — |
| block_4 | BlockNode | B4 | 0x34a964 | — |
| block_5 | BlockNode | B5 | 0x34a964 | — |
| block_6 | BlockNode | B6 | 0x34a984 | — |
| block_7 | BlockNode | B7 | 0x34a9ac | — |
| stmt_0 | StmtNode | assignment | 0x34a904 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34a924 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34a924 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34a924 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34a928 | 4 |
| expr_9 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34a92c | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34a92c | 6 |
| expr_13 | ExprNode | None (ram, 0x34a944, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34a938 | 7 |
| expr_15 | ExprNode | (ram, 0x990208, 8) (const, 0x800000002, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34a93c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34a940 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34a944 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34a944 | 11 |
| expr_23 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34a944 | 12 |
| expr_25 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34a948 | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34a94c | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34a950 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34a958 | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34a958 | 17 |
| expr_35 | ExprNode | None (ram, 0x34a9a8, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34a958 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34a958 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34a95c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34a960 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34a960 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34a964 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34a964 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34a964 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34a964 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34a968 | 27 |
| expr_55 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34a968 | 28 |
| expr_57 | ExprNode | (unique, 0x10000093, 4) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34a96c | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34a96c | 30 |
| expr_61 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000097, 8), (const, 0x21, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34a96c | 31 |
| expr_63 | ExprNode | (unique, 0x10000097, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | call | 0x34a974 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34a974 | 33 |
| expr_67 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34a974 | 34 |
| expr_69 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34a974 | 35 |
| expr_71 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34a974 | 36 |
| expr_73 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x82, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34a974 | 37 |
| expr_75 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x82, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34a974 | 38 |
| expr_77 | ExprNode | (unique, 0x10000053, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34a980 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x34a980 | 40 |
| expr_81 | ExprNode | None (ram, 0x34a9a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x34a980 | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34a980 | 42 |
| expr_85 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34a984 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34a984 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_90 | StmtNode | call | 0x34a990 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x34a990 | 46 |
| expr_93 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34a990 | 47 |
| expr_95 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34a990 | 48 |
| expr_97 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34a990 | 49 |
| expr_99 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34a990 | 50 |
| expr_101 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34a990 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x34a998 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34a998 | 53 |
| expr_107 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34a998 | 54 |
| expr_109 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34a998 | 55 |
| expr_111 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34a998 | 56 |
| expr_113 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34a998 | 57 |
| expr_115 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34a998 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34a99c | 59 |
| expr_119 | ExprNode | (unique, 0x10000067, 4) (ram, 0x990204, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34a99c | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34a9ac | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000bb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34a9ac | 62 |
| expr_125 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34a9ac | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x34a9ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x34a9ac | 65 |
| expr_131 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34a9ac | 66 |
| expr_133 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34a9ac | 67 |
| expr_135 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34a9ac | 68 |
| expr_137 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34a9ac | 69 |
| expr_139 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000083, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34a9ac | 70 |
| expr_141 | ExprNode | (unique, 0x100000bb, 4) (register, 0x40b8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34a9ac | 71 |
| expr_143 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_144 | StmtNode | store | 0x34a9b4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | store | 0x34a9b4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34a9b4 | 74 |
| expr_149 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34a9b4 | 75 |
| expr_151 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34a9b4 | 76 |
| expr_153 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34a9b4 | 77 |
| expr_155 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34a9b4 | 78 |
| expr_157 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000008b, 4), (const, 0xa3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34a9b4 | 79 |
| expr_159 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34a9b4 | 80 |
| expr_161 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34a9b4 | 81 |
| expr_163 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34a9b4 | 82 |
| expr_165 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34a9b4 | 83 |
| expr_167 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34a9b4 | 84 |
| expr_169 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34a9b4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | return | 0x34a9cc | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34a9cc | 87 |
| expr_175 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34a9cc | 88 |
| expr_177 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34a9cc | 89 |
| expr_179 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34a9cc | 90 |
| expr_181 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34a9cc | 91 |
| expr_183 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34a904 | (unique, 0x1000005b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000005b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34a924 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34a924 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x34a924 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x34a928 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34a92c | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 6 | 0x34a92c | if ((unique, 0x31300, 1)) goto (ram, 0x34a944, 1) |  | (ram, 0x34a944, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x34a938 | (ram, 0x990208, 8) = copy((const, 0x800000002, 8)) | (ram, 0x990208, 8) | (const, 0x800000002, 8) | inferred |
| 8 | 0x34a93c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 9 | 0x34a940 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x34a944 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x34a944 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 12 | 0x34a944 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 13 | 0x34a948 | (register, 0x5100, 4) = float2float((register, 0x5020, 8)) | (register, 0x5100, 4) | (register, 0x5020, 8) | inferred |
| 14 | 0x34a94c | (register, 0x5120, 4) = float2float((register, 0x5000, 8)) | (register, 0x5120, 4) | (register, 0x5000, 8) | inferred |
| 15 | 0x34a950 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 16 | 0x34a958 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x34a958 | if ((unique, 0x2200, 1)) goto (ram, 0x34a9a8, 1) |  | (ram, 0x34a9a8, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x34a958 | (unique, 0x1000005f, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000005b, 4) | inferred |
| 19 | 0x34a958 | (unique, 0x1000006b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901f8, 8) | inferred |
| 20 | 0x34a95c | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x34a960 | (register, 0x107, 1) = int_sless((unique, 0x1000008f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 22 | 0x34a960 | (unique, 0x1000008f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000003b, 4) | inferred |
| 23 | 0x34a964 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x34a964 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 25 | 0x34a964 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 26 | 0x34a964 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x34a968 | (unique, 0x26500, 4) = int_sright((unique, 0x10000093, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | inferred |
| 28 | 0x34a968 | (unique, 0x10000093, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000093, 4) | (unique, 0x34700, 4) | inferred |
| 29 | 0x34a96c | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x34a96c | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000097, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000097, 8), (const, 0x21, 8) | inferred |
| 31 | 0x34a96c | (unique, 0x10000097, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000097, 8) | (unique, 0x6bc00, 8) | inferred |
| 32 | 0x34a974 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 33 | 0x34a974 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x82, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x82, 4) | inferred |
| 34 | 0x34a974 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x82, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x82, 4) | inferred |
| 35 | 0x34a974 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x82, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x82, 4) | inferred |
| 36 | 0x34a974 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x82, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x82, 4) | inferred |
| 37 | 0x34a974 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x82, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x82, 4) | inferred |
| 38 | 0x34a974 | (unique, 0x10000053, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000053, 8) | (ram, 0x9901f8, 8) | inferred |
| 39 | 0x34a980 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34a980 | if ((unique, 0x31600, 1)) goto (ram, 0x34a9a0, 1) |  | (ram, 0x34a9a0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x34a980 | (unique, 0x10000063, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x10000063, 4) | (unique, 0x1000005b, 4) | inferred |
| 42 | 0x34a980 | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x34a984 | (register, 0x4010, 8) = int_sext((unique, 0x1000009f, 4)) | (register, 0x4010, 8) | (unique, 0x1000009f, 4) | inferred |
| 44 | 0x34a984 | (unique, 0x1000009f, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000005b, 4) | inferred |
| 45 | 0x34a990 | (ram, 0x31bd80, 8)((unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 46 | 0x34a990 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8c, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8c, 4) | inferred |
| 47 | 0x34a990 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8c, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8c, 4) | inferred |
| 48 | 0x34a990 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8c, 4) | inferred |
| 49 | 0x34a990 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8c, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8c, 4) | inferred |
| 50 | 0x34a990 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x34a990 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x34a998 | (ram, 0x32dd10, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | inferred |
| 53 | 0x34a998 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8f, 4) | inferred |
| 54 | 0x34a998 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8f, 4) | inferred |
| 55 | 0x34a998 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8f, 4) | inferred |
| 56 | 0x34a998 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8f, 4) | inferred |
| 57 | 0x34a998 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8f, 4) | inferred |
| 58 | 0x34a998 | (unique, 0x100000ab, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8) | inferred |
| 59 | 0x34a99c | (unique, 0x10000067, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000067, 4) | (ram, 0x990204, 4) | inferred |
| 60 | 0x34a99c | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x34a9ac | (unique, 0xb700, 8) = int_sext((unique, 0x100000bb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000bb, 4) | inferred |
| 62 | 0x34a9ac | (unique, 0x100000bf, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 63 | 0x34a9ac | (register, 0x40b8, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (register, 0x40b8, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x100000... | inferred |
| 64 | 0x34a9ac | (unique, 0x10000083, 8) = phi((unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x100000... | inferred |
| 65 | 0x34a9ac | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 66 | 0x34a9ac | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 67 | 0x34a9ac | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 68 | 0x34a9ac | (ram, 0x9901f8, 8) = copy((unique, 0x100000b3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000b3, 8) | inferred |
| 69 | 0x34a9ac | (unique, 0x100000b3, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000083, 8) | inferred |
| 70 | 0x34a9ac | (unique, 0x100000bb, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000bb, 4) | (register, 0x40b8, 4) | inferred |
| 71 | 0x34a9ac | (unique, 0x22800, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000bf, 8) | inferred |
| 72 | 0x34a9b4 | *((unique, 0x22800, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4) | exact |
| 73 | 0x34a9b4 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 74 | 0x34a9b4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa3, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa3, 4) | inferred |
| 75 | 0x34a9b4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa5, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa5, 4) | inferred |
| 76 | 0x34a9b4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa3, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa3, 4) | inferred |
| 77 | 0x34a9b4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa5, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa5, 4) | inferred |
| 78 | 0x34a9b4 | (ram, 0x990204, 4) = indirect((unique, 0x1000008b, 4), (const, 0xa3, 4)) | (ram, 0x990204, 4) | (unique, 0x1000008b, 4), (const, 0xa3, 4) | inferred |
| 79 | 0x34a9b4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa5, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa5, 4) | inferred |
| 80 | 0x34a9b4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa3, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa3, 4) | inferred |
| 81 | 0x34a9b4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa5, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa5, 4) | inferred |
| 82 | 0x34a9b4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa3, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa3, 4) | inferred |
| 83 | 0x34a9b4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa5, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa5, 4) | inferred |
| 84 | 0x34a9b4 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x34a9b4 | (unique, 0x1000008b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x34a9cc | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x34a9cc | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 88 | 0x34a9cc | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 89 | 0x34a9cc | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 90 | 0x34a9cc | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 91 | 0x34a9cc | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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
    BB0["Block 0\n0x34a904\n0x34a92c"]
    BB1["Block 1\n0x34a930\n0x34a940"]
    BB2["Block 2\n0x34a944\n0x34a958"]
    BB3["Block 3\n0x34a95c\n0x34a964"]
    BB4["Block 4\n0x34a964\n0x34a964"]
    BB5["Block 5\n0x34a964\n0x34a980"]
    BB6["Block 6\n0x34a984\n0x34a99c"]
    BB7["Block 7\n0x34a9ac\n0x34a9cc"]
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
| 0 | 0x34a904 | 0x34a92c | 0 | 2 |
| 1 | 0x34a930 | 0x34a940 | 1 | 1 |
| 2 | 0x34a944 | 0x34a958 | 2 | 2 |
| 3 | 0x34a95c | 0x34a964 | 1 | 2 |
| 4 | 0x34a964 | 0x34a964 | 1 | 1 |
| 5 | 0x34a964 | 0x34a980 | 2 | 2 |
| 6 | 0x34a984 | 0x34a99c | 1 | 1 |
| 7 | 0x34a9ac | 0x34a9cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34a904\n0x34a92f"]
    BB1["Block 1\n0x34a930\n0x34a943"]
    BB2["Block 2\n0x34a944\n0x34a95b"]
    BB3["Block 3\n0x34a95c\n0x34a983"]
    BB4["Block 4\n0x34a984\n0x34a99f"]
    BB5["Block 5\n0x34a9a0\n0x34a9a7"]
    BB6["Block 6\n0x34a9a8\n0x34a9ab"]
    BB7["Block 7\n0x34a9ac\n0x34a9cf"]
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
| 0 | 0x34a904 | 0x34a92f | 11 |
| 1 | 0x34a930 | 0x34a943 | 5 |
| 2 | 0x34a944 | 0x34a95b | 6 |
| 3 | 0x34a95c | 0x34a983 | 10 |
| 4 | 0x34a984 | 0x34a99f | 7 |
| 5 | 0x34a9a0 | 0x34a9a7 | 2 |
| 6 | 0x34a9a8 | 0x34a9ab | 1 |
| 7 | 0x34a9ac | 0x34a9cf | 9 |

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
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord2dv["emu_glTexCoord2dv"]
    malloc_callee["malloc"]
    emu_glTexCoord2dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord2dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord2dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34a974` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34a990` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34a998` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673a8` | — | — | INDIRECTION | No | Yes |
| `0x889940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord2dv | — | WRITE | Yes | Yes |
