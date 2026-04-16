# Function: `emu_glColor4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3495b4` |
| **Signature** | `void emu_glColor4d(GLdouble red, GLdouble green, GLdouble blue, GLdouble alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3495b4` .. `0x3496f3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:291
DWARF DIE: 3e6a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3495b4
 * Signature: void emu_glColor4d(GLdouble red, GLdouble green, GLdouble blue, GLdouble alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* EmuImmRendering.cpp:291
   DWARF DIE: 3e6a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4d(GLdouble red,GLdouble green,GLdouble blue,GLdouble alpha)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar4 = Imm.field_0.field_0.ColorArray.num;
  fVar8 = (float)red;
  fVar7 = (float)green;
  fVar6 = (float)blue;
  fVar5 = (float)alpha;
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    if ((((GlobalColor.field_0.arr[0] != fVar8) || (GlobalColor.field_0.arr[1] != fVar7)) ||
        (GlobalColor.field_0.arr[2] != fVar6)) || (GlobalColor.field_0.arr[3] != fVar5)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = fVar8;
      GlobalColor.field_0.arr[1] = fVar7;
      GlobalColor.field_0.arr[2] = fVar6;
      GlobalColor.field_0.arr[3] = fVar5;
    }
  }
  else {
                    /* Begin: inline void
                       Add4<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z, float w)
                       Unresolved local var: float * ptr@[???] */
    if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
      Imm.field_0._112_8_ = 0x1000000004;
      Imm.field_0.field_0.ColorArray.typeSize = 0x10;
      Imm.field_0.field_0.ColorArray.type = VAF_Float;
    }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
    iVar2 = Imm.field_0.field_0.ColorArray.num + Imm.field_0.field_0.ColorArray.typeSize;
    __dest = Imm.field_0.field_0.ColorArray.data;
    if (Imm.field_0.field_0.ColorArray.allocated < iVar2) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
      uVar3 = iVar2 * 3;
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 + 1;
      }
      Imm.field_0.field_0.ColorArray.allocated = (int)uVar3 >> 1;
      __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
      __ptr = Imm.field_0.field_0.ColorArray.data;
      if (Imm.field_0.field_0.ColorArray.data != (char *)0x0) {
        memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar4);
        free((void *)__ptr);
        uVar4 = Imm.field_0.field_0.ColorArray.num;
      }
    }
    Imm.field_0.field_0.ColorArray.data = (char *)__dest;
    pfVar1 = (float *)(Imm.field_0.field_0.ColorArray.data + (int)uVar4);
    Imm.field_0.field_0.ColorArray.num = iVar2;
    *pfVar1 = fVar8;
    pfVar1[1] = fVar7;
    pfVar1[2] = fVar6;
    pfVar1[3] = fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3495b4` | **COPY** | `(unique, 0x1000008c, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x3495d8` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2 | `0x3495dc` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 3 | `0x3495e0` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 4 | `0x3495e8` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 5 | `0x3495ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x3495ec` | **CBRANCH** | `` | `(ram, 0x349644, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3495ec` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3495ec` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x3495fc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5160, 4)` | Floating-point inequality comparison |
| 10 | `0x349600` | **CBRANCH** | `` | `(ram, 0x349628, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x349608` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 12 | `0x34960c` | **CBRANCH** | `` | `(ram, 0x349628, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x349614` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 14 | `0x349618` | **CBRANCH** | `` | `(ram, 0x349628, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x349620` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 16 | `0x349624` | **CBRANCH** | `` | `(ram, 0x3496d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x349624` | **COPY** | `(unique, 0x100000c0, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 18 | `0x349624` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 19 | `0x349624` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 20 | `0x349624` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 21 | `0x34963c` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x349640` | **BRANCH** | `` | `(ram, 0x3496d8, 1)` | Unconditional jump to target address |
| 23 | `0x349640` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 24 | `0x349640` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 25 | `0x349640` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 26 | `0x349640` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 27 | `0x34964c` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x349650` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x349650` | **CBRANCH** | `` | `(ram, 0x349668, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x34965c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 31 | `0x349660` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 32 | `0x349664` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x349668` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x349668` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x349668` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34966c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 37 | `0x349674` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 38 | `0x349674` | **CBRANCH** | `` | `(ram, 0x3496c4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x349674` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| 40 | `0x349674` | **COPY** | `(unique, 0x1000009c, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 41 | `0x349678` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 42 | `0x34967c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 43 | `0x34967c` | **CAST** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| 44 | `0x349680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 45 | `0x349680` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000051, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x349680` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x349680` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000051, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x349684` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000e4, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 49 | `0x349684` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 50 | `0x349688` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 51 | `0x349688` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 52 | `0x349688` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 53 | `0x349690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 54 | `0x349690` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x349690` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x349690` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x349690` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x349690` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x349690` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x349690` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x349690` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x349690` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x349690` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x349690` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x349690` | **COPY** | `(unique, 0x10000084, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 66 | `0x34969c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x34969c` | **CBRANCH** | `` | `(ram, 0x3496bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x34969c` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| 69 | `0x34969c` | **COPY** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 70 | `0x3496a0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000f0, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3496a0` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| 72 | `0x3496ac` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000f4, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 73 | `0x3496ac` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3496ac` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3496ac` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3496ac` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3496ac` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3496ac` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3496ac` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3496ac` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3496ac` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3496ac` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3496ac` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3496ac` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x3496b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 86 | `0x3496b4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3496b4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3496b4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3496b4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3496b4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3496b4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3496b4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3496b4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3496b4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3496b4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3496b4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3496b4` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 98 | `0x3496b8` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 99 | `0x3496b8` | **COPY** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 100 | `0x3496c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000010c, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x3496c8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3496c8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000094, 4), (unique, 0x10000098...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3496c8` | **MULTIEQUAL** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000009c, 8), (unique, 0x100000a4, 8), (unique, 0x100000ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3496c8` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3496c8` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x10000104, 8)` | Direct copy/assignment of a value |
| 114 | `0x3496c8` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 115 | `0x3496c8` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 116 | `0x3496c8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 117 | `0x3496d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4)` | Store value to memory address |
| 118 | `0x3496d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 119 | `0x3496d0` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3496d0` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3496d0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3496d0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3496d0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3496d0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3496d0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000bc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3496d0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3496d0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3496d0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3496d0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3496d0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3496d0` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3496d0` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3496d0` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3496d0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3496d0` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 143 | `0x3496d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 144 | `0x3496d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 145 | `0x3496d4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3496d4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3496d4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3496d4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3496d4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3496d4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3496d4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3496d4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3496d4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3496d4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3496d4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3496d4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3496d4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3496d4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3496d4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3496d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3496d4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3496d8` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3496f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x3496f0` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 182 | `0x3496f0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 183 | `0x3496f0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 184 | `0x3496f0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 185 | `0x3496f0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 186 | `0x3496f0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 187 | `0x3496f0` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 188 | `0x3496f0` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 189 | `0x3496f0` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 190 | `0x3496f0` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 191 | `0x3496f0` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| fVar5 | (register, 0x5100, 4) | ? | — | 56 | 996 | 940 |
| uVar4 | (unique, 0x1000008c, 4) | ? | — | 980 | 1000 | 20 |
| uVar4 | (unique, 0x10000090, 4) | ? | — | 749 | 981 | 232 |
| uVar4 | (unique, 0x10000094, 4) | ? | — | 749 | 982 | 233 |
| uVar4 | (unique, 0x10000098, 4) | ? | — | 749 | 983 | 234 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 749 | 1004 | 255 |
| fVar7 | (register, 0x5140, 4) | ? | — | 43 | 992 | 949 |
| fVar6 | (register, 0x5120, 4) | ? | — | 48 | 994 | 946 |
| red | (register, 0x5000, 8) | ? | — | 38 | 38 | 0 |
| green | (register, 0x5020, 8) | ? | — | 43 | 43 | 0 |
| blue | (register, 0x5040, 8) | ? | — | 48 | 48 | 0 |
| fVar8 | (register, 0x5160, 4) | ? | — | 38 | 990 | 952 |
| alpha | (register, 0x5060, 8) | ? | — | 56 | 56 | 0 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 319 | 1005 | 686 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 273 | 998 | 725 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 272 | 374 | 102 |
| uVar3 | (unique, 0x10000051, 4) | ? | — | 272 | 997 | 725 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 235 | 988 | 753 |
| __dest | (unique, 0x1000009c, 8) | ? | — | 867 | 984 | 117 |
| __dest | (unique, 0x100000a4, 8) | ? | — | 867 | 985 | 118 |
| __dest | (unique, 0x100000ac, 8) | ? | — | 867 | 986 | 119 |
| __dest | (unique, 0x100000b4, 8) | ? | — | 867 | 1003 | 136 |
| __dest | (register, 0x4000, 8) | ? | — | 286 | 1001 | 715 |
| __ptr | (unique, 0x10000084, 8) | ? | — | 979 | 1002 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | typedef GLdouble double | 1 |
| green | typedef GLdouble double | 1 |
| blue | typedef GLdouble double | 1 |
| alpha | typedef GLdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 4) | 0x3496c8 | CAST@0x3496c8 |
| uVar3 | (unique, 0x34700, 4) | 0x349680 | INT_ZEXT@0x349680, CAST@0x349684 |
| __dest | (unique, 0x100000b4, 8) | 0x3496c8 | CAST@0x3496c8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 400 | Edges: 399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3495b4 | — |
| block_1 | BlockNode | B1 | 0x349644 | — |
| block_2 | BlockNode | B2 | 0x349654 | — |
| block_3 | BlockNode | B3 | 0x349668 | — |
| block_4 | BlockNode | B4 | 0x349678 | — |
| block_5 | BlockNode | B5 | 0x349680 | — |
| block_6 | BlockNode | B6 | 0x349680 | — |
| block_7 | BlockNode | B7 | 0x3496a0 | — |
| block_8 | BlockNode | B8 | 0x3496c8 | — |
| block_9 | BlockNode | B9 | 0x3495f0 | — |
| block_10 | BlockNode | B10 | 0x349604 | — |
| block_11 | BlockNode | B11 | 0x349610 | — |
| block_12 | BlockNode | B12 | 0x34961c | — |
| block_13 | BlockNode | B13 | 0x349628 | — |
| block_14 | BlockNode | B14 | 0x3496d8 | — |
| stmt_0 | StmtNode | assignment | 0x3495b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008c, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3495d8 | 1 |
| expr_3 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3495dc | 2 |
| expr_5 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3495e0 | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3495e8 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3495ec | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3495ec | 6 |
| expr_13 | ExprNode | None (ram, 0x349644, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3495ec | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3495ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3495fc | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5160, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x349600 | 10 |
| expr_21 | ExprNode | None (ram, 0x349628, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x349608 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5140, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34960c | 12 |
| expr_25 | ExprNode | None (ram, 0x349628, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x349614 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x349618 | 14 |
| expr_29 | ExprNode | None (ram, 0x349628, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x349620 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x349624 | 16 |
| expr_33 | ExprNode | None (ram, 0x3496d8, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x349624 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x349624 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c8, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x349624 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d0, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x349624 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34963c | 21 |
| expr_43 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x349640 | 22 |
| expr_45 | ExprNode | None (ram, 0x3496d8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x349640 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c4, 4) (register, 0x5160, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x349640 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5140, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x349640 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 4) (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x349640 | 26 |
| expr_53 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34964c | 27 |
| expr_55 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x349650 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x349650 | 29 |
| expr_59 | ExprNode | None (ram, 0x349668, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x34965c | 30 |
| expr_61 | ExprNode | (ram, 0x990248, 8) (const, 0x1000000004, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x349660 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x349664 | 32 |
| expr_65 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x349668 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349668 | 34 |
| expr_69 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x349668 | 35 |
| expr_71 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34966c | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x349674 | 37 |
| expr_75 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x349674 | 38 |
| expr_77 | ExprNode | None (ram, 0x3496c4, 1), (unique, 0x2200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x349674 | 39 |
| expr_79 | ExprNode | (unique, 0x10000090, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x349674 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009c, 8) (ram, 0x990238, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x349678 | 41 |
| expr_83 | ExprNode | (unique, 0x10000051, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34967c | 42 |
| expr_85 | ExprNode | (register, 0x107, 1) (unique, 0x100000e0, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34967c | 43 |
| expr_87 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x10000051, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x349680 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x349680 | 45 |
| expr_91 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000051, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x349680 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x349680 | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000051, 4), (unique, 0x34700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x349684 | 48 |
| expr_97 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000e4, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x349684 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x34700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x349688 | 50 |
| expr_101 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x349688 | 51 |
| expr_103 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000e8, 8), (const, 0x21, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x349688 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_106 | StmtNode | call | 0x349690 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x349690 | 54 |
| expr_109 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x11e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349690 | 55 |
| expr_111 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x11e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x349690 | 56 |
| expr_113 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x11e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x349690 | 57 |
| expr_115 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x11e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x349690 | 58 |
| expr_117 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x11e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x349690 | 59 |
| expr_119 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x11e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x349690 | 60 |
| expr_121 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x11e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x349690 | 61 |
| expr_123 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x11e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x349690 | 62 |
| expr_125 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x11e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349690 | 63 |
| expr_127 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x11e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x349690 | 64 |
| expr_129 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x11e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x349690 | 65 |
| expr_131 | ExprNode | (unique, 0x10000084, 8) (ram, 0x990238, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34969c | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x34969c | 67 |
| expr_135 | ExprNode | None (ram, 0x3496bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x34969c | 68 |
| expr_137 | ExprNode | (unique, 0x10000094, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34969c | 69 |
| expr_139 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3496a0 | 70 |
| expr_141 | ExprNode | (register, 0x4010, 8) (unique, 0x100000f0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3496a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_144 | StmtNode | call | 0x3496ac | 72 |
| expr_145 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000f4, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_146 | StmtNode | assignment | 0x3496ac | 73 |
| expr_147 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x128, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3496ac | 74 |
| expr_149 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x128, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3496ac | 75 |
| expr_151 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x128, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3496ac | 76 |
| expr_153 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x128, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3496ac | 77 |
| expr_155 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x128, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3496ac | 78 |
| expr_157 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x128, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3496ac | 79 |
| expr_159 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x128, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3496ac | 80 |
| expr_161 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x128, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3496ac | 81 |
| expr_163 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x128, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3496ac | 82 |
| expr_165 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x128, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3496ac | 83 |
| expr_167 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x128, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3496ac | 84 |
| expr_169 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3496b4 | 85 |
| expr_171 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3496b4 | 86 |
| expr_173 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x12b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3496b4 | 87 |
| expr_175 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x12b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3496b4 | 88 |
| expr_177 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x12b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3496b4 | 89 |
| expr_179 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x12b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3496b4 | 90 |
| expr_181 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x12b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3496b4 | 91 |
| expr_183 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x12b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3496b4 | 92 |
| expr_185 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x12b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3496b4 | 93 |
| expr_187 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x12b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3496b4 | 94 |
| expr_189 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x12b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3496b4 | 95 |
| expr_191 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x12b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3496b4 | 96 |
| expr_193 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x12b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3496b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000084, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3496b8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000098, 4) (ram, 0x990244, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3496b8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3496c8 | 100 |
| expr_201 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000010c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3496c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000110, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3496c8 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000090, 4), (unique, 0x10000094, 4), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x3496c8 | 103 |
| expr_207 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3496c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000009c, 8), (unique, 0x100000a4, 8), (un... | — | — |
| stmt_210 | StmtNode | assignment | 0x3496c8 | 105 |
| expr_211 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3496c8 | 106 |
| expr_213 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3496c8 | 107 |
| expr_215 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3496c8 | 108 |
| expr_217 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3496c8 | 109 |
| expr_219 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3496c8 | 110 |
| expr_221 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3496c8 | 111 |
| expr_223 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3496c8 | 112 |
| expr_225 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3496c8 | 113 |
| expr_227 | ExprNode | (ram, 0x990238, 8) (unique, 0x10000104, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3496c8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3496c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000010c, 4) (register, 0x40b8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3496c8 | 116 |
| expr_233 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000110, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3496d0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | — | — |
| stmt_236 | StmtNode | store | 0x3496d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3496d0 | 119 |
| expr_239 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x13f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3496d0 | 120 |
| expr_241 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x141, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3496d0 | 121 |
| expr_243 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x13f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3496d0 | 122 |
| expr_245 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x141, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3496d0 | 123 |
| expr_247 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x13f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3496d0 | 124 |
| expr_249 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x141, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3496d0 | 125 |
| expr_251 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000bc, 4), (const, 0x13f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3496d0 | 126 |
| expr_253 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x141, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3496d0 | 127 |
| expr_255 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x13f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3496d0 | 128 |
| expr_257 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x141, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3496d0 | 129 |
| expr_259 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x13f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3496d0 | 130 |
| expr_261 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x141, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3496d0 | 131 |
| expr_263 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x13f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3496d0 | 132 |
| expr_265 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x141, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3496d0 | 133 |
| expr_267 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x13f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3496d0 | 134 |
| expr_269 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x141, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3496d0 | 135 |
| expr_271 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x13f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3496d0 | 136 |
| expr_273 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x141, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3496d0 | 137 |
| expr_275 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x13f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3496d0 | 138 |
| expr_277 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x141, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3496d0 | 139 |
| expr_279 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x13f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3496d0 | 140 |
| expr_281 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x141, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3496d0 | 141 |
| expr_283 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3496d0 | 142 |
| expr_285 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_286 | StmtNode | store | 0x3496d4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | — | — |
| stmt_288 | StmtNode | store | 0x3496d4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3496d4 | 145 |
| expr_291 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x143, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3496d4 | 146 |
| expr_293 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x145, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3496d4 | 147 |
| expr_295 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x143, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3496d4 | 148 |
| expr_297 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x145, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3496d4 | 149 |
| expr_299 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x143, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3496d4 | 150 |
| expr_301 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x145, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3496d4 | 151 |
| expr_303 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x143, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3496d4 | 152 |
| expr_305 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x145, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3496d4 | 153 |
| expr_307 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x143, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3496d4 | 154 |
| expr_309 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x145, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3496d4 | 155 |
| expr_311 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x143, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3496d4 | 156 |
| expr_313 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x145, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3496d4 | 157 |
| expr_315 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x143, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3496d4 | 158 |
| expr_317 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x145, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3496d4 | 159 |
| expr_319 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x143, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3496d4 | 160 |
| expr_321 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x145, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3496d4 | 161 |
| expr_323 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x143, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3496d4 | 162 |
| expr_325 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x145, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3496d4 | 163 |
| expr_327 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x143, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3496d4 | 164 |
| expr_329 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x145, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3496d4 | 165 |
| expr_331 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x143, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3496d4 | 166 |
| expr_333 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x145, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3496d4 | 167 |
| expr_335 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3496d4 | 168 |
| expr_337 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3496d8 | 169 |
| expr_339 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3496d8 | 170 |
| expr_341 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3496d8 | 171 |
| expr_343 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3496d8 | 172 |
| expr_345 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3496d8 | 173 |
| expr_347 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3496d8 | 174 |
| expr_349 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3496d8 | 175 |
| expr_351 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (ram, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x3496d8 | 176 |
| expr_353 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (ram, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x3496d8 | 177 |
| expr_355 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x... | — | — |
| stmt_356 | StmtNode | assignment | 0x3496d8 | 178 |
| expr_357 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x3496d8 | 179 |
| expr_359 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_360 | StmtNode | return | 0x3496f0 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3496f0 | 181 |
| expr_363 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3496f0 | 182 |
| expr_365 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3496f0 | 183 |
| expr_367 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3496f0 | 184 |
| expr_369 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3496f0 | 185 |
| expr_371 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3496f0 | 186 |
| expr_373 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3496f0 | 187 |
| expr_375 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3496f0 | 188 |
| expr_377 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3496f0 | 189 |
| expr_379 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3496f0 | 190 |
| expr_381 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3496f0 | 191 |
| expr_383 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3495b4 | (unique, 0x1000008c, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000008c, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x3495d8 | (register, 0x5160, 4) = float2float((register, 0x5000, 8)) | (register, 0x5160, 4) | (register, 0x5000, 8) | inferred |
| 2 | 0x3495dc | (register, 0x5140, 4) = float2float((register, 0x5020, 8)) | (register, 0x5140, 4) | (register, 0x5020, 8) | inferred |
| 3 | 0x3495e0 | (register, 0x5120, 4) = float2float((register, 0x5040, 8)) | (register, 0x5120, 4) | (register, 0x5040, 8) | inferred |
| 4 | 0x3495e8 | (register, 0x5100, 4) = float2float((register, 0x5060, 8)) | (register, 0x5100, 4) | (register, 0x5060, 8) | inferred |
| 5 | 0x3495ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3495ec | if ((unique, 0x30c00, 1)) goto (ram, 0x349644, 1) |  | (ram, 0x349644, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3495ec | (unique, 0x1000004f, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x1000004f, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 8 | 0x3495ec | (unique, 0x10000050, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3495fc | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5160, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5160, 4) | inferred |
| 10 | 0x349600 | if ((register, 0x101, 1)) goto (ram, 0x349628, 1) |  | (ram, 0x349628, 1), (register, 0x101, 1) | inferred |
| 11 | 0x349608 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5140, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5140, 4) | inferred |
| 12 | 0x34960c | if ((register, 0x101, 1)) goto (ram, 0x349628, 1) |  | (ram, 0x349628, 1), (register, 0x101, 1) | inferred |
| 13 | 0x349614 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5120, 4) | inferred |
| 14 | 0x349618 | if ((register, 0x101, 1)) goto (ram, 0x349628, 1) |  | (ram, 0x349628, 1), (register, 0x101, 1) | inferred |
| 15 | 0x349620 | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x349624 | if ((register, 0x101, 1)) goto (ram, 0x3496d8, 1) |  | (ram, 0x3496d8, 1), (register, 0x101, 1) | inferred |
| 17 | 0x349624 | (unique, 0x100000c0, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000c0, 4) | (ram, 0x9902ec, 4) | inferred |
| 18 | 0x349624 | (unique, 0x100000c8, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000c8, 4) | (ram, 0x9902f0, 4) | inferred |
| 19 | 0x349624 | (unique, 0x100000d0, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000d0, 4) | (ram, 0x9902f4, 4) | inferred |
| 20 | 0x349624 | (unique, 0x100000d8, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000d8, 4) | (ram, 0x9902f8, 4) | inferred |
| 21 | 0x34963c | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x349640 | branch((ram, 0x3496d8, 1)) |  | (ram, 0x3496d8, 1) | inferred |
| 23 | 0x349640 | (unique, 0x100000c4, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000c4, 4) | (register, 0x5160, 4) | inferred |
| 24 | 0x349640 | (unique, 0x100000cc, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000cc, 4) | (register, 0x5140, 4) | inferred |
| 25 | 0x349640 | (unique, 0x100000d4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d4, 4) | (register, 0x5120, 4) | inferred |
| 26 | 0x349640 | (unique, 0x100000dc, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000dc, 4) | (register, 0x5100, 4) | inferred |
| 27 | 0x34964c | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 28 | 0x349650 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 29 | 0x349650 | if ((unique, 0x31300, 1)) goto (ram, 0x349668, 1) |  | (ram, 0x349668, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x34965c | (ram, 0x990248, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x990248, 8) | (const, 0x1000000004, 8) | inferred |
| 31 | 0x349660 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 32 | 0x349664 | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x349668 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x349668 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 35 | 0x349668 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 36 | 0x34966c | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 37 | 0x349674 | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 38 | 0x349674 | if ((unique, 0x2200, 1)) goto (ram, 0x3496c4, 1) |  | (ram, 0x3496c4, 1), (unique, 0x2200, 1) | inferred |
| 39 | 0x349674 | (unique, 0x10000090, 4) = copy((unique, 0x1000008c, 4)) | (unique, 0x10000090, 4) | (unique, 0x1000008c, 4) | inferred |
| 40 | 0x349674 | (unique, 0x1000009c, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000009c, 8) | (ram, 0x990238, 8) | inferred |
| 41 | 0x349678 | (unique, 0x10000051, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000051, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 42 | 0x34967c | (register, 0x107, 1) = int_sless((unique, 0x100000e0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000e0, 4), (const, 0x0, 4) | inferred |
| 43 | 0x34967c | (unique, 0x100000e0, 4) = cast((unique, 0x10000051, 4)) | (unique, 0x100000e0, 4) | (unique, 0x10000051, 4) | inferred |
| 44 | 0x349680 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 45 | 0x349680 | (unique, 0x34700, 4) = (unique, 0x10000051, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000051, 4), (const, 0x1, 4) | exact |
| 46 | 0x349680 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 47 | 0x349680 | (unique, 0x34700, 4) = phi((unique, 0x10000051, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000051, 4), (unique, 0x34700, 4) | inferred |
| 48 | 0x349684 | (unique, 0x26500, 4) = int_sright((unique, 0x100000e4, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000e4, 4), (const, 0x1, 4) | inferred |
| 49 | 0x349684 | (unique, 0x100000e4, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000e4, 4) | (unique, 0x34700, 4) | inferred |
| 50 | 0x349688 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 51 | 0x349688 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000e8, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000e8, 8), (const, 0x21, 8) | inferred |
| 52 | 0x349688 | (unique, 0x100000e8, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000e8, 8) | (unique, 0x6bc00, 8) | inferred |
| 53 | 0x349690 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 54 | 0x349690 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x11e, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x11e, 4) | inferred |
| 55 | 0x349690 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x11e, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x11e, 4) | inferred |
| 56 | 0x349690 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x11e, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x11e, 4) | inferred |
| 57 | 0x349690 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x11e, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x11e, 4) | inferred |
| 58 | 0x349690 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x11e, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x11e, 4) | inferred |
| 59 | 0x349690 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x11e, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x11e, 4) | inferred |
| 60 | 0x349690 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x11e, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x11e, 4) | inferred |
| 61 | 0x349690 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x11e, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x11e, 4) | inferred |
| 62 | 0x349690 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x11e, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x11e, 4) | inferred |
| 63 | 0x349690 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x11e, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x11e, 4) | inferred |
| 64 | 0x349690 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x11e, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x11e, 4) | inferred |
| 65 | 0x349690 | (unique, 0x10000084, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000084, 8) | (ram, 0x990238, 8) | inferred |
| 66 | 0x34969c | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 67 | 0x34969c | if ((unique, 0x31600, 1)) goto (ram, 0x3496bc, 1) |  | (ram, 0x3496bc, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x34969c | (unique, 0x10000094, 4) = copy((unique, 0x1000008c, 4)) | (unique, 0x10000094, 4) | (unique, 0x1000008c, 4) | inferred |
| 69 | 0x34969c | (unique, 0x100000a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x3496a0 | (register, 0x4010, 8) = int_sext((unique, 0x100000f0, 4)) | (register, 0x4010, 8) | (unique, 0x100000f0, 4) | inferred |
| 71 | 0x3496a0 | (unique, 0x100000f0, 4) = cast((unique, 0x1000008c, 4)) | (unique, 0x100000f0, 4) | (unique, 0x1000008c, 4) | inferred |
| 72 | 0x3496ac | (ram, 0x31bd80, 8)((unique, 0x100000f4, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000f4, 8), (ram, 0x990238, 8), (r... | inferred |
| 73 | 0x3496ac | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x128, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x128, 4) | inferred |
| 74 | 0x3496ac | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x128, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x128, 4) | inferred |
| 75 | 0x3496ac | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x128, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x128, 4) | inferred |
| 76 | 0x3496ac | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x128, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x128, 4) | inferred |
| 77 | 0x3496ac | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x128, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x128, 4) | inferred |
| 78 | 0x3496ac | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x128, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x128, 4) | inferred |
| 79 | 0x3496ac | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x128, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x128, 4) | inferred |
| 80 | 0x3496ac | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x128, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x128, 4) | inferred |
| 81 | 0x3496ac | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x128, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x128, 4) | inferred |
| 82 | 0x3496ac | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x128, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x128, 4) | inferred |
| 83 | 0x3496ac | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x128, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x128, 4) | inferred |
| 84 | 0x3496ac | (unique, 0x100000f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x3496b4 | (ram, 0x32dd10, 8)((unique, 0x100000fc, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000fc, 8) | inferred |
| 86 | 0x3496b4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x12b, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x12b, 4) | inferred |
| 87 | 0x3496b4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x12b, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x12b, 4) | inferred |
| 88 | 0x3496b4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x12b, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x12b, 4) | inferred |
| 89 | 0x3496b4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x12b, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x12b, 4) | inferred |
| 90 | 0x3496b4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x12b, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x12b, 4) | inferred |
| 91 | 0x3496b4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x12b, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x12b, 4) | inferred |
| 92 | 0x3496b4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x12b, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x12b, 4) | inferred |
| 93 | 0x3496b4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x12b, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x12b, 4) | inferred |
| 94 | 0x3496b4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x12b, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x12b, 4) | inferred |
| 95 | 0x3496b4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x12b, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x12b, 4) | inferred |
| 96 | 0x3496b4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x12b, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x12b, 4) | inferred |
| 97 | 0x3496b4 | (unique, 0x100000fc, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000084, 8) | inferred |
| 98 | 0x3496b8 | (unique, 0x10000098, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000098, 4) | (ram, 0x990244, 4) | inferred |
| 99 | 0x3496b8 | (unique, 0x100000ac, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x3496c8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000010c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000010c, 4) | inferred |
| 101 | 0x3496c8 | (unique, 0x10000110, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3496c8 | (register, 0x40b8, 4) = phi((unique, 0x10000090, 4), (unique, 0x10000094, 4), (unique, 0x10000098, 4)) | (register, 0x40b8, 4) | (unique, 0x10000090, 4), (unique, 0x10000094, 4), (unique, 0x100000... | inferred |
| 103 | 0x3496c8 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 104 | 0x3496c8 | (unique, 0x100000b4, 8) = phi((unique, 0x1000009c, 8), (unique, 0x100000a4, 8), (unique, 0x100000ac, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000009c, 8), (unique, 0x100000a4, 8), (unique, 0x100000... | inferred |
| 105 | 0x3496c8 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 106 | 0x3496c8 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 107 | 0x3496c8 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 108 | 0x3496c8 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 109 | 0x3496c8 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 110 | 0x3496c8 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 111 | 0x3496c8 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 112 | 0x3496c8 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 113 | 0x3496c8 | (ram, 0x990238, 8) = copy((unique, 0x10000104, 8)) | (ram, 0x990238, 8) | (unique, 0x10000104, 8) | inferred |
| 114 | 0x3496c8 | (unique, 0x10000104, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000b4, 8) | inferred |
| 115 | 0x3496c8 | (unique, 0x1000010c, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000010c, 4) | (register, 0x40b8, 4) | inferred |
| 116 | 0x3496c8 | (unique, 0x22800, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x22800, 8) | (unique, 0x10000110, 8) | inferred |
| 117 | 0x3496d0 | *((unique, 0x22800, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | exact |
| 118 | 0x3496d0 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 119 | 0x3496d0 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x13f, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x13f, 4) | inferred |
| 120 | 0x3496d0 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x141, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x141, 4) | inferred |
| 121 | 0x3496d0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x13f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x13f, 4) | inferred |
| 122 | 0x3496d0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x141, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x141, 4) | inferred |
| 123 | 0x3496d0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x13f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x13f, 4) | inferred |
| 124 | 0x3496d0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x141, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x141, 4) | inferred |
| 125 | 0x3496d0 | (ram, 0x990244, 4) = indirect((unique, 0x100000bc, 4), (const, 0x13f, 4)) | (ram, 0x990244, 4) | (unique, 0x100000bc, 4), (const, 0x13f, 4) | inferred |
| 126 | 0x3496d0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x141, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x141, 4) | inferred |
| 127 | 0x3496d0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x13f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x13f, 4) | inferred |
| 128 | 0x3496d0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x141, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x141, 4) | inferred |
| 129 | 0x3496d0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x13f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x13f, 4) | inferred |
| 130 | 0x3496d0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x141, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x141, 4) | inferred |
| 131 | 0x3496d0 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x13f, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x13f, 4) | inferred |
| 132 | 0x3496d0 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x141, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x141, 4) | inferred |
| 133 | 0x3496d0 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x13f, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x13f, 4) | inferred |
| 134 | 0x3496d0 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x141, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x141, 4) | inferred |
| 135 | 0x3496d0 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x13f, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x13f, 4) | inferred |
| 136 | 0x3496d0 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x141, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x141, 4) | inferred |
| 137 | 0x3496d0 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x13f, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x13f, 4) | inferred |
| 138 | 0x3496d0 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x141, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x141, 4) | inferred |
| 139 | 0x3496d0 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x13f, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x13f, 4) | inferred |
| 140 | 0x3496d0 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x141, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x141, 4) | inferred |
| 141 | 0x3496d0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 142 | 0x3496d0 | (unique, 0x100000bc, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x23d00, 4) | inferred |
| 143 | 0x3496d4 | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 144 | 0x3496d4 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 145 | 0x3496d4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x143, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x143, 4) | inferred |
| 146 | 0x3496d4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x145, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x145, 4) | inferred |
| 147 | 0x3496d4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x143, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x143, 4) | inferred |
| 148 | 0x3496d4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x145, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x145, 4) | inferred |
| 149 | 0x3496d4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x143, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x143, 4) | inferred |
| 150 | 0x3496d4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x145, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x145, 4) | inferred |
| 151 | 0x3496d4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x143, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x143, 4) | inferred |
| 152 | 0x3496d4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x145, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x145, 4) | inferred |
| 153 | 0x3496d4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x143, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x143, 4) | inferred |
| 154 | 0x3496d4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x145, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x145, 4) | inferred |
| 155 | 0x3496d4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x143, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x143, 4) | inferred |
| 156 | 0x3496d4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x145, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x145, 4) | inferred |
| 157 | 0x3496d4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x143, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x143, 4) | inferred |
| 158 | 0x3496d4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x145, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x145, 4) | inferred |
| 159 | 0x3496d4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x143, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x143, 4) | inferred |
| 160 | 0x3496d4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x145, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x145, 4) | inferred |
| 161 | 0x3496d4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x143, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x143, 4) | inferred |
| 162 | 0x3496d4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x145, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x145, 4) | inferred |
| 163 | 0x3496d4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x143, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x143, 4) | inferred |
| 164 | 0x3496d4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x145, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x145, 4) | inferred |
| 165 | 0x3496d4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x143, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x143, 4) | inferred |
| 166 | 0x3496d4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x145, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x145, 4) | inferred |
| 167 | 0x3496d4 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3496d4 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3496d8 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 170 | 0x3496d8 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 171 | 0x3496d8 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 172 | 0x3496d8 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 173 | 0x3496d8 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 174 | 0x3496d8 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 175 | 0x3496d8 | (ram, 0x9902ec, 4) = phi((unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (ram, 0x9902ec, 4) | inferred |
| 176 | 0x3496d8 | (ram, 0x9902f0, 4) = phi((unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (ram, 0x9902f0, 4) | inferred |
| 177 | 0x3496d8 | (ram, 0x9902f4, 4) = phi((unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902f4, 4) | inferred |
| 178 | 0x3496d8 | (ram, 0x9902f8, 4) = phi((unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f8, 4) | inferred |
| 179 | 0x3496d8 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 180 | 0x3496f0 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x3496f0 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 182 | 0x3496f0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 183 | 0x3496f0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 184 | 0x3496f0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 185 | 0x3496f0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 186 | 0x3496f0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 187 | 0x3496f0 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 188 | 0x3496f0 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 189 | 0x3496f0 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 190 | 0x3496f0 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 191 | 0x3496f0 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3495b4\n0x3495ec"]
    BB1["Block 1\n0x349644\n0x349650"]
    BB2["Block 2\n0x349654\n0x349664"]
    BB3["Block 3\n0x349668\n0x349674"]
    BB4["Block 4\n0x349678\n0x349680"]
    BB5["Block 5\n0x349680\n0x349680"]
    BB6["Block 6\n0x349680\n0x34969c"]
    BB7["Block 7\n0x3496a0\n0x3496b8"]
    BB8["Block 8\n0x3496c8\n0x3496d4"]
    BB9["Block 9\n0x3495f0\n0x349600"]
    BB10["Block 10\n0x349604\n0x34960c"]
    BB11["Block 11\n0x349610\n0x349618"]
    BB12["Block 12\n0x34961c\n0x349624"]
    BB13["Block 13\n0x349628\n0x349640"]
    BB14["Block 14\n0x3496d8\n0x3496f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3495b4 | 0x3495ec | 0 | 2 |
| 1 | 0x349644 | 0x349650 | 1 | 2 |
| 2 | 0x349654 | 0x349664 | 1 | 1 |
| 3 | 0x349668 | 0x349674 | 2 | 2 |
| 4 | 0x349678 | 0x349680 | 1 | 2 |
| 5 | 0x349680 | 0x349680 | 1 | 1 |
| 6 | 0x349680 | 0x34969c | 2 | 2 |
| 7 | 0x3496a0 | 0x3496b8 | 1 | 1 |
| 8 | 0x3496c8 | 0x3496d4 | 3 | 1 |
| 9 | 0x3495f0 | 0x349600 | 1 | 2 |
| 10 | 0x349604 | 0x34960c | 1 | 2 |
| 11 | 0x349610 | 0x349618 | 1 | 2 |
| 12 | 0x34961c | 0x349624 | 1 | 2 |
| 13 | 0x349628 | 0x349640 | 4 | 1 |
| 14 | 0x3496d8 | 0x3496f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3495b4\n0x3495ef"]
    BB1["Block 1\n0x3495f0\n0x349603"]
    BB2["Block 2\n0x349604\n0x34960f"]
    BB3["Block 3\n0x349610\n0x34961b"]
    BB4["Block 4\n0x34961c\n0x349627"]
    BB5["Block 5\n0x349628\n0x349643"]
    BB6["Block 6\n0x349644\n0x349653"]
    BB7["Block 7\n0x349654\n0x349667"]
    BB8["Block 8\n0x349668\n0x349677"]
    BB9["Block 9\n0x349678\n0x34969f"]
    BB10["Block 10\n0x3496a0\n0x3496bb"]
    BB11["Block 11\n0x3496bc\n0x3496c3"]
    BB12["Block 12\n0x3496c4\n0x3496c7"]
    BB13["Block 13\n0x3496c8\n0x3496d7"]
    BB14["Block 14\n0x3496d8\n0x3496f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3495b4 | 0x3495ef | 15 |
| 1 | 0x3495f0 | 0x349603 | 5 |
| 2 | 0x349604 | 0x34960f | 3 |
| 3 | 0x349610 | 0x34961b | 3 |
| 4 | 0x34961c | 0x349627 | 3 |
| 5 | 0x349628 | 0x349643 | 7 |
| 6 | 0x349644 | 0x349653 | 4 |
| 7 | 0x349654 | 0x349667 | 5 |
| 8 | 0x349668 | 0x349677 | 4 |
| 9 | 0x349678 | 0x34969f | 10 |
| 10 | 0x3496a0 | 0x3496bb | 7 |
| 11 | 0x3496bc | 0x3496c3 | 2 |
| 12 | 0x3496c4 | 0x3496c7 | 1 |
| 13 | 0x3496c8 | 0x3496d7 | 4 |
| 14 | 0x3496d8 | 0x3496f3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | red | typedef GLdouble double |
| parameter | green | typedef GLdouble double |
| parameter | blue | typedef GLdouble double |
| parameter | alpha | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4d["emu_glColor4d"]
    malloc_callee["malloc"]
    emu_glColor4d -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4d -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4d -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349690` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3496ac` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3496b4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867320` | — | — | INDIRECTION | No | Yes |
| `0x889640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4d | — | WRITE | Yes | Yes |
