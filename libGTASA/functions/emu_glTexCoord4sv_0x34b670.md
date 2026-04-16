# Function: `emu_glTexCoord4sv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b670` |
| **Signature** | `void emu_glTexCoord4sv(GLshort * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x34b670` .. `0x34b757` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:463
DWARF DIE: 3fe4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b670
 * Signature: void emu_glTexCoord4sv(GLshort * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: GLshort * | GLshort
 * TYPE: typedef GLshort short | typedef GLshort short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:463
   DWARF DIE: 3fe4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord4sv(GLshort *v)

{
  GLshort *pGVar1;
  int iVar2;
  uint uVar3;
  GLshort GVar4;
  GLshort GVar5;
  GLshort GVar6;
  GLshort GVar7;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar8;
  
  uVar8 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add4<short,_RQVertexAttributeFormat::VAF_Short>(EmuTypeBuffer * this, short
                       x, short y, short z, short w)
                       Unresolved local var: short * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
  GVar6 = v[2];
  GVar7 = v[3];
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
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar8);
      free((void *)__ptr);
      uVar8 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pGVar1 = (GLshort *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar8);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  pGVar1[2] = GVar6;
  pGVar1[3] = GVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b670` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b690` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34b694` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x34b694` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34b698` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x34b698` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34b6a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x34b6a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34b6a4` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x34b6a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x34b6a8` | **CBRANCH** | `` | `(ram, 0x34b6c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x34b6b8` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 12 | `0x34b6bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 13 | `0x34b6c0` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x800000004, 8)` | Direct copy/assignment of a value |
| 14 | `0x34b6c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34b6c4` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34b6c4` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x34b6c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 18 | `0x34b6d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 19 | `0x34b6d0` | **CBRANCH** | `` | `(ram, 0x34b720, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x34b6d0` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 21 | `0x34b6d0` | **COPY** | `(unique, 0x1000008b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 22 | `0x34b6d4` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 23 | `0x34b6d8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x34b6d8` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 25 | `0x34b6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 26 | `0x34b6dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x34b6dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x34b6dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x34b6e0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000b3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 30 | `0x34b6e0` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 31 | `0x34b6e4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 32 | `0x34b6e4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x34b6e4` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 34 | `0x34b6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 35 | `0x34b6ec` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34b6ec` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34b6ec` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34b6ec` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34b6ec` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34b6ec` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 41 | `0x34b6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x34b6f8` | **CBRANCH** | `` | `(ram, 0x34b718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x34b6f8` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 44 | `0x34b6f8` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x34b6fc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000bf, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x34b6fc` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 47 | `0x34b708` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 48 | `0x34b708` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34b708` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34b708` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34b708` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34b708` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34b708` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x34b710` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 55 | `0x34b710` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34b710` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34b710` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34b710` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34b710` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34b710` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 61 | `0x34b714` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 62 | `0x34b714` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x34b724` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000db, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x34b724` | **PTRADD** | `(unique, 0x100000df, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x34b724` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34b724` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34b724` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34b724` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34b724` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34b724` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000d3, 8)` | Direct copy/assignment of a value |
| 71 | `0x34b724` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 72 | `0x34b724` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 73 | `0x34b724` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 74 | `0x34b72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 75 | `0x34b72c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34b72c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34b72c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x100000ab, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34b72c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34b72c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34b72c` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x34b730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 82 | `0x34b730` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34b730` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34b730` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34b730` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34b730` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34b730` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34b734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 89 | `0x34b734` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34b734` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34b734` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34b734` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34b734` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34b734` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x34b738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 96 | `0x34b738` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34b738` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34b738` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34b738` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34b738` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34b738` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x34b754` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x34b754` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 104 | `0x34b754` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 105 | `0x34b754` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 106 | `0x34b754` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 107 | `0x34b754` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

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
| pGVar1 | (unique, 0x22800, 8) | ? | — | 167 | 523 | 356 |
| GVar4 | (unique, 0x4a500, 2) | ? | — | 42 | 167 | 125 |
| GVar5 | (unique, 0x4a500, 2) | ? | — | 45 | 170 | 125 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 82 | 514 | 432 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 120 | 516 | 396 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 119 | 232 | 113 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 119 | 515 | 396 |
| v | (register, 0x4000, 8) | ? | — | 42 | 500 | 458 |
| __ptr | (unique, 0x10000073, 8) | ? | — | 505 | 520 | 15 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 454 | 510 | 56 |
| __dest | (unique, 0x10000093, 8) | ? | — | 454 | 511 | 57 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 454 | 512 | 58 |
| __dest | (unique, 0x100000a3, 8) | ? | — | 454 | 521 | 67 |
| __dest | (register, 0x4000, 8) | ? | — | 133 | 519 | 386 |
| GVar6 | (unique, 0x4a500, 2) | ? | — | 48 | 173 | 125 |
| GVar7 | (unique, 0x4a500, 2) | ? | — | 53 | 176 | 123 |
| uVar8 | (unique, 0x1000007b, 4) | ? | — | 506 | 518 | 12 |
| uVar8 | (unique, 0x1000007f, 4) | ? | — | 375 | 507 | 132 |
| uVar8 | (unique, 0x10000083, 4) | ? | — | 375 | 508 | 133 |
| uVar8 | (unique, 0x10000087, 4) | ? | — | 375 | 509 | 134 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 375 | 522 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLshort * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34b6dc | INT_ZEXT@0x34b6dc, CAST@0x34b6e0 |
| __dest | (unique, 0x100000a3, 8) | 0x34b724 | CAST@0x34b724 |
| uVar8 | (register, 0x40d8, 4) | 0x34b724 | CAST@0x34b724 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 56

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b670 | — |
| block_1 | BlockNode | B1 | 0x34b6ac | — |
| block_2 | BlockNode | B2 | 0x34b6c4 | — |
| block_3 | BlockNode | B3 | 0x34b6d4 | — |
| block_4 | BlockNode | B4 | 0x34b6dc | — |
| block_5 | BlockNode | B5 | 0x34b6dc | — |
| block_6 | BlockNode | B6 | 0x34b6fc | — |
| block_7 | BlockNode | B7 | 0x34b724 | — |
| stmt_0 | StmtNode | assignment | 0x34b670 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34b690 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34b694 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34b694 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34b698 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b698 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x34b6a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b6a0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34b6a4 | 8 |
| expr_17 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b6a8 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34b6a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x34b6c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b6b8 | 11 |
| expr_23 | ExprNode | (ram, 0x990210, 4) (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34b6bc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b6c0 | 13 |
| expr_27 | ExprNode | (ram, 0x990208, 8) (const, 0x800000004, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34b6c4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34b6c4 | 15 |
| expr_31 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34b6c4 | 16 |
| expr_33 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34b6c8 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34b6d0 | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x34b6d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x34b720, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x34b6d0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34b6d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34b6d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34b6d8 | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (unique, 0x100000af, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34b6d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x34b6dc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x34b6dc | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34b6dc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34b6dc | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34b6e0 | 29 |
| expr_59 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000b3, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34b6e0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34b6e4 | 31 |
| expr_63 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34b6e4 | 32 |
| expr_65 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000b7, 8), (const, 0x21, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34b6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_68 | StmtNode | call | 0x34b6ec | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34b6ec | 35 |
| expr_71 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x85, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34b6ec | 36 |
| expr_73 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x85, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34b6ec | 37 |
| expr_75 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x85, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34b6ec | 38 |
| expr_77 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x85, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34b6ec | 39 |
| expr_79 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x85, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34b6ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34b6f8 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x34b6f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x34b718, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x34b6f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34b6f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34b6fc | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x100000bf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34b6fc | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_94 | StmtNode | call | 0x34b708 | 47 |
| expr_95 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_96 | StmtNode | assignment | 0x34b708 | 48 |
| expr_97 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34b708 | 49 |
| expr_99 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34b708 | 50 |
| expr_101 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34b708 | 51 |
| expr_103 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34b708 | 52 |
| expr_105 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34b708 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | call | 0x34b710 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34b710 | 55 |
| expr_111 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34b710 | 56 |
| expr_113 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34b710 | 57 |
| expr_115 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34b710 | 58 |
| expr_117 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34b710 | 59 |
| expr_119 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34b710 | 60 |
| expr_121 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000073, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34b714 | 61 |
| expr_123 | ExprNode | (unique, 0x10000087, 4) (ram, 0x990204, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34b714 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34b724 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000db, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34b724 | 64 |
| expr_129 | ExprNode | (unique, 0x100000df, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34b724 | 65 |
| expr_131 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x34b724 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x34b724 | 67 |
| expr_135 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34b724 | 68 |
| expr_137 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34b724 | 69 |
| expr_139 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34b724 | 70 |
| expr_141 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34b724 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34b724 | 72 |
| expr_145 | ExprNode | (unique, 0x100000db, 4) (register, 0x40d8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34b724 | 73 |
| expr_147 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000df, 8) | — | — |
| stmt_148 | StmtNode | store | 0x34b72c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x34b72c | 75 |
| expr_151 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34b72c | 76 |
| expr_153 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34b72c | 77 |
| expr_155 | ExprNode | (ram, 0x990204, 4) (unique, 0x100000ab, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34b72c | 78 |
| expr_157 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34b72c | 79 |
| expr_159 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34b72c | 80 |
| expr_161 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x34b730 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x34b730 | 82 |
| expr_165 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34b730 | 83 |
| expr_167 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34b730 | 84 |
| expr_169 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34b730 | 85 |
| expr_171 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34b730 | 86 |
| expr_173 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xaa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34b730 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x34b734 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x34b734 | 89 |
| expr_179 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xad, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34b734 | 90 |
| expr_181 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34b734 | 91 |
| expr_183 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xad, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34b734 | 92 |
| expr_185 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34b734 | 93 |
| expr_187 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xad, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34b734 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | store | 0x34b738 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x34b738 | 96 |
| expr_193 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34b738 | 97 |
| expr_195 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34b738 | 98 |
| expr_197 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34b738 | 99 |
| expr_199 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34b738 | 100 |
| expr_201 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xb0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34b738 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | return | 0x34b754 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34b754 | 103 |
| expr_207 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34b754 | 104 |
| expr_209 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34b754 | 105 |
| expr_211 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34b754 | 106 |
| expr_213 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34b754 | 107 |
| expr_215 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b670 | (unique, 0x1000007b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000007b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34b690 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34b694 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x34b694 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 4 | 0x34b698 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x34b698 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 6 | 0x34b6a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x34b6a0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 8 | 0x34b6a4 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 9 | 0x34b6a8 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 10 | 0x34b6a8 | if ((unique, 0x31300, 1)) goto (ram, 0x34b6c4, 1) |  | (ram, 0x34b6c4, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x34b6b8 | (ram, 0x990210, 4) = copy((const, 0x3, 4)) | (ram, 0x990210, 4) | (const, 0x3, 4) | inferred |
| 12 | 0x34b6bc | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 13 | 0x34b6c0 | (ram, 0x990208, 8) = copy((const, 0x800000004, 8)) | (ram, 0x990208, 8) | (const, 0x800000004, 8) | inferred |
| 14 | 0x34b6c4 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x34b6c4 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 16 | 0x34b6c4 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 17 | 0x34b6c8 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 18 | 0x34b6d0 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 19 | 0x34b6d0 | if ((unique, 0x2200, 1)) goto (ram, 0x34b720, 1) |  | (ram, 0x34b720, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x34b6d0 | (unique, 0x1000007f, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000007b, 4) | inferred |
| 21 | 0x34b6d0 | (unique, 0x1000008b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000008b, 8) | (ram, 0x9901f8, 8) | inferred |
| 22 | 0x34b6d4 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x34b6d8 | (register, 0x107, 1) = int_sless((unique, 0x100000af, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000af, 4), (const, 0x0, 4) | inferred |
| 24 | 0x34b6d8 | (unique, 0x100000af, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000003b, 4) | inferred |
| 25 | 0x34b6dc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 26 | 0x34b6dc | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 27 | 0x34b6dc | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 28 | 0x34b6dc | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x34b6e0 | (unique, 0x26500, 4) = int_sright((unique, 0x100000b3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000b3, 4), (const, 0x1, 4) | inferred |
| 30 | 0x34b6e0 | (unique, 0x100000b3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000b3, 4) | (unique, 0x34700, 4) | inferred |
| 31 | 0x34b6e4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x34b6e4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000b7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000b7, 8), (const, 0x21, 8) | inferred |
| 33 | 0x34b6e4 | (unique, 0x100000b7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000b7, 8) | (unique, 0x6bc00, 8) | inferred |
| 34 | 0x34b6ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 35 | 0x34b6ec | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x85, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x85, 4) | inferred |
| 36 | 0x34b6ec | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x85, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x85, 4) | inferred |
| 37 | 0x34b6ec | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x85, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x85, 4) | inferred |
| 38 | 0x34b6ec | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x85, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x85, 4) | inferred |
| 39 | 0x34b6ec | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x85, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x85, 4) | inferred |
| 40 | 0x34b6ec | (unique, 0x10000073, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901f8, 8) | inferred |
| 41 | 0x34b6f8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x34b6f8 | if ((unique, 0x31600, 1)) goto (ram, 0x34b718, 1) |  | (ram, 0x34b718, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x34b6f8 | (unique, 0x10000083, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x10000083, 4) | (unique, 0x1000007b, 4) | inferred |
| 44 | 0x34b6f8 | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x34b6fc | (register, 0x4010, 8) = int_sext((unique, 0x100000bf, 4)) | (register, 0x4010, 8) | (unique, 0x100000bf, 4) | inferred |
| 46 | 0x34b6fc | (unique, 0x100000bf, 4) = cast((unique, 0x1000007b, 4)) | (unique, 0x100000bf, 4) | (unique, 0x1000007b, 4) | inferred |
| 47 | 0x34b708 | (ram, 0x31bd80, 8)((unique, 0x100000c3, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 48 | 0x34b708 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8f, 4) | inferred |
| 49 | 0x34b708 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8f, 4) | inferred |
| 50 | 0x34b708 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8f, 4) | inferred |
| 51 | 0x34b708 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8f, 4) | inferred |
| 52 | 0x34b708 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8f, 4) | inferred |
| 53 | 0x34b708 | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x34b710 | (ram, 0x32dd10, 8)((unique, 0x100000cb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | inferred |
| 55 | 0x34b710 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x92, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x92, 4) | inferred |
| 56 | 0x34b710 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x92, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x92, 4) | inferred |
| 57 | 0x34b710 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x92, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x92, 4) | inferred |
| 58 | 0x34b710 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x92, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x92, 4) | inferred |
| 59 | 0x34b710 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x92, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x92, 4) | inferred |
| 60 | 0x34b710 | (unique, 0x100000cb, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000073, 8) | inferred |
| 61 | 0x34b714 | (unique, 0x10000087, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000087, 4) | (ram, 0x990204, 4) | inferred |
| 62 | 0x34b714 | (unique, 0x1000009b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x34b724 | (unique, 0xb700, 8) = int_sext((unique, 0x100000db, 4)) | (unique, 0xb700, 8) | (unique, 0x100000db, 4) | inferred |
| 64 | 0x34b724 | (unique, 0x100000df, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 65 | 0x34b724 | (register, 0x40d8, 4) = phi((unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (register, 0x40d8, 4) | (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x100000... | inferred |
| 66 | 0x34b724 | (unique, 0x100000a3, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x100000... | inferred |
| 67 | 0x34b724 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 68 | 0x34b724 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 69 | 0x34b724 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 70 | 0x34b724 | (ram, 0x9901f8, 8) = copy((unique, 0x100000d3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000d3, 8) | inferred |
| 71 | 0x34b724 | (unique, 0x100000d3, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000a3, 8) | inferred |
| 72 | 0x34b724 | (unique, 0x100000db, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100000db, 4) | (register, 0x40d8, 4) | inferred |
| 73 | 0x34b724 | (unique, 0x22800, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x22800, 8) | (unique, 0x100000df, 8) | inferred |
| 74 | 0x34b72c | *((unique, 0x22800, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a500, 2) | exact |
| 75 | 0x34b72c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa7, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa7, 4) | inferred |
| 76 | 0x34b72c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa7, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa7, 4) | inferred |
| 77 | 0x34b72c | (ram, 0x990204, 4) = indirect((unique, 0x100000ab, 4), (const, 0xa7, 4)) | (ram, 0x990204, 4) | (unique, 0x100000ab, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x34b72c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa7, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa7, 4) | inferred |
| 79 | 0x34b72c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa7, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa7, 4) | inferred |
| 80 | 0x34b72c | (unique, 0x100000ab, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x34b730 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 82 | 0x34b730 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xaa, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xaa, 4) | inferred |
| 83 | 0x34b730 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xaa, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xaa, 4) | inferred |
| 84 | 0x34b730 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xaa, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x34b730 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xaa, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xaa, 4) | inferred |
| 86 | 0x34b730 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xaa, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xaa, 4) | inferred |
| 87 | 0x34b730 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 88 | 0x34b734 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 89 | 0x34b734 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xad, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xad, 4) | inferred |
| 90 | 0x34b734 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xad, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xad, 4) | inferred |
| 91 | 0x34b734 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xad, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xad, 4) | inferred |
| 92 | 0x34b734 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xad, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xad, 4) | inferred |
| 93 | 0x34b734 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xad, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xad, 4) | inferred |
| 94 | 0x34b734 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 95 | 0x34b738 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 96 | 0x34b738 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xb0, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xb0, 4) | inferred |
| 97 | 0x34b738 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xb0, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xb0, 4) | inferred |
| 98 | 0x34b738 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xb0, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x34b738 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xb0, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xb0, 4) | inferred |
| 100 | 0x34b738 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xb0, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xb0, 4) | inferred |
| 101 | 0x34b738 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 102 | 0x34b754 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x34b754 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 104 | 0x34b754 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 105 | 0x34b754 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 106 | 0x34b754 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 107 | 0x34b754 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34b670\n0x34b6a8"]
    BB1["Block 1\n0x34b6ac\n0x34b6c0"]
    BB2["Block 2\n0x34b6c4\n0x34b6d0"]
    BB3["Block 3\n0x34b6d4\n0x34b6dc"]
    BB4["Block 4\n0x34b6dc\n0x34b6dc"]
    BB5["Block 5\n0x34b6dc\n0x34b6f8"]
    BB6["Block 6\n0x34b6fc\n0x34b714"]
    BB7["Block 7\n0x34b724\n0x34b754"]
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
| 0 | 0x34b670 | 0x34b6a8 | 0 | 2 |
| 1 | 0x34b6ac | 0x34b6c0 | 1 | 1 |
| 2 | 0x34b6c4 | 0x34b6d0 | 2 | 2 |
| 3 | 0x34b6d4 | 0x34b6dc | 1 | 2 |
| 4 | 0x34b6dc | 0x34b6dc | 1 | 1 |
| 5 | 0x34b6dc | 0x34b6f8 | 2 | 2 |
| 6 | 0x34b6fc | 0x34b714 | 1 | 1 |
| 7 | 0x34b724 | 0x34b754 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b670\n0x34b6ab"]
    BB1["Block 1\n0x34b6ac\n0x34b6c3"]
    BB2["Block 2\n0x34b6c4\n0x34b6d3"]
    BB3["Block 3\n0x34b6d4\n0x34b6fb"]
    BB4["Block 4\n0x34b6fc\n0x34b717"]
    BB5["Block 5\n0x34b718\n0x34b71f"]
    BB6["Block 6\n0x34b720\n0x34b723"]
    BB7["Block 7\n0x34b724\n0x34b757"]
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
| 0 | 0x34b670 | 0x34b6ab | 15 |
| 1 | 0x34b6ac | 0x34b6c3 | 6 |
| 2 | 0x34b6c4 | 0x34b6d3 | 4 |
| 3 | 0x34b6d4 | 0x34b6fb | 10 |
| 4 | 0x34b6fc | 0x34b717 | 7 |
| 5 | 0x34b718 | 0x34b71f | 2 |
| 6 | 0x34b720 | 0x34b723 | 1 |
| 7 | 0x34b724 | 0x34b757 | 13 |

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
    emu_glTexCoord4sv["emu_glTexCoord4sv"]
    malloc_callee["malloc"]
    emu_glTexCoord4sv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord4sv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord4sv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34b6ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34b708` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34b710` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867428` | — | — | INDIRECTION | No | Yes |
| `0x889c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glTexCoord4sv | — | WRITE | Yes | Yes |
