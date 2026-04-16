# Function: `emu_glVertex3fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34bea8` |
| **Signature** | `void emu_glVertex3fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x34bea8` .. `0x34bf73` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:503
DWARF DIE: 403b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34bea8
 * Signature: void emu_glVertex3fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GLfloat * | GLfloat
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:503
   DWARF DIE: 403b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex3fv(GLfloat *v)

{
  GLfloat *pGVar1;
  int iVar2;
  uint uVar3;
  GLfloat GVar4;
  GLfloat GVar5;
  GLfloat GVar6;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar7;
  
  uVar7 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add3<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z)
                       Unresolved local var: float * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
  GVar6 = v[2];
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    Imm.field_0._16_8_ = 0xc00000003;
    Imm.field_0.field_0.VertexArray.typeSize = 0xc;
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
      memcpy((void *)__dest,Imm.field_0.field_0.VertexArray.data,(long)(int)uVar7);
      free((void *)__ptr);
      uVar7 = Imm.field_0.field_0.VertexArray.num;
    }
  }
  Imm.field_0.field_0.VertexArray.data = (char *)__dest;
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.VertexArray.data + (int)uVar7);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  pGVar1[2] = GVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34bea8` | **COPY** | `(unique, 0x1000006b, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34bec4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34bec4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x34bec4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34becc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x34becc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34bed0` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x34bed4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x34bed4` | **CBRANCH** | `` | `(ram, 0x34beec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34bee0` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 10 | `0x34bee4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 11 | `0x34bee8` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x34beec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34beec` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34beec` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34bef0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x34bef8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 17 | `0x34bef8` | **CBRANCH** | `` | `(ram, 0x34bf48, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34bef8` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 19 | `0x34bef8` | **COPY** | `(unique, 0x1000007b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 20 | `0x34befc` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 21 | `0x34bf00` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x34bf00` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 23 | `0x34bf04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34bf04` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x34bf04` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x34bf04` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34bf08` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000a3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0x34bf08` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 29 | `0x34bf0c` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 30 | `0x34bf0c` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x34bf0c` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 32 | `0x34bf14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 33 | `0x34bf14` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34bf14` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34bf14` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34bf14` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34bf14` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34bf14` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 39 | `0x34bf20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x34bf20` | **CBRANCH** | `` | `(ram, 0x34bf40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x34bf20` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 42 | `0x34bf20` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x34bf24` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000af, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x34bf24` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 45 | `0x34bf30` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 46 | `0x34bf30` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34bf30` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34bf30` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34bf30` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34bf30` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34bf30` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x34bf38` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 53 | `0x34bf38` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34bf38` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34bf38` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34bf38` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34bf38` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34bf38` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 59 | `0x34bf3c` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 60 | `0x34bf3c` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x34bf4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000cb, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x34bf4c` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x34bf4c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34bf4c` | **MULTIEQUAL** | `(unique, 0x10000093, 8)` | `(unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34bf4c` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34bf4c` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34bf4c` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34bf4c` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 69 | `0x34bf4c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 70 | `0x34bf4c` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 71 | `0x34bf4c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 72 | `0x34bf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 73 | `0x34bf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 74 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x1000009b, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34bf54` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34bf54` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x34bf54` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 86 | `0x34bf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x34bf58` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34bf58` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34bf58` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34bf58` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34bf58` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34bf58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x34bf70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x34bf70` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 95 | `0x34bf70` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 96 | `0x34bf70` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 97 | `0x34bf70` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 98 | `0x34bf70` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| GVar4 | (unique, 0x47c00, 4) | ? | — | 39 | 165 | 126 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 117 | 482 | 365 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 116 | 225 | 109 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 116 | 481 | 365 |
| GVar6 | (unique, 0x48f00, 4) | ? | — | 49 | 169 | 120 |
| GVar5 | (unique, 0x48000, 4) | ? | — | 42 | 167 | 125 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 79 | 480 | 401 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 165 | 489 | 324 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 426 | 476 | 50 |
| __dest | (unique, 0x10000083, 8) | ? | — | 426 | 477 | 51 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 426 | 478 | 52 |
| __dest | (unique, 0x10000093, 8) | ? | — | 426 | 487 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 130 | 485 | 355 |
| v | (register, 0x4000, 8) | ? | — | 39 | 467 | 428 |
| __ptr | (unique, 0x10000063, 8) | ? | — | 471 | 486 | 15 |
| uVar7 | (unique, 0x1000006b, 4) | ? | — | 472 | 484 | 12 |
| uVar7 | (unique, 0x1000006f, 4) | ? | — | 353 | 473 | 120 |
| uVar7 | (unique, 0x10000073, 4) | ? | — | 353 | 474 | 121 |
| uVar7 | (unique, 0x10000077, 4) | ? | — | 353 | 475 | 122 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 353 | 488 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34bf04 | INT_ZEXT@0x34bf04, CAST@0x34bf08 |
| __dest | (unique, 0x10000093, 8) | 0x34bf4c | CAST@0x34bf4c |
| uVar7 | (register, 0x40d0, 4) | 0x34bf4c | CAST@0x34bf4c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34bea8 | — |
| block_1 | BlockNode | B1 | 0x34bed8 | — |
| block_2 | BlockNode | B2 | 0x34beec | — |
| block_3 | BlockNode | B3 | 0x34befc | — |
| block_4 | BlockNode | B4 | 0x34bf04 | — |
| block_5 | BlockNode | B5 | 0x34bf04 | — |
| block_6 | BlockNode | B6 | 0x34bf24 | — |
| block_7 | BlockNode | B7 | 0x34bf4c | — |
| stmt_0 | StmtNode | assignment | 0x34bea8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006b, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34bec4 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34bec4 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34bec4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34becc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34becc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34bed0 | 6 |
| expr_13 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34bed4 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34bed4 | 8 |
| expr_17 | ExprNode | None (ram, 0x34beec, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34bee0 | 9 |
| expr_19 | ExprNode | (ram, 0x9901e8, 8) (const, 0xc00000003, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34bee4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34bee8 | 11 |
| expr_23 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34beec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34beec | 13 |
| expr_27 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34beec | 14 |
| expr_29 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34bef0 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34bef8 | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34bef8 | 17 |
| expr_35 | ExprNode | None (ram, 0x34bf48, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34bef8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34bef8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34befc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34bf00 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34bf00 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34bf04 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34bf04 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34bf04 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34bf04 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34bf08 | 27 |
| expr_55 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000a3, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34bf08 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34bf0c | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34bf0c | 30 |
| expr_61 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000a7, 8), (const, 0x21, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34bf0c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | call | 0x34bf14 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34bf14 | 33 |
| expr_67 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34bf14 | 34 |
| expr_69 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34bf14 | 35 |
| expr_71 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34bf14 | 36 |
| expr_73 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x82, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34bf14 | 37 |
| expr_75 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x82, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34bf14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000063, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34bf20 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x34bf20 | 40 |
| expr_81 | ExprNode | None (ram, 0x34bf40, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x34bf20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000073, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34bf20 | 42 |
| expr_85 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34bf24 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x100000af, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34bf24 | 44 |
| expr_89 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_90 | StmtNode | call | 0x34bf30 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x34bf30 | 46 |
| expr_93 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34bf30 | 47 |
| expr_95 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x8c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34bf30 | 48 |
| expr_97 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34bf30 | 49 |
| expr_99 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34bf30 | 50 |
| expr_101 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34bf30 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x34bf38 | 52 |
| expr_105 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x34bf38 | 53 |
| expr_107 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x8f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34bf38 | 54 |
| expr_109 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34bf38 | 55 |
| expr_111 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34bf38 | 56 |
| expr_113 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x8f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34bf38 | 57 |
| expr_115 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x8f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34bf38 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34bf3c | 59 |
| expr_119 | ExprNode | (unique, 0x10000077, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34bf3c | 60 |
| expr_121 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34bf4c | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000cb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34bf4c | 62 |
| expr_125 | ExprNode | (unique, 0x100000cf, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x34bf4c | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x34bf4c | 64 |
| expr_129 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x34bf4c | 65 |
| expr_131 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34bf4c | 66 |
| expr_133 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34bf4c | 67 |
| expr_135 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34bf4c | 68 |
| expr_137 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34bf4c | 69 |
| expr_139 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000093, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34bf4c | 70 |
| expr_141 | ExprNode | (unique, 0x100000cb, 4) (register, 0x40d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34bf4c | 71 |
| expr_143 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_144 | StmtNode | store | 0x34bf54 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | — | — |
| stmt_146 | StmtNode | store | 0x34bf54 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34bf54 | 74 |
| expr_149 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34bf54 | 75 |
| expr_151 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34bf54 | 76 |
| expr_153 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34bf54 | 77 |
| expr_155 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34bf54 | 78 |
| expr_157 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x1000009b, 4), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34bf54 | 79 |
| expr_159 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34bf54 | 80 |
| expr_161 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34bf54 | 81 |
| expr_163 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34bf54 | 82 |
| expr_165 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34bf54 | 83 |
| expr_167 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34bf54 | 84 |
| expr_169 | ExprNode | (unique, 0x73e00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34bf54 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x34bf58 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34bf58 | 87 |
| expr_175 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34bf58 | 88 |
| expr_177 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34bf58 | 89 |
| expr_179 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34bf58 | 90 |
| expr_181 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34bf58 | 91 |
| expr_183 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34bf58 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | return | 0x34bf70 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34bf70 | 94 |
| expr_189 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34bf70 | 95 |
| expr_191 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34bf70 | 96 |
| expr_193 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34bf70 | 97 |
| expr_195 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34bf70 | 98 |
| expr_197 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34bea8 | (unique, 0x1000006b, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000006b, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34bec4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34bec4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x34bec4 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x34becc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x34becc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x34bed0 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34bed4 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 8 | 0x34bed4 | if ((unique, 0x31300, 1)) goto (ram, 0x34beec, 1) |  | (ram, 0x34beec, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x34bee0 | (ram, 0x9901e8, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x9901e8, 8) | (const, 0xc00000003, 8) | inferred |
| 10 | 0x34bee4 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 11 | 0x34bee8 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x34beec | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x34beec | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 14 | 0x34beec | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 15 | 0x34bef0 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 16 | 0x34bef8 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x34bef8 | if ((unique, 0x2200, 1)) goto (ram, 0x34bf48, 1) |  | (ram, 0x34bf48, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x34bef8 | (unique, 0x1000006f, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x1000006f, 4) | (unique, 0x1000006b, 4) | inferred |
| 19 | 0x34bef8 | (unique, 0x1000007b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000007b, 8) | (ram, 0x9901d8, 8) | inferred |
| 20 | 0x34befc | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x34bf00 | (register, 0x107, 1) = int_sless((unique, 0x1000009f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 22 | 0x34bf00 | (unique, 0x1000009f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000003b, 4) | inferred |
| 23 | 0x34bf04 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x34bf04 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 25 | 0x34bf04 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 26 | 0x34bf04 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x34bf08 | (unique, 0x26500, 4) = int_sright((unique, 0x100000a3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000a3, 4), (const, 0x1, 4) | inferred |
| 28 | 0x34bf08 | (unique, 0x100000a3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000a3, 4) | (unique, 0x34700, 4) | inferred |
| 29 | 0x34bf0c | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x34bf0c | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000a7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000a7, 8), (const, 0x21, 8) | inferred |
| 31 | 0x34bf0c | (unique, 0x100000a7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000a7, 8) | (unique, 0x6bc00, 8) | inferred |
| 32 | 0x34bf14 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 33 | 0x34bf14 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x82, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x82, 4) | inferred |
| 34 | 0x34bf14 | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x82, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x82, 4) | inferred |
| 35 | 0x34bf14 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x82, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x82, 4) | inferred |
| 36 | 0x34bf14 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x82, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x82, 4) | inferred |
| 37 | 0x34bf14 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x82, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x82, 4) | inferred |
| 38 | 0x34bf14 | (unique, 0x10000063, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000063, 8) | (ram, 0x9901d8, 8) | inferred |
| 39 | 0x34bf20 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x34bf20 | if ((unique, 0x31600, 1)) goto (ram, 0x34bf40, 1) |  | (ram, 0x34bf40, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x34bf20 | (unique, 0x10000073, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x10000073, 4) | (unique, 0x1000006b, 4) | inferred |
| 42 | 0x34bf20 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x34bf24 | (register, 0x4010, 8) = int_sext((unique, 0x100000af, 4)) | (register, 0x4010, 8) | (unique, 0x100000af, 4) | inferred |
| 44 | 0x34bf24 | (unique, 0x100000af, 4) = cast((unique, 0x1000006b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000006b, 4) | inferred |
| 45 | 0x34bf30 | (ram, 0x31bd80, 8)((unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 46 | 0x34bf30 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x8c, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x8c, 4) | inferred |
| 47 | 0x34bf30 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x8c, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x8c, 4) | inferred |
| 48 | 0x34bf30 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x8c, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x8c, 4) | inferred |
| 49 | 0x34bf30 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x8c, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x8c, 4) | inferred |
| 50 | 0x34bf30 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x8c, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x34bf30 | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x34bf38 | (ram, 0x32dd10, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | inferred |
| 53 | 0x34bf38 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x8f, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x8f, 4) | inferred |
| 54 | 0x34bf38 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x8f, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x8f, 4) | inferred |
| 55 | 0x34bf38 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x8f, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x8f, 4) | inferred |
| 56 | 0x34bf38 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x8f, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x8f, 4) | inferred |
| 57 | 0x34bf38 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x8f, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x8f, 4) | inferred |
| 58 | 0x34bf38 | (unique, 0x100000bb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8) | inferred |
| 59 | 0x34bf3c | (unique, 0x10000077, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000077, 4) | (ram, 0x9901e4, 4) | inferred |
| 60 | 0x34bf3c | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x34bf4c | (unique, 0xb700, 8) = int_sext((unique, 0x100000cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000cb, 4) | inferred |
| 62 | 0x34bf4c | (unique, 0x100000cf, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000cf, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 63 | 0x34bf4c | (register, 0x40d0, 4) = phi((unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077, 4)) | (register, 0x40d0, 4) | (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x100000... | inferred |
| 64 | 0x34bf4c | (unique, 0x10000093, 8) = phi((unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x100000... | inferred |
| 65 | 0x34bf4c | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 66 | 0x34bf4c | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 67 | 0x34bf4c | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 68 | 0x34bf4c | (ram, 0x9901d8, 8) = copy((unique, 0x100000c3, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000c3, 8) | inferred |
| 69 | 0x34bf4c | (unique, 0x100000c3, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000093, 8) | inferred |
| 70 | 0x34bf4c | (unique, 0x100000cb, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000cb, 4) | (register, 0x40d0, 4) | inferred |
| 71 | 0x34bf4c | (unique, 0x22800, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000cf, 8) | inferred |
| 72 | 0x34bf54 | *((unique, 0x22800, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | exact |
| 73 | 0x34bf54 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 74 | 0x34bf54 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa5, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa5, 4) | inferred |
| 75 | 0x34bf54 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa7, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa7, 4) | inferred |
| 76 | 0x34bf54 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa5, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x34bf54 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa7, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x34bf54 | (ram, 0x9901e4, 4) = indirect((unique, 0x1000009b, 4), (const, 0xa5, 4)) | (ram, 0x9901e4, 4) | (unique, 0x1000009b, 4), (const, 0xa5, 4) | inferred |
| 79 | 0x34bf54 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa7, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa7, 4) | inferred |
| 80 | 0x34bf54 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa5, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa5, 4) | inferred |
| 81 | 0x34bf54 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa7, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa7, 4) | inferred |
| 82 | 0x34bf54 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa5, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa5, 4) | inferred |
| 83 | 0x34bf54 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa7, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa7, 4) | inferred |
| 84 | 0x34bf54 | (unique, 0x73e00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x34bf54 | (unique, 0x1000009b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x34bf58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x34bf58 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa9, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa9, 4) | inferred |
| 88 | 0x34bf58 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa9, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa9, 4) | inferred |
| 89 | 0x34bf58 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa9, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa9, 4) | inferred |
| 90 | 0x34bf58 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa9, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa9, 4) | inferred |
| 91 | 0x34bf58 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa9, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa9, 4) | inferred |
| 92 | 0x34bf58 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 93 | 0x34bf70 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x34bf70 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 95 | 0x34bf70 | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 96 | 0x34bf70 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 97 | 0x34bf70 | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 98 | 0x34bf70 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34bea8\n0x34bed4"]
    BB1["Block 1\n0x34bed8\n0x34bee8"]
    BB2["Block 2\n0x34beec\n0x34bef8"]
    BB3["Block 3\n0x34befc\n0x34bf04"]
    BB4["Block 4\n0x34bf04\n0x34bf04"]
    BB5["Block 5\n0x34bf04\n0x34bf20"]
    BB6["Block 6\n0x34bf24\n0x34bf3c"]
    BB7["Block 7\n0x34bf4c\n0x34bf70"]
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
| 0 | 0x34bea8 | 0x34bed4 | 0 | 2 |
| 1 | 0x34bed8 | 0x34bee8 | 1 | 1 |
| 2 | 0x34beec | 0x34bef8 | 2 | 2 |
| 3 | 0x34befc | 0x34bf04 | 1 | 2 |
| 4 | 0x34bf04 | 0x34bf04 | 1 | 1 |
| 5 | 0x34bf04 | 0x34bf20 | 2 | 2 |
| 6 | 0x34bf24 | 0x34bf3c | 1 | 1 |
| 7 | 0x34bf4c | 0x34bf70 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34bea8\n0x34bed7"]
    BB1["Block 1\n0x34bed8\n0x34beeb"]
    BB2["Block 2\n0x34beec\n0x34befb"]
    BB3["Block 3\n0x34befc\n0x34bf23"]
    BB4["Block 4\n0x34bf24\n0x34bf3f"]
    BB5["Block 5\n0x34bf40\n0x34bf47"]
    BB6["Block 6\n0x34bf48\n0x34bf4b"]
    BB7["Block 7\n0x34bf4c\n0x34bf73"]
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
| 0 | 0x34bea8 | 0x34bed7 | 12 |
| 1 | 0x34bed8 | 0x34beeb | 5 |
| 2 | 0x34beec | 0x34befb | 4 |
| 3 | 0x34befc | 0x34bf23 | 10 |
| 4 | 0x34bf24 | 0x34bf3f | 7 |
| 5 | 0x34bf40 | 0x34bf47 | 2 |
| 6 | 0x34bf48 | 0x34bf4b | 1 |
| 7 | 0x34bf4c | 0x34bf73 | 10 |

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
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex3fv["emu_glVertex3fv"]
    emu_glVertex3fv_caller["emu_glVertex3fv"]
    emu_glVertex3fv_caller --> emu_glVertex3fv
    malloc_callee["malloc"]
    emu_glVertex3fv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex3fv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex3fv -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glVertex3fv` | `—` | `0x31daa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34bf14` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34bf30` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34bf38` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe00` | — | — | DATA | No | Yes |
| `0x31daac` | emu_glVertex3fv | — | COMPUTED_CALL | Yes | Yes |
| `0x867478` | — | — | INDIRECTION | No | Yes |
| `0x889df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glVertex3fv | — | WRITE | Yes | Yes |
