# Function: `emu_glTexCoord3sv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b138` |
| **Signature** | `void emu_glTexCoord3sv(GLshort * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x34b138` .. `0x34b217` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:439
DWARF DIE: 3faa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b138
 * Signature: void emu_glTexCoord3sv(GLshort * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef GLshort short | typedef GLshort short
 * TYPE: GLshort * | GLshort
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:439
   DWARF DIE: 3faa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord3sv(GLshort *v)

{
  GLshort *pGVar1;
  int iVar2;
  uint uVar3;
  GLshort GVar4;
  GLshort GVar5;
  GLshort GVar6;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar7;
  
  uVar7 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add4<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x, short y, short z, short w)
                       Unresolved local var: short * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
  GVar6 = v[2];
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0.field_0.TexCoordArray.type = VAF_Short;
    Imm.field_0.field_0.TexCoordArray.typeSize = 8;
    Imm.field_0._48_8_ = 0x800000004;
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
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar7);
      free((void *)__ptr);
      uVar7 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pGVar1 = (GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar7);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  pGVar1[2] = GVar6;
  pGVar1[3] = 0x7fff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b138` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b154` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34b158` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x34b158` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34b160` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x34b160` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34b164` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x34b168` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x34b168` | **CBRANCH** | `` | `(ram, 0x34b184, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34b178` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 10 | `0x34b17c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x34b180` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x800000004, 8)` | Direct copy/assignment of a value |
| 12 | `0x34b184` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34b184` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34b184` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34b188` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x34b190` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 17 | `0x34b190` | **CBRANCH** | `` | `(ram, 0x34b1e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34b190` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 19 | `0x34b190` | **COPY** | `(unique, 0x10000083, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 20 | `0x34b194` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 21 | `0x34b198` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x34b198` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 23 | `0x34b19c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34b19c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x34b19c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x34b19c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34b1a0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000ab, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0x34b1a0` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 29 | `0x34b1a4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 30 | `0x34b1a4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000af, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x34b1a4` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 32 | `0x34b1ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 33 | `0x34b1ac` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34b1ac` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34b1ac` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34b1ac` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34b1ac` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34b1ac` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 39 | `0x34b1b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x34b1b8` | **CBRANCH** | `` | `(ram, 0x34b1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x34b1b8` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 42 | `0x34b1b8` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x34b1bc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000b7, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x34b1bc` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| 45 | `0x34b1c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 46 | `0x34b1c8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34b1c8` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34b1c8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34b1c8` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34b1c8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34b1c8` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x34b1d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 53 | `0x34b1d0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34b1d0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34b1d0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34b1d0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34b1d0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34b1d0` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 59 | `0x34b1d4` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 60 | `0x34b1d4` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x34b1e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d3, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x34b1e4` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x34b1e4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34b1e4` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34b1e4` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34b1e4` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34b1e4` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34b1e4` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000cb, 8)` | Direct copy/assignment of a value |
| 69 | `0x34b1e4` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 70 | `0x34b1e4` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 71 | `0x34b1e4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 72 | `0x34b1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 73 | `0x34b1f0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34b1f0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34b1f0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x100000a3, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34b1f0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34b1f0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34b1f0` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 79 | `0x34b1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 80 | `0x34b1f4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34b1f4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34b1f4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34b1f4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34b1f4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34b1f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x34b1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 87 | `0x34b1f8` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34b1f8` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34b1f8` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34b1f8` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34b1f8` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34b1f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x34b1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7fff, 2)` | Store value to memory address |
| 94 | `0x34b1fc` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34b1fc` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34b1fc` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34b1fc` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34b1fc` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34b1fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x34b214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x34b214` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 102 | `0x34b214` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 103 | `0x34b214` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 104 | `0x34b214` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 105 | `0x34b214` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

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
| uVar3 | (unique, 0x34700, 4) | ? | — | 114 | 503 | 389 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 113 | 227 | 114 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 113 | 502 | 389 |
| GVar4 | (unique, 0x4a500, 2) | ? | — | 39 | 164 | 125 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 42 | 167 | 125 |
| GVar6 | (unique, 0x4a500, 2) | ? | — | 47 | 170 | 123 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 164 | 510 | 346 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 76 | 501 | 425 |
| __ptr | (unique, 0x1000006b, 8) | ? | — | 492 | 507 | 15 |
| v | (register, 0x4000, 8) | ? | — | 39 | 487 | 448 |
| __dest | (unique, 0x10000083, 8) | ? | — | 442 | 497 | 55 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 442 | 498 | 56 |
| __dest | (unique, 0x10000093, 8) | ? | — | 442 | 499 | 57 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 442 | 508 | 66 |
| __dest | (register, 0x4000, 8) | ? | — | 127 | 506 | 379 |
| uVar7 | (unique, 0x10000073, 4) | ? | — | 493 | 505 | 12 |
| uVar7 | (unique, 0x10000077, 4) | ? | — | 367 | 494 | 127 |
| uVar7 | (unique, 0x1000007b, 4) | ? | — | 367 | 495 | 128 |
| uVar7 | (unique, 0x1000007f, 4) | ? | — | 367 | 496 | 129 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 367 | 509 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLshort * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34b19c | INT_ZEXT@0x34b19c, CAST@0x34b1a0 |
| __dest | (unique, 0x1000009b, 8) | 0x34b1e4 | CAST@0x34b1e4 |
| uVar7 | (register, 0x40d0, 4) | 0x34b1e4 | CAST@0x34b1e4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b138 | — |
| block_1 | BlockNode | B1 | 0x34b16c | — |
| block_2 | BlockNode | B2 | 0x34b184 | — |
| block_3 | BlockNode | B3 | 0x34b194 | — |
| block_4 | BlockNode | B4 | 0x34b19c | — |
| block_5 | BlockNode | B5 | 0x34b19c | — |
| block_6 | BlockNode | B6 | 0x34b1bc | — |
| block_7 | BlockNode | B7 | 0x34b1e4 | — |
| stmt_0 | StmtNode | assignment | 0x34b138 | 0 |
| expr_1 | ExprNode | (unique, 0x10000073, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34b154 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34b158 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34b158 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34b160 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b160 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34b164 | 6 |
| expr_13 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b168 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34b168 | 8 |
| expr_17 | ExprNode | None (ram, 0x34b184, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b178 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34b17c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b180 | 11 |
| expr_23 | ExprNode | (ram, 0x990208, 8) (const, 0x800000004, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34b184 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b184 | 13 |
| expr_27 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34b184 | 14 |
| expr_29 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34b188 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34b190 | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34b190 | 17 |
| expr_35 | ExprNode | None (ram, 0x34b1e0, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34b190 | 18 |
| expr_37 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000073, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34b190 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34b194 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34b198 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (unique, 0x100000a7, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34b198 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34b19c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34b19c | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34b19c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34b19c | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34b1a0 | 27 |
| expr_55 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000ab, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34b1a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34b1a4 | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34b1a4 | 30 |
| expr_61 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000af, 8), (const, 0x21, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34b1a4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | call | 0x34b1ac | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34b1ac | 33 |
| expr_67 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34b1ac | 34 |
| expr_69 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x7f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34b1ac | 35 |
| expr_71 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34b1ac | 36 |
| expr_73 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34b1ac | 37 |
| expr_75 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34b1ac | 38 |
| expr_77 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34b1b8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x34b1b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x34b1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x34b1b8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x10000073, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34b1b8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34b1bc | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x100000b7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34b1bc | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000073, 4) | — | — |
| stmt_90 | StmtNode | call | 0x34b1c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x34b1c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34b1c8 | 47 |
| expr_95 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34b1c8 | 48 |
| expr_97 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34b1c8 | 49 |
| expr_99 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34b1c8 | 50 |
| expr_101 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34b1c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x34b1d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34b1d0 | 53 |
| expr_107 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34b1d0 | 54 |
| expr_109 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34b1d0 | 55 |
| expr_111 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34b1d0 | 56 |
| expr_113 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34b1d0 | 57 |
| expr_115 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34b1d0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34b1d4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007f, 4) (ram, 0x990204, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34b1d4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34b1e4 | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34b1e4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34b1e4 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x34b1e4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x34b1e4 | 65 |
| expr_131 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34b1e4 | 66 |
| expr_133 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34b1e4 | 67 |
| expr_135 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34b1e4 | 68 |
| expr_137 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34b1e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34b1e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d3, 4) (register, 0x40d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34b1e4 | 71 |
| expr_143 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_144 | StmtNode | store | 0x34b1f0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x34b1f0 | 73 |
| expr_147 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34b1f0 | 74 |
| expr_149 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34b1f0 | 75 |
| expr_151 | ExprNode | (ram, 0x990204, 4) (unique, 0x100000a3, 4), (const, 0xa4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34b1f0 | 76 |
| expr_153 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34b1f0 | 77 |
| expr_155 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34b1f0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_158 | StmtNode | store | 0x34b1f4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x34b1f4 | 80 |
| expr_161 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34b1f4 | 81 |
| expr_163 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34b1f4 | 82 |
| expr_165 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34b1f4 | 83 |
| expr_167 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34b1f4 | 84 |
| expr_169 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34b1f4 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | store | 0x34b1f8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x34b1f8 | 87 |
| expr_175 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34b1f8 | 88 |
| expr_177 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xaa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34b1f8 | 89 |
| expr_179 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34b1f8 | 90 |
| expr_181 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xaa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34b1f8 | 91 |
| expr_183 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xaa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34b1f8 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | store | 0x34b1fc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7fff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x34b1fc | 94 |
| expr_189 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34b1fc | 95 |
| expr_191 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34b1fc | 96 |
| expr_193 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34b1fc | 97 |
| expr_195 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xad, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34b1fc | 98 |
| expr_197 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xad, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34b1fc | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | return | 0x34b214 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34b214 | 101 |
| expr_203 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34b214 | 102 |
| expr_205 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34b214 | 103 |
| expr_207 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34b214 | 104 |
| expr_209 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x34b214 | 105 |
| expr_211 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b138 | (unique, 0x10000073, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000073, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34b154 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34b158 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x34b158 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 4 | 0x34b160 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x34b160 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 6 | 0x34b164 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34b168 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 8 | 0x34b168 | if ((unique, 0x31300, 1)) goto (ram, 0x34b184, 1) |  | (ram, 0x34b184, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x34b178 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 10 | 0x34b17c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 11 | 0x34b180 | (ram, 0x990208, 8) = copy((const, 0x800000004, 8)) | (ram, 0x990208, 8) | (const, 0x800000004, 8) | inferred |
| 12 | 0x34b184 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x34b184 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 14 | 0x34b184 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 15 | 0x34b188 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 16 | 0x34b190 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x34b190 | if ((unique, 0x2200, 1)) goto (ram, 0x34b1e0, 1) |  | (ram, 0x34b1e0, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x34b190 | (unique, 0x10000077, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000073, 4) | inferred |
| 19 | 0x34b190 | (unique, 0x10000083, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000083, 8) | (ram, 0x9901f8, 8) | inferred |
| 20 | 0x34b194 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x34b198 | (register, 0x107, 1) = int_sless((unique, 0x100000a7, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000a7, 4), (const, 0x0, 4) | inferred |
| 22 | 0x34b198 | (unique, 0x100000a7, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x100000a7, 4) | (unique, 0x1000003b, 4) | inferred |
| 23 | 0x34b19c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x34b19c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 25 | 0x34b19c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 26 | 0x34b19c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x34b1a0 | (unique, 0x26500, 4) = int_sright((unique, 0x100000ab, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000ab, 4), (const, 0x1, 4) | inferred |
| 28 | 0x34b1a0 | (unique, 0x100000ab, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000ab, 4) | (unique, 0x34700, 4) | inferred |
| 29 | 0x34b1a4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x34b1a4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000af, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000af, 8), (const, 0x21, 8) | inferred |
| 31 | 0x34b1a4 | (unique, 0x100000af, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000af, 8) | (unique, 0x6bc00, 8) | inferred |
| 32 | 0x34b1ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 33 | 0x34b1ac | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7f, 4) | inferred |
| 34 | 0x34b1ac | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x7f, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x7f, 4) | inferred |
| 35 | 0x34b1ac | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7f, 4) | inferred |
| 36 | 0x34b1ac | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7f, 4) | inferred |
| 37 | 0x34b1ac | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7f, 4) | inferred |
| 38 | 0x34b1ac | (unique, 0x1000006b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901f8, 8) | inferred |
| 39 | 0x34b1b8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34b1b8 | if ((unique, 0x31600, 1)) goto (ram, 0x34b1d8, 1) |  | (ram, 0x34b1d8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x34b1b8 | (unique, 0x1000007b, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x1000007b, 4) | (unique, 0x10000073, 4) | inferred |
| 42 | 0x34b1b8 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x34b1bc | (register, 0x4010, 8) = int_sext((unique, 0x100000b7, 4)) | (register, 0x4010, 8) | (unique, 0x100000b7, 4) | inferred |
| 44 | 0x34b1bc | (unique, 0x100000b7, 4) = cast((unique, 0x10000073, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000073, 4) | inferred |
| 45 | 0x34b1c8 | (ram, 0x31bd80, 8)((unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 46 | 0x34b1c8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x89, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x89, 4) | inferred |
| 47 | 0x34b1c8 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x89, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x89, 4) | inferred |
| 48 | 0x34b1c8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x89, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x89, 4) | inferred |
| 49 | 0x34b1c8 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x89, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x89, 4) | inferred |
| 50 | 0x34b1c8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x89, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x89, 4) | inferred |
| 51 | 0x34b1c8 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x34b1d0 | (ram, 0x32dd10, 8)((unique, 0x100000c3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | inferred |
| 53 | 0x34b1d0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8c, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8c, 4) | inferred |
| 54 | 0x34b1d0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8c, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8c, 4) | inferred |
| 55 | 0x34b1d0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8c, 4) | inferred |
| 56 | 0x34b1d0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8c, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8c, 4) | inferred |
| 57 | 0x34b1d0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x34b1d0 | (unique, 0x100000c3, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000006b, 8) | inferred |
| 59 | 0x34b1d4 | (unique, 0x1000007f, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000007f, 4) | (ram, 0x990204, 4) | inferred |
| 60 | 0x34b1d4 | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x34b1e4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000d3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d3, 4) | inferred |
| 62 | 0x34b1e4 | (unique, 0x100000d7, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000d7, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 63 | 0x34b1e4 | (register, 0x40d0, 4) = phi((unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (register, 0x40d0, 4) | (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x100000... | inferred |
| 64 | 0x34b1e4 | (unique, 0x1000009b, 8) = phi((unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x100000... | inferred |
| 65 | 0x34b1e4 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 66 | 0x34b1e4 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 67 | 0x34b1e4 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 68 | 0x34b1e4 | (ram, 0x9901f8, 8) = copy((unique, 0x100000cb, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000cb, 8) | inferred |
| 69 | 0x34b1e4 | (unique, 0x100000cb, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000009b, 8) | inferred |
| 70 | 0x34b1e4 | (unique, 0x100000d3, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000d3, 4) | (register, 0x40d0, 4) | inferred |
| 71 | 0x34b1e4 | (unique, 0x22800, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000d7, 8) | inferred |
| 72 | 0x34b1f0 | *((unique, 0x22800, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | exact |
| 73 | 0x34b1f0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa4, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa4, 4) | inferred |
| 74 | 0x34b1f0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa4, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x34b1f0 | (ram, 0x990204, 4) = indirect((unique, 0x100000a3, 4), (const, 0xa4, 4)) | (ram, 0x990204, 4) | (unique, 0x100000a3, 4), (const, 0xa4, 4) | inferred |
| 76 | 0x34b1f0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa4, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa4, 4) | inferred |
| 77 | 0x34b1f0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa4, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa4, 4) | inferred |
| 78 | 0x34b1f0 | (unique, 0x100000a3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000a3, 4) | (unique, 0x23d00, 4) | inferred |
| 79 | 0x34b1f4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 80 | 0x34b1f4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa7, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa7, 4) | inferred |
| 81 | 0x34b1f4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa7, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa7, 4) | inferred |
| 82 | 0x34b1f4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa7, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa7, 4) | inferred |
| 83 | 0x34b1f4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa7, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa7, 4) | inferred |
| 84 | 0x34b1f4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa7, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa7, 4) | inferred |
| 85 | 0x34b1f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 86 | 0x34b1f8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 87 | 0x34b1f8 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xaa, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xaa, 4) | inferred |
| 88 | 0x34b1f8 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xaa, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xaa, 4) | inferred |
| 89 | 0x34b1f8 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xaa, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xaa, 4) | inferred |
| 90 | 0x34b1f8 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xaa, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xaa, 4) | inferred |
| 91 | 0x34b1f8 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xaa, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xaa, 4) | inferred |
| 92 | 0x34b1f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 93 | 0x34b1fc | *((unique, 0xbe00, 8)) = (const, 0x7fff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7fff, 2) | exact |
| 94 | 0x34b1fc | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xad, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xad, 4) | inferred |
| 95 | 0x34b1fc | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xad, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xad, 4) | inferred |
| 96 | 0x34b1fc | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xad, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xad, 4) | inferred |
| 97 | 0x34b1fc | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xad, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xad, 4) | inferred |
| 98 | 0x34b1fc | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xad, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xad, 4) | inferred |
| 99 | 0x34b1fc | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 100 | 0x34b214 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x34b214 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 102 | 0x34b214 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 103 | 0x34b214 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 104 | 0x34b214 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 105 | 0x34b214 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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
    BB0["Block 0\n0x34b138\n0x34b168"]
    BB1["Block 1\n0x34b16c\n0x34b180"]
    BB2["Block 2\n0x34b184\n0x34b190"]
    BB3["Block 3\n0x34b194\n0x34b19c"]
    BB4["Block 4\n0x34b19c\n0x34b19c"]
    BB5["Block 5\n0x34b19c\n0x34b1b8"]
    BB6["Block 6\n0x34b1bc\n0x34b1d4"]
    BB7["Block 7\n0x34b1e4\n0x34b214"]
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
| 0 | 0x34b138 | 0x34b168 | 0 | 2 |
| 1 | 0x34b16c | 0x34b180 | 1 | 1 |
| 2 | 0x34b184 | 0x34b190 | 2 | 2 |
| 3 | 0x34b194 | 0x34b19c | 1 | 2 |
| 4 | 0x34b19c | 0x34b19c | 1 | 1 |
| 5 | 0x34b19c | 0x34b1b8 | 2 | 2 |
| 6 | 0x34b1bc | 0x34b1d4 | 1 | 1 |
| 7 | 0x34b1e4 | 0x34b214 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b138\n0x34b16b"]
    BB1["Block 1\n0x34b16c\n0x34b183"]
    BB2["Block 2\n0x34b184\n0x34b193"]
    BB3["Block 3\n0x34b194\n0x34b1bb"]
    BB4["Block 4\n0x34b1bc\n0x34b1d7"]
    BB5["Block 5\n0x34b1d8\n0x34b1df"]
    BB6["Block 6\n0x34b1e0\n0x34b1e3"]
    BB7["Block 7\n0x34b1e4\n0x34b217"]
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
| 0 | 0x34b138 | 0x34b16b | 13 |
| 1 | 0x34b16c | 0x34b183 | 6 |
| 2 | 0x34b184 | 0x34b193 | 4 |
| 3 | 0x34b194 | 0x34b1bb | 10 |
| 4 | 0x34b1bc | 0x34b1d7 | 7 |
| 5 | 0x34b1d8 | 0x34b1df | 2 |
| 6 | 0x34b1e0 | 0x34b1e3 | 1 |
| 7 | 0x34b1e4 | 0x34b217 | 13 |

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
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord3sv["emu_glTexCoord3sv"]
    malloc_callee["malloc"]
    emu_glTexCoord3sv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord3sv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord3sv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34b1ac` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34b1c8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34b1d0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673f8` | — | — | INDIRECTION | No | Yes |
| `0x889b08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord3sv | — | WRITE | Yes | Yes |
