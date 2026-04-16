# Function: `emu_glVertex4fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c3d0` |
| **Signature** | `void emu_glVertex4fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x34c3d0` .. `0x34c4a3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:527
DWARF DIE: 40748
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c3d0
 * Signature: void emu_glVertex4fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:527
   DWARF DIE: 40748
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex4fv(GLfloat *v)

{
  GLfloat *pGVar1;
  int iVar2;
  uint uVar3;
  GLfloat GVar4;
  GLfloat GVar5;
  GLfloat GVar6;
  GLfloat GVar7;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar8;
  
  uVar8 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add4<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z, float w)
                       Unresolved local var: float * ptr@[???] */
  GVar4 = *v;
  GVar6 = v[1];
  GVar5 = v[2];
  GVar7 = v[3];
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    Imm.field_0._16_8_ = 0x1000000004;
    Imm.field_0.field_0.VertexArray.typeSize = 0x10;
    Imm.field_0.field_0.VertexArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.VertexArray.num + Imm.field_0.field_0.VertexArray.typeSize;
  __dest = Imm.field_0.field_0.VertexArray.data;
  if (Imm.field_0.field_0.VertexArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.VertexArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.VertexArray.data;
    if (Imm.field_0.field_0.VertexArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.VertexArray.data,(long)(int)uVar8);
      free((void *)__ptr);
      uVar8 = Imm.field_0.field_0.VertexArray.num;
    }
  }
  Imm.field_0.field_0.VertexArray.data = (char *)__dest;
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.VertexArray.data + (int)uVar8);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar6;
  pGVar1[2] = GVar5;
  pGVar1[3] = GVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c3d0` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c3f0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34c3f0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x34c3f0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34c3f8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x34c3f8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x34c3f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34c3f8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34c3fc` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x34c400` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x34c400` | **CBRANCH** | `` | `(ram, 0x34c418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x34c40c` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 12 | `0x34c410` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x34c414` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x34c418` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34c418` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34c418` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x34c41c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 18 | `0x34c424` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 19 | `0x34c424` | **CBRANCH** | `` | `(ram, 0x34c474, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x34c424` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 21 | `0x34c424` | **COPY** | `(unique, 0x1000008b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 22 | `0x34c428` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 23 | `0x34c42c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x34c42c` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 25 | `0x34c430` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 26 | `0x34c430` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x34c430` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x34c430` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x34c434` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000b3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 30 | `0x34c434` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 31 | `0x34c438` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 32 | `0x34c438` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x34c438` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 34 | `0x34c440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 35 | `0x34c440` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34c440` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34c440` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34c440` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34c440` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34c440` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 41 | `0x34c44c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x34c44c` | **CBRANCH** | `` | `(ram, 0x34c46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x34c44c` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 44 | `0x34c44c` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x34c450` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000bf, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x34c450` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 47 | `0x34c45c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 48 | `0x34c45c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34c45c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34c45c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34c45c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34c45c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c45c` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x34c464` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 55 | `0x34c464` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34c464` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34c464` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34c464` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34c464` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34c464` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 61 | `0x34c468` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 62 | `0x34c468` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x34c478` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000db, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x34c478` | **PTRADD** | `(unique, 0x100000df, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x34c478` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34c478` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34c478` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34c478` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34c478` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34c478` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000d3, 8)` | Direct copy/assignment of a value |
| 71 | `0x34c478` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 72 | `0x34c478` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 73 | `0x34c478` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 74 | `0x34c480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 75 | `0x34c480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 76 | `0x34c480` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34c480` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x100000ab, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34c480` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34c480` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34c480` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34c480` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x34c480` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 88 | `0x34c484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 89 | `0x34c484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 90 | `0x34c484` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34c484` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34c484` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34c484` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34c484` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34c484` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x34c484` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x34c4a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x34c4a0` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 104 | `0x34c4a0` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 105 | `0x34c4a0` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 106 | `0x34c4a0` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 107 | `0x34c4a0` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| pGVar1 | (unique, 0x22800, 8) | ? | — | 170 | 513 | 343 |
| GVar5 | (unique, 0x47c00, 4) | ? | — | 52 | 176 | 124 |
| GVar4 | (unique, 0x47c00, 4) | ? | — | 42 | 170 | 128 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 122 | 506 | 384 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 121 | 234 | 113 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 121 | 505 | 384 |
| v | (register, 0x4000, 8) | ? | — | 42 | 490 | 448 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 84 | 504 | 420 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 444 | 500 | 56 |
| __dest | (unique, 0x10000093, 8) | ? | — | 444 | 501 | 57 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 444 | 502 | 58 |
| __dest | (unique, 0x100000a3, 8) | ? | — | 444 | 511 | 67 |
| __dest | (register, 0x4000, 8) | ? | — | 135 | 509 | 374 |
| __ptr | (unique, 0x10000073, 8) | ? | — | 495 | 510 | 15 |
| GVar7 | (unique, 0x48000, 4) | ? | — | 55 | 178 | 123 |
| GVar6 | (unique, 0x48000, 4) | ? | — | 45 | 172 | 127 |
| uVar8 | (unique, 0x1000007b, 4) | ? | — | 496 | 508 | 12 |
| uVar8 | (unique, 0x1000007f, 4) | ? | — | 365 | 497 | 132 |
| uVar8 | (unique, 0x10000083, 4) | ? | — | 365 | 498 | 133 |
| uVar8 | (unique, 0x10000087, 4) | ? | — | 365 | 499 | 134 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 365 | 512 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34c430 | INT_ZEXT@0x34c430, CAST@0x34c434 |
| __dest | (unique, 0x100000a3, 8) | 0x34c478 | CAST@0x34c478 |
| uVar8 | (register, 0x40d8, 4) | 0x34c478 | CAST@0x34c478 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 56

## Decompiler AST

Nodes: 225 | Edges: 224

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c3d0 | — |
| block_1 | BlockNode | B1 | 0x34c404 | — |
| block_2 | BlockNode | B2 | 0x34c418 | — |
| block_3 | BlockNode | B3 | 0x34c428 | — |
| block_4 | BlockNode | B4 | 0x34c430 | — |
| block_5 | BlockNode | B5 | 0x34c430 | — |
| block_6 | BlockNode | B6 | 0x34c450 | — |
| block_7 | BlockNode | B7 | 0x34c478 | — |
| stmt_0 | StmtNode | assignment | 0x34c3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007b, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34c3f0 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34c3f0 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34c3f0 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34c3f8 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x34c3f8 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c3f8 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c3f8 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34c3fc | 8 |
| expr_17 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c400 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34c400 | 10 |
| expr_21 | ExprNode | None (ram, 0x34c418, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c40c | 11 |
| expr_23 | ExprNode | (ram, 0x9901e8, 8) (const, 0x1000000004, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34c410 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c414 | 13 |
| expr_27 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c418 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c418 | 15 |
| expr_31 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34c418 | 16 |
| expr_33 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c41c | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34c424 | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x34c424 | 19 |
| expr_39 | ExprNode | None (ram, 0x34c474, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x34c424 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c424 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34c428 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34c42c | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (unique, 0x100000af, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c42c | 24 |
| expr_49 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x34c430 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x34c430 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34c430 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c430 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34c434 | 29 |
| expr_59 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000b3, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c434 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34c438 | 31 |
| expr_63 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c438 | 32 |
| expr_65 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000b7, 8), (const, 0x21, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c438 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_68 | StmtNode | call | 0x34c440 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34c440 | 35 |
| expr_71 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x87, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c440 | 36 |
| expr_73 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x87, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c440 | 37 |
| expr_75 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34c440 | 38 |
| expr_77 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34c440 | 39 |
| expr_79 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34c440 | 40 |
| expr_81 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34c44c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x34c44c | 42 |
| expr_85 | ExprNode | None (ram, 0x34c46c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x34c44c | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34c44c | 44 |
| expr_89 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34c450 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x100000bf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34c450 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_94 | StmtNode | call | 0x34c45c | 47 |
| expr_95 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_96 | StmtNode | assignment | 0x34c45c | 48 |
| expr_97 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x91, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34c45c | 49 |
| expr_99 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x91, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c45c | 50 |
| expr_101 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x91, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34c45c | 51 |
| expr_103 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34c45c | 52 |
| expr_105 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x91, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c45c | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | call | 0x34c464 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x34c464 | 55 |
| expr_111 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c464 | 56 |
| expr_113 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c464 | 57 |
| expr_115 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34c464 | 58 |
| expr_117 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x94, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34c464 | 59 |
| expr_119 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x94, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34c464 | 60 |
| expr_121 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000073, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c468 | 61 |
| expr_123 | ExprNode | (unique, 0x10000087, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c468 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34c478 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000db, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34c478 | 64 |
| expr_129 | ExprNode | (unique, 0x100000df, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c478 | 65 |
| expr_131 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x34c478 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x34c478 | 67 |
| expr_135 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34c478 | 68 |
| expr_137 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c478 | 69 |
| expr_139 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34c478 | 70 |
| expr_141 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x34c478 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34c478 | 72 |
| expr_145 | ExprNode | (unique, 0x100000db, 4) (register, 0x40d8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c478 | 73 |
| expr_147 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000df, 8) | — | — |
| stmt_148 | StmtNode | store | 0x34c480 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | — | — |
| stmt_150 | StmtNode | store | 0x34c480 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34c480 | 76 |
| expr_153 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c480 | 77 |
| expr_155 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xac, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34c480 | 78 |
| expr_157 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34c480 | 79 |
| expr_159 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c480 | 80 |
| expr_161 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x100000ab, 4), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34c480 | 81 |
| expr_163 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xac, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34c480 | 82 |
| expr_165 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c480 | 83 |
| expr_167 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c480 | 84 |
| expr_169 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34c480 | 85 |
| expr_171 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34c480 | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34c480 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x23d00, 4) | — | — |
| stmt_176 | StmtNode | store | 0x34c484 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x34c484 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c484 | 90 |
| expr_181 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c484 | 91 |
| expr_183 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34c484 | 92 |
| expr_185 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xb0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34c484 | 93 |
| expr_187 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xb2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34c484 | 94 |
| expr_189 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34c484 | 95 |
| expr_191 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34c484 | 96 |
| expr_193 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34c484 | 97 |
| expr_195 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34c484 | 98 |
| expr_197 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34c484 | 99 |
| expr_199 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34c484 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34c484 | 101 |
| expr_203 | ExprNode | (unique, 0x73e00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | return | 0x34c4a0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34c4a0 | 103 |
| expr_207 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34c4a0 | 104 |
| expr_209 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34c4a0 | 105 |
| expr_211 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34c4a0 | 106 |
| expr_213 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34c4a0 | 107 |
| expr_215 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c3d0 | (unique, 0x1000007b, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000007b, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34c3f0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34c3f0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x34c3f0 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x34c3f8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x34c3f8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x34c3f8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34c3f8 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 8 | 0x34c3fc | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 9 | 0x34c400 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 10 | 0x34c400 | if ((unique, 0x31300, 1)) goto (ram, 0x34c418, 1) |  | (ram, 0x34c418, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x34c40c | (ram, 0x9901e8, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x9901e8, 8) | (const, 0x1000000004, 8) | inferred |
| 12 | 0x34c410 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 13 | 0x34c414 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x34c418 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x34c418 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 16 | 0x34c418 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 17 | 0x34c41c | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 18 | 0x34c424 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 19 | 0x34c424 | if ((unique, 0x2200, 1)) goto (ram, 0x34c474, 1) |  | (ram, 0x34c474, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x34c424 | (unique, 0x1000007f, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000007b, 4) | inferred |
| 21 | 0x34c424 | (unique, 0x1000008b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000008b, 8) | (ram, 0x9901d8, 8) | inferred |
| 22 | 0x34c428 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 23 | 0x34c42c | (register, 0x107, 1) = int_sless((unique, 0x100000af, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000af, 4), (const, 0x0, 4) | inferred |
| 24 | 0x34c42c | (unique, 0x100000af, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000003b, 4) | inferred |
| 25 | 0x34c430 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 26 | 0x34c430 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 27 | 0x34c430 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 28 | 0x34c430 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x34c434 | (unique, 0x26500, 4) = int_sright((unique, 0x100000b3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000b3, 4), (const, 0x1, 4) | inferred |
| 30 | 0x34c434 | (unique, 0x100000b3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000b3, 4) | (unique, 0x34700, 4) | inferred |
| 31 | 0x34c438 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x34c438 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000b7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000b7, 8), (const, 0x21, 8) | inferred |
| 33 | 0x34c438 | (unique, 0x100000b7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000b7, 8) | (unique, 0x6bc00, 8) | inferred |
| 34 | 0x34c440 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 35 | 0x34c440 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x87, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x87, 4) | inferred |
| 36 | 0x34c440 | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x87, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x87, 4) | inferred |
| 37 | 0x34c440 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x87, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x87, 4) | inferred |
| 38 | 0x34c440 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x87, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x87, 4) | inferred |
| 39 | 0x34c440 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x87, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x87, 4) | inferred |
| 40 | 0x34c440 | (unique, 0x10000073, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901d8, 8) | inferred |
| 41 | 0x34c44c | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x34c44c | if ((unique, 0x31600, 1)) goto (ram, 0x34c46c, 1) |  | (ram, 0x34c46c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x34c44c | (unique, 0x10000083, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x10000083, 4) | (unique, 0x1000007b, 4) | inferred |
| 44 | 0x34c44c | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x34c450 | (register, 0x4010, 8) = int_sext((unique, 0x100000bf, 4)) | (register, 0x4010, 8) | (unique, 0x100000bf, 4) | inferred |
| 46 | 0x34c450 | (unique, 0x100000bf, 4) = cast((unique, 0x1000007b, 4)) | (unique, 0x100000bf, 4) | (unique, 0x1000007b, 4) | inferred |
| 47 | 0x34c45c | (ram, 0x31bd80, 8)((unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 48 | 0x34c45c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x91, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x91, 4) | inferred |
| 49 | 0x34c45c | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x91, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x91, 4) | inferred |
| 50 | 0x34c45c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x91, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x91, 4) | inferred |
| 51 | 0x34c45c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x91, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x91, 4) | inferred |
| 52 | 0x34c45c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x91, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x91, 4) | inferred |
| 53 | 0x34c45c | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x34c464 | (ram, 0x32dd10, 8)((unique, 0x100000cb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | inferred |
| 55 | 0x34c464 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x94, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x94, 4) | inferred |
| 56 | 0x34c464 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x94, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x94, 4) | inferred |
| 57 | 0x34c464 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x94, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x94, 4) | inferred |
| 58 | 0x34c464 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x94, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x94, 4) | inferred |
| 59 | 0x34c464 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x94, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x94, 4) | inferred |
| 60 | 0x34c464 | (unique, 0x100000cb, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000073, 8) | inferred |
| 61 | 0x34c468 | (unique, 0x10000087, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000087, 4) | (ram, 0x9901e4, 4) | inferred |
| 62 | 0x34c468 | (unique, 0x1000009b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x34c478 | (unique, 0xb700, 8) = int_sext((unique, 0x100000db, 4)) | (unique, 0xb700, 8) | (unique, 0x100000db, 4) | inferred |
| 64 | 0x34c478 | (unique, 0x100000df, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 65 | 0x34c478 | (register, 0x40d8, 4) = phi((unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (register, 0x40d8, 4) | (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x100000... | inferred |
| 66 | 0x34c478 | (unique, 0x100000a3, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x100000... | inferred |
| 67 | 0x34c478 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 68 | 0x34c478 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 69 | 0x34c478 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 70 | 0x34c478 | (ram, 0x9901d8, 8) = copy((unique, 0x100000d3, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000d3, 8) | inferred |
| 71 | 0x34c478 | (unique, 0x100000d3, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000a3, 8) | inferred |
| 72 | 0x34c478 | (unique, 0x100000db, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100000db, 4) | (register, 0x40d8, 4) | inferred |
| 73 | 0x34c478 | (unique, 0x22800, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x22800, 8) | (unique, 0x100000df, 8) | inferred |
| 74 | 0x34c480 | *((unique, 0x22800, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | exact |
| 75 | 0x34c480 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 76 | 0x34c480 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xaa, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xaa, 4) | inferred |
| 77 | 0x34c480 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xac, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xac, 4) | inferred |
| 78 | 0x34c480 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xaa, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xaa, 4) | inferred |
| 79 | 0x34c480 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xac, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xac, 4) | inferred |
| 80 | 0x34c480 | (ram, 0x9901e4, 4) = indirect((unique, 0x100000ab, 4), (const, 0xaa, 4)) | (ram, 0x9901e4, 4) | (unique, 0x100000ab, 4), (const, 0xaa, 4) | inferred |
| 81 | 0x34c480 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xac, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xac, 4) | inferred |
| 82 | 0x34c480 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xaa, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xaa, 4) | inferred |
| 83 | 0x34c480 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xac, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xac, 4) | inferred |
| 84 | 0x34c480 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xaa, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x34c480 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xac, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xac, 4) | inferred |
| 86 | 0x34c480 | (unique, 0x73e00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x34c480 | (unique, 0x100000ab, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x23d00, 4) | inferred |
| 88 | 0x34c484 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 89 | 0x34c484 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 90 | 0x34c484 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb0, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb0, 4) | inferred |
| 91 | 0x34c484 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb2, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb2, 4) | inferred |
| 92 | 0x34c484 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xb0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xb0, 4) | inferred |
| 93 | 0x34c484 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xb2, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xb2, 4) | inferred |
| 94 | 0x34c484 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xb0, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xb0, 4) | inferred |
| 95 | 0x34c484 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xb2, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xb2, 4) | inferred |
| 96 | 0x34c484 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xb0, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xb0, 4) | inferred |
| 97 | 0x34c484 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xb2, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xb2, 4) | inferred |
| 98 | 0x34c484 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xb0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x34c484 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xb2, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xb2, 4) | inferred |
| 100 | 0x34c484 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 101 | 0x34c484 | (unique, 0x73e00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 102 | 0x34c4a0 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x34c4a0 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 104 | 0x34c4a0 | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 105 | 0x34c4a0 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 106 | 0x34c4a0 | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 107 | 0x34c4a0 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34c3d0\n0x34c400"]
    BB1["Block 1\n0x34c404\n0x34c414"]
    BB2["Block 2\n0x34c418\n0x34c424"]
    BB3["Block 3\n0x34c428\n0x34c430"]
    BB4["Block 4\n0x34c430\n0x34c430"]
    BB5["Block 5\n0x34c430\n0x34c44c"]
    BB6["Block 6\n0x34c450\n0x34c468"]
    BB7["Block 7\n0x34c478\n0x34c4a0"]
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
| 0 | 0x34c3d0 | 0x34c400 | 0 | 2 |
| 1 | 0x34c404 | 0x34c414 | 1 | 1 |
| 2 | 0x34c418 | 0x34c424 | 2 | 2 |
| 3 | 0x34c428 | 0x34c430 | 1 | 2 |
| 4 | 0x34c430 | 0x34c430 | 1 | 1 |
| 5 | 0x34c430 | 0x34c44c | 2 | 2 |
| 6 | 0x34c450 | 0x34c468 | 1 | 1 |
| 7 | 0x34c478 | 0x34c4a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c3d0\n0x34c403"]
    BB1["Block 1\n0x34c404\n0x34c417"]
    BB2["Block 2\n0x34c418\n0x34c427"]
    BB3["Block 3\n0x34c428\n0x34c44f"]
    BB4["Block 4\n0x34c450\n0x34c46b"]
    BB5["Block 5\n0x34c46c\n0x34c473"]
    BB6["Block 6\n0x34c474\n0x34c477"]
    BB7["Block 7\n0x34c478\n0x34c4a3"]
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
| 0 | 0x34c3d0 | 0x34c403 | 13 |
| 1 | 0x34c404 | 0x34c417 | 5 |
| 2 | 0x34c418 | 0x34c427 | 4 |
| 3 | 0x34c428 | 0x34c44f | 10 |
| 4 | 0x34c450 | 0x34c46b | 7 |
| 5 | 0x34c46c | 0x34c473 | 2 |
| 6 | 0x34c474 | 0x34c477 | 1 |
| 7 | 0x34c478 | 0x34c4a3 | 11 |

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
| parameter | v | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex4fv["emu_glVertex4fv"]
    malloc_callee["malloc"]
    emu_glVertex4fv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex4fv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex4fv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c440` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c45c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c464` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8674a8` | — | — | INDIRECTION | No | Yes |
| `0x889f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glVertex4fv | — | WRITE | Yes | Yes |
