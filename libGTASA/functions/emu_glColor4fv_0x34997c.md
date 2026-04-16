# Function: `emu_glColor4fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34997c` |
| **Signature** | `void emu_glColor4fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x34997c` .. `0x349ab3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:315
DWARF DIE: 3ea18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34997c
 * Signature: void emu_glColor4fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: GLfloat * | GLfloat
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:315
   DWARF DIE: 3ea18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4fv(GLfloat *v)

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
  fVar7 = *v;
  fVar6 = v[1];
  fVar8 = v[2];
  fVar5 = v[3];
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    if ((((GlobalColor.field_0.arr[0] != fVar7) || (GlobalColor.field_0.arr[1] != fVar6)) ||
        (GlobalColor.field_0.arr[2] != fVar8)) || (GlobalColor.field_0.arr[3] != fVar5)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = fVar7;
      GlobalColor.field_0.arr[1] = fVar6;
      GlobalColor.field_0.arr[2] = fVar8;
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
    *pfVar1 = fVar7;
    pfVar1[1] = fVar6;
    pfVar1[2] = fVar8;
    pfVar1[3] = fVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34997c` | **COPY** | `(unique, 0x1000009c, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x3499a0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x3499a0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x3499a0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3499a4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x3499a4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x3499a4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3499a4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3499ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x3499ac` | **CBRANCH** | `` | `(ram, 0x349a04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3499ac` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3499ac` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x3499bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 13 | `0x3499c0` | **CBRANCH** | `` | `(ram, 0x3499e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3499c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 15 | `0x3499cc` | **CBRANCH** | `` | `(ram, 0x3499e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3499d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5160, 4)` | Floating-point inequality comparison |
| 17 | `0x3499d8` | **CBRANCH** | `` | `(ram, 0x3499e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3499e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 19 | `0x3499e4` | **CBRANCH** | `` | `(ram, 0x349a98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3499e4` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 21 | `0x3499e4` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 22 | `0x3499e4` | **COPY** | `(unique, 0x100000e0, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 23 | `0x3499e4` | **COPY** | `(unique, 0x100000e8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 24 | `0x3499fc` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x349a00` | **BRANCH** | `` | `(ram, 0x349a98, 1)` | Unconditional jump to target address |
| 26 | `0x349a00` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 27 | `0x349a00` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 28 | `0x349a00` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 29 | `0x349a00` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 30 | `0x349a0c` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x349a10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x349a10` | **CBRANCH** | `` | `(ram, 0x349a28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x349a1c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 34 | `0x349a20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 35 | `0x349a24` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x349a28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x349a28` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x349a28` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x349a2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 40 | `0x349a34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 41 | `0x349a34` | **CBRANCH** | `` | `(ram, 0x349a84, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x349a34` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 43 | `0x349a34` | **COPY** | `(unique, 0x100000ac, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 44 | `0x349a38` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 45 | `0x349a3c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x349a3c` | **CAST** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| 47 | `0x349a40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 48 | `0x349a40` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000049, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x349a40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x349a40` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000049, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x349a44` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000f4, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 52 | `0x349a44` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 53 | `0x349a48` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 54 | `0x349a48` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 55 | `0x349a48` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 56 | `0x349a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 57 | `0x349a50` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x349a50` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x349a50` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x349a50` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x349a50` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x349a50` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x349a50` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x349a50` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x349a50` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x349a50` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x349a50` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x349a50` | **COPY** | `(unique, 0x10000094, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 69 | `0x349a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x349a5c` | **CBRANCH** | `` | `(ram, 0x349a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x349a5c` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 72 | `0x349a5c` | **COPY** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x349a60` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000100, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x349a60` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| 75 | `0x349a6c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000104, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 76 | `0x349a6c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x349a6c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x349a6c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x349a6c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x349a6c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x349a6c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x349a6c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x349a6c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x349a6c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x349a6c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x349a6c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x349a6c` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x349a74` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 89 | `0x349a74` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x349a74` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x349a74` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x349a74` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x349a74` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x349a74` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x349a74` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x349a74` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x349a74` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x349a74` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x349a74` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x349a74` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 101 | `0x349a78` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 102 | `0x349a78` | **COPY** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x349a88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000011c, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x349a88` | **PTRADD** | `(unique, 0x10000120, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x349a88` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x349a88` | **MULTIEQUAL** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x349a88` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x349a88` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x10000114, 8)` | Direct copy/assignment of a value |
| 117 | `0x349a88` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 118 | `0x349a88` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 119 | `0x349a88` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 120 | `0x349a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5140, 4)` | Store value to memory address |
| 121 | `0x349a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 122 | `0x349a90` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x349a90` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x349a90` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x349a90` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x349a90` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x349a90` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x349a90` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000cc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x349a90` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x349a90` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x349a90` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x349a90` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x349a90` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x349a90` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x349a90` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x349a90` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x349a90` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x349a90` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x349a90` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x349a90` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 146 | `0x349a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4)` | Store value to memory address |
| 147 | `0x349a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 148 | `0x349a94` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x349a94` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x349a94` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x349a94` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x349a94` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x349a94` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x349a94` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x349a94` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x349a94` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x349a94` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x349a94` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x349a94` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x349a94` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x349a94` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x349a94` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x349a94` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x349a94` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x349a94` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x349a94` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x349a98` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x349ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x349ab0` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 185 | `0x349ab0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 186 | `0x349ab0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 187 | `0x349ab0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 188 | `0x349ab0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 189 | `0x349ab0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 190 | `0x349ab0` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 191 | `0x349ab0` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 192 | `0x349ab0` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 193 | `0x349ab0` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 194 | `0x349ab0` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 239 | 974 | 735 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 277 | 984 | 707 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 276 | 378 | 102 |
| uVar3 | (unique, 0x10000049, 4) | ? | — | 276 | 983 | 707 |
| __ptr | (unique, 0x10000094, 8) | ? | — | 965 | 988 | 23 |
| v | (register, 0x4000, 8) | ? | — | 39 | 956 | 917 |
| __dest | (unique, 0x100000ac, 8) | ? | — | 850 | 970 | 120 |
| __dest | (unique, 0x100000b4, 8) | ? | — | 850 | 971 | 121 |
| __dest | (unique, 0x100000bc, 8) | ? | — | 850 | 972 | 122 |
| __dest | (unique, 0x100000c4, 8) | ? | — | 850 | 989 | 139 |
| __dest | (register, 0x4000, 8) | ? | — | 290 | 987 | 697 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 323 | 991 | 668 |
| fVar8 | (register, 0x5160, 4) | ? | — | 51 | 980 | 929 |
| uVar4 | (unique, 0x1000009c, 4) | ? | — | 966 | 986 | 20 |
| uVar4 | (unique, 0x100000a0, 4) | ? | — | 732 | 967 | 235 |
| uVar4 | (unique, 0x100000a4, 4) | ? | — | 732 | 968 | 236 |
| uVar4 | (unique, 0x100000a8, 4) | ? | — | 732 | 969 | 237 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 732 | 990 | 258 |
| fVar5 | (register, 0x5100, 4) | ? | — | 57 | 982 | 925 |
| fVar6 | (register, 0x5120, 4) | ? | — | 45 | 978 | 933 |
| fVar7 | (register, 0x5140, 4) | ? | — | 39 | 976 | 937 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x349a40 | INT_ZEXT@0x349a40, CAST@0x349a44 |
| __dest | (unique, 0x100000c4, 8) | 0x349a88 | CAST@0x349a88 |
| uVar4 | (register, 0x40b8, 4) | 0x349a88 | CAST@0x349a88 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 406 | Edges: 405

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34997c | — |
| block_1 | BlockNode | B1 | 0x349a04 | — |
| block_2 | BlockNode | B2 | 0x349a14 | — |
| block_3 | BlockNode | B3 | 0x349a28 | — |
| block_4 | BlockNode | B4 | 0x349a38 | — |
| block_5 | BlockNode | B5 | 0x349a40 | — |
| block_6 | BlockNode | B6 | 0x349a40 | — |
| block_7 | BlockNode | B7 | 0x349a60 | — |
| block_8 | BlockNode | B8 | 0x349a88 | — |
| block_9 | BlockNode | B9 | 0x3499b0 | — |
| block_10 | BlockNode | B10 | 0x3499c4 | — |
| block_11 | BlockNode | B11 | 0x3499d0 | — |
| block_12 | BlockNode | B12 | 0x3499dc | — |
| block_13 | BlockNode | B13 | 0x3499e8 | — |
| block_14 | BlockNode | B14 | 0x349a98 | — |
| stmt_0 | StmtNode | assignment | 0x34997c | 0 |
| expr_1 | ExprNode | (unique, 0x1000009c, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3499a0 | 1 |
| expr_3 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3499a0 | 2 |
| expr_5 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3499a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3499a4 | 4 |
| expr_9 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3499a4 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3499a4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3499a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3499ac | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3499ac | 9 |
| expr_19 | ExprNode | None (ram, 0x349a04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3499ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3499ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3499bc | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5140, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3499c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x3499e8, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3499c8 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5120, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3499cc | 15 |
| expr_31 | ExprNode | None (ram, 0x3499e8, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3499d4 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5160, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3499d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3499e8, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3499e0 | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3499e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x349a98, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3499e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d0, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3499e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d8, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3499e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e0, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3499e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3499fc | 24 |
| expr_49 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x349a00 | 25 |
| expr_51 | ExprNode | None (ram, 0x349a98, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x349a00 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 4) (register, 0x5140, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x349a00 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5120, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x349a00 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 4) (register, 0x5160, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x349a00 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ec, 4) (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x349a0c | 30 |
| expr_61 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x349a10 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x349a10 | 32 |
| expr_65 | ExprNode | None (ram, 0x349a28, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x349a1c | 33 |
| expr_67 | ExprNode | (ram, 0x990248, 8) (const, 0x1000000004, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x349a20 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x349a24 | 35 |
| expr_71 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x349a28 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x349a28 | 37 |
| expr_75 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x349a28 | 38 |
| expr_77 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349a2c | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x349a34 | 40 |
| expr_81 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x349a34 | 41 |
| expr_83 | ExprNode | None (ram, 0x349a84, 1), (unique, 0x2200, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x349a34 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x349a34 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 8) (ram, 0x990238, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x349a38 | 44 |
| expr_89 | ExprNode | (unique, 0x10000049, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x349a3c | 45 |
| expr_91 | ExprNode | (register, 0x107, 1) (unique, 0x100000f0, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x349a3c | 46 |
| expr_93 | ExprNode | (unique, 0x100000f0, 4) (unique, 0x10000049, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x349a40 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x349a40 | 48 |
| expr_97 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000049, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x349a40 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x349a40 | 50 |
| expr_101 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000049, 4), (unique, 0x34700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x349a44 | 51 |
| expr_103 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000f4, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x349a44 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x34700, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x349a48 | 53 |
| expr_107 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x349a48 | 54 |
| expr_109 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000f8, 8), (const, 0x21, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x349a48 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_112 | StmtNode | call | 0x349a50 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x349a50 | 57 |
| expr_115 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x122, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x349a50 | 58 |
| expr_117 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x122, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x349a50 | 59 |
| expr_119 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x122, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x349a50 | 60 |
| expr_121 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x122, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x349a50 | 61 |
| expr_123 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x122, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x349a50 | 62 |
| expr_125 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x122, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349a50 | 63 |
| expr_127 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x122, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x349a50 | 64 |
| expr_129 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x122, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x349a50 | 65 |
| expr_131 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x122, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x349a50 | 66 |
| expr_133 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x122, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x349a50 | 67 |
| expr_135 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x122, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x349a50 | 68 |
| expr_137 | ExprNode | (unique, 0x10000094, 8) (ram, 0x990238, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x349a5c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x349a5c | 70 |
| expr_141 | ExprNode | None (ram, 0x349a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x349a5c | 71 |
| expr_143 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x349a5c | 72 |
| expr_145 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x349a60 | 73 |
| expr_147 | ExprNode | (register, 0x4010, 8) (unique, 0x10000100, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x349a60 | 74 |
| expr_149 | ExprNode | (unique, 0x10000100, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_150 | StmtNode | call | 0x349a6c | 75 |
| expr_151 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000104, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_152 | StmtNode | assignment | 0x349a6c | 76 |
| expr_153 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x12c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x349a6c | 77 |
| expr_155 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x12c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x349a6c | 78 |
| expr_157 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x12c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x349a6c | 79 |
| expr_159 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x12c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x349a6c | 80 |
| expr_161 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x12c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x349a6c | 81 |
| expr_163 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x12c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x349a6c | 82 |
| expr_165 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x12c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x349a6c | 83 |
| expr_167 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x12c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x349a6c | 84 |
| expr_169 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x12c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x349a6c | 85 |
| expr_171 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x12c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x349a6c | 86 |
| expr_173 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x12c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x349a6c | 87 |
| expr_175 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | call | 0x349a74 | 88 |
| expr_177 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x349a74 | 89 |
| expr_179 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x12f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x349a74 | 90 |
| expr_181 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x12f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x349a74 | 91 |
| expr_183 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x12f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x349a74 | 92 |
| expr_185 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x12f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x349a74 | 93 |
| expr_187 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x12f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x349a74 | 94 |
| expr_189 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x12f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x349a74 | 95 |
| expr_191 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x12f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x349a74 | 96 |
| expr_193 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x12f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x349a74 | 97 |
| expr_195 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x12f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349a74 | 98 |
| expr_197 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x12f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x349a74 | 99 |
| expr_199 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x12f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x349a74 | 100 |
| expr_201 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x349a78 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a8, 4) (ram, 0x990244, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x349a78 | 102 |
| expr_205 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x349a88 | 103 |
| expr_207 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000011c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x349a88 | 104 |
| expr_209 | ExprNode | (unique, 0x10000120, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x349a88 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (uniq... | — | — |
| stmt_212 | StmtNode | assignment | 0x349a88 | 106 |
| expr_213 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x349a88 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000ac, 8), (unique, 0x100000b4, 8), (un... | — | — |
| stmt_216 | StmtNode | assignment | 0x349a88 | 108 |
| expr_217 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x349a88 | 109 |
| expr_219 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x349a88 | 110 |
| expr_221 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x349a88 | 111 |
| expr_223 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x349a88 | 112 |
| expr_225 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x349a88 | 113 |
| expr_227 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x349a88 | 114 |
| expr_229 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x349a88 | 115 |
| expr_231 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x349a88 | 116 |
| expr_233 | ExprNode | (ram, 0x990238, 8) (unique, 0x10000114, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x349a88 | 117 |
| expr_235 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x349a88 | 118 |
| expr_237 | ExprNode | (unique, 0x1000011c, 4) (register, 0x40b8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x349a88 | 119 |
| expr_239 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000120, 8) | — | — |
| stmt_240 | StmtNode | store | 0x349a90 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5140, 4) | — | — |
| stmt_242 | StmtNode | store | 0x349a90 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x349a90 | 122 |
| expr_245 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x143, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x349a90 | 123 |
| expr_247 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x145, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x349a90 | 124 |
| expr_249 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x143, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x349a90 | 125 |
| expr_251 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x145, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x349a90 | 126 |
| expr_253 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x143, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349a90 | 127 |
| expr_255 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x145, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x349a90 | 128 |
| expr_257 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000cc, 4), (const, 0x143, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349a90 | 129 |
| expr_259 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x145, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349a90 | 130 |
| expr_261 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x143, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349a90 | 131 |
| expr_263 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x145, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349a90 | 132 |
| expr_265 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x143, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349a90 | 133 |
| expr_267 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x145, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x349a90 | 134 |
| expr_269 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x143, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x349a90 | 135 |
| expr_271 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x145, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x349a90 | 136 |
| expr_273 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x143, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x349a90 | 137 |
| expr_275 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x145, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x349a90 | 138 |
| expr_277 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x143, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x349a90 | 139 |
| expr_279 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x145, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x349a90 | 140 |
| expr_281 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x143, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x349a90 | 141 |
| expr_283 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x145, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x349a90 | 142 |
| expr_285 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x143, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x349a90 | 143 |
| expr_287 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x145, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x349a90 | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x349a90 | 145 |
| expr_291 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_292 | StmtNode | store | 0x349a94 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4) | — | — |
| stmt_294 | StmtNode | store | 0x349a94 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x349a94 | 148 |
| expr_297 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x147, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x349a94 | 149 |
| expr_299 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x149, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x349a94 | 150 |
| expr_301 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x147, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x349a94 | 151 |
| expr_303 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x149, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x349a94 | 152 |
| expr_305 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x147, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x349a94 | 153 |
| expr_307 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x149, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x349a94 | 154 |
| expr_309 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x147, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x349a94 | 155 |
| expr_311 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x149, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x349a94 | 156 |
| expr_313 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x147, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x349a94 | 157 |
| expr_315 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x149, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x349a94 | 158 |
| expr_317 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x147, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x349a94 | 159 |
| expr_319 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x149, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x349a94 | 160 |
| expr_321 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x147, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x349a94 | 161 |
| expr_323 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x149, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x349a94 | 162 |
| expr_325 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x147, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x349a94 | 163 |
| expr_327 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x149, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x349a94 | 164 |
| expr_329 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x147, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x349a94 | 165 |
| expr_331 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x149, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x349a94 | 166 |
| expr_333 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x147, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x349a94 | 167 |
| expr_335 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x149, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x349a94 | 168 |
| expr_337 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x147, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x349a94 | 169 |
| expr_339 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x149, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x349a94 | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x349a94 | 171 |
| expr_343 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x349a98 | 172 |
| expr_345 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x349a98 | 173 |
| expr_347 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x349a98 | 174 |
| expr_349 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x349a98 | 175 |
| expr_351 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x349a98 | 176 |
| expr_353 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x349a98 | 177 |
| expr_355 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x349a98 | 178 |
| expr_357 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x349a98 | 179 |
| expr_359 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x... | — | — |
| stmt_360 | StmtNode | assignment | 0x349a98 | 180 |
| expr_361 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (ram, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x349a98 | 181 |
| expr_363 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000e8, 4), (unique, 0x100000ec, 4), (ram, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x349a98 | 182 |
| expr_365 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_366 | StmtNode | return | 0x349ab0 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x349ab0 | 184 |
| expr_369 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x349ab0 | 185 |
| expr_371 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x349ab0 | 186 |
| expr_373 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x349ab0 | 187 |
| expr_375 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x349ab0 | 188 |
| expr_377 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x349ab0 | 189 |
| expr_379 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x349ab0 | 190 |
| expr_381 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x349ab0 | 191 |
| expr_383 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x349ab0 | 192 |
| expr_385 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x349ab0 | 193 |
| expr_387 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x349ab0 | 194 |
| expr_389 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34997c | (unique, 0x1000009c, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000009c, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x3499a0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x3499a0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x3499a0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3499a4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x3499a4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x3499a4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3499a4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3499ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3499ac | if ((unique, 0x30c00, 1)) goto (ram, 0x349a04, 1) |  | (ram, 0x349a04, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x3499ac | (unique, 0x10000047, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x10000047, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 11 | 0x3499ac | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 12 | 0x3499bc | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5140, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5140, 4) | inferred |
| 13 | 0x3499c0 | if ((register, 0x101, 1)) goto (ram, 0x3499e8, 1) |  | (ram, 0x3499e8, 1), (register, 0x101, 1) | inferred |
| 14 | 0x3499c8 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5120, 4) | inferred |
| 15 | 0x3499cc | if ((register, 0x101, 1)) goto (ram, 0x3499e8, 1) |  | (ram, 0x3499e8, 1), (register, 0x101, 1) | inferred |
| 16 | 0x3499d4 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5160, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5160, 4) | inferred |
| 17 | 0x3499d8 | if ((register, 0x101, 1)) goto (ram, 0x3499e8, 1) |  | (ram, 0x3499e8, 1), (register, 0x101, 1) | inferred |
| 18 | 0x3499e0 | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5100, 4) | inferred |
| 19 | 0x3499e4 | if ((register, 0x101, 1)) goto (ram, 0x349a98, 1) |  | (ram, 0x349a98, 1), (register, 0x101, 1) | inferred |
| 20 | 0x3499e4 | (unique, 0x100000d0, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000d0, 4) | (ram, 0x9902ec, 4) | inferred |
| 21 | 0x3499e4 | (unique, 0x100000d8, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000d8, 4) | (ram, 0x9902f0, 4) | inferred |
| 22 | 0x3499e4 | (unique, 0x100000e0, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000e0, 4) | (ram, 0x9902f4, 4) | inferred |
| 23 | 0x3499e4 | (unique, 0x100000e8, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000e8, 4) | (ram, 0x9902f8, 4) | inferred |
| 24 | 0x3499fc | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x349a00 | branch((ram, 0x349a98, 1)) |  | (ram, 0x349a98, 1) | inferred |
| 26 | 0x349a00 | (unique, 0x100000d4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000d4, 4) | (register, 0x5140, 4) | inferred |
| 27 | 0x349a00 | (unique, 0x100000dc, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000dc, 4) | (register, 0x5120, 4) | inferred |
| 28 | 0x349a00 | (unique, 0x100000e4, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000e4, 4) | (register, 0x5160, 4) | inferred |
| 29 | 0x349a00 | (unique, 0x100000ec, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000ec, 4) | (register, 0x5100, 4) | inferred |
| 30 | 0x349a0c | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 31 | 0x349a10 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 32 | 0x349a10 | if ((unique, 0x31300, 1)) goto (ram, 0x349a28, 1) |  | (ram, 0x349a28, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x349a1c | (ram, 0x990248, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x990248, 8) | (const, 0x1000000004, 8) | inferred |
| 34 | 0x349a20 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 35 | 0x349a24 | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x349a28 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x349a28 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 38 | 0x349a28 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 39 | 0x349a2c | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 40 | 0x349a34 | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 41 | 0x349a34 | if ((unique, 0x2200, 1)) goto (ram, 0x349a84, 1) |  | (ram, 0x349a84, 1), (unique, 0x2200, 1) | inferred |
| 42 | 0x349a34 | (unique, 0x100000a0, 4) = copy((unique, 0x1000009c, 4)) | (unique, 0x100000a0, 4) | (unique, 0x1000009c, 4) | inferred |
| 43 | 0x349a34 | (unique, 0x100000ac, 8) = copy((ram, 0x990238, 8)) | (unique, 0x100000ac, 8) | (ram, 0x990238, 8) | inferred |
| 44 | 0x349a38 | (unique, 0x10000049, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000049, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 45 | 0x349a3c | (register, 0x107, 1) = int_sless((unique, 0x100000f0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000f0, 4), (const, 0x0, 4) | inferred |
| 46 | 0x349a3c | (unique, 0x100000f0, 4) = cast((unique, 0x10000049, 4)) | (unique, 0x100000f0, 4) | (unique, 0x10000049, 4) | inferred |
| 47 | 0x349a40 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 48 | 0x349a40 | (unique, 0x34700, 4) = (unique, 0x10000049, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000049, 4), (const, 0x1, 4) | exact |
| 49 | 0x349a40 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 50 | 0x349a40 | (unique, 0x34700, 4) = phi((unique, 0x10000049, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000049, 4), (unique, 0x34700, 4) | inferred |
| 51 | 0x349a44 | (unique, 0x26500, 4) = int_sright((unique, 0x100000f4, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000f4, 4), (const, 0x1, 4) | inferred |
| 52 | 0x349a44 | (unique, 0x100000f4, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000f4, 4) | (unique, 0x34700, 4) | inferred |
| 53 | 0x349a48 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 54 | 0x349a48 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000f8, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000f8, 8), (const, 0x21, 8) | inferred |
| 55 | 0x349a48 | (unique, 0x100000f8, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000f8, 8) | (unique, 0x6bc00, 8) | inferred |
| 56 | 0x349a50 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 57 | 0x349a50 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x122, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x122, 4) | inferred |
| 58 | 0x349a50 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x122, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x122, 4) | inferred |
| 59 | 0x349a50 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x122, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x122, 4) | inferred |
| 60 | 0x349a50 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x122, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x122, 4) | inferred |
| 61 | 0x349a50 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x122, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x122, 4) | inferred |
| 62 | 0x349a50 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x122, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x122, 4) | inferred |
| 63 | 0x349a50 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x122, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x122, 4) | inferred |
| 64 | 0x349a50 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x122, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x122, 4) | inferred |
| 65 | 0x349a50 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x122, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x122, 4) | inferred |
| 66 | 0x349a50 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x122, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x122, 4) | inferred |
| 67 | 0x349a50 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x122, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x122, 4) | inferred |
| 68 | 0x349a50 | (unique, 0x10000094, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000094, 8) | (ram, 0x990238, 8) | inferred |
| 69 | 0x349a5c | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 70 | 0x349a5c | if ((unique, 0x31600, 1)) goto (ram, 0x349a7c, 1) |  | (ram, 0x349a7c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x349a5c | (unique, 0x100000a4, 4) = copy((unique, 0x1000009c, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000009c, 4) | inferred |
| 72 | 0x349a5c | (unique, 0x100000b4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x349a60 | (register, 0x4010, 8) = int_sext((unique, 0x10000100, 4)) | (register, 0x4010, 8) | (unique, 0x10000100, 4) | inferred |
| 74 | 0x349a60 | (unique, 0x10000100, 4) = cast((unique, 0x1000009c, 4)) | (unique, 0x10000100, 4) | (unique, 0x1000009c, 4) | inferred |
| 75 | 0x349a6c | (ram, 0x31bd80, 8)((unique, 0x10000104, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000104, 8), (ram, 0x990238, 8), (r... | inferred |
| 76 | 0x349a6c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x12c, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x12c, 4) | inferred |
| 77 | 0x349a6c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x12c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x12c, 4) | inferred |
| 78 | 0x349a6c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x12c, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x12c, 4) | inferred |
| 79 | 0x349a6c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x12c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x12c, 4) | inferred |
| 80 | 0x349a6c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x12c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x12c, 4) | inferred |
| 81 | 0x349a6c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x12c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x12c, 4) | inferred |
| 82 | 0x349a6c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x12c, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x12c, 4) | inferred |
| 83 | 0x349a6c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x12c, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x12c, 4) | inferred |
| 84 | 0x349a6c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x12c, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x12c, 4) | inferred |
| 85 | 0x349a6c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x12c, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x12c, 4) | inferred |
| 86 | 0x349a6c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x12c, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x12c, 4) | inferred |
| 87 | 0x349a6c | (unique, 0x10000104, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x349a74 | (ram, 0x32dd10, 8)((unique, 0x1000010c, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000010c, 8) | inferred |
| 89 | 0x349a74 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x12f, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x12f, 4) | inferred |
| 90 | 0x349a74 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x12f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x12f, 4) | inferred |
| 91 | 0x349a74 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x12f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x12f, 4) | inferred |
| 92 | 0x349a74 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x12f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x12f, 4) | inferred |
| 93 | 0x349a74 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x12f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x12f, 4) | inferred |
| 94 | 0x349a74 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x12f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x12f, 4) | inferred |
| 95 | 0x349a74 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x12f, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x12f, 4) | inferred |
| 96 | 0x349a74 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x12f, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x12f, 4) | inferred |
| 97 | 0x349a74 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x12f, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x12f, 4) | inferred |
| 98 | 0x349a74 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x12f, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x12f, 4) | inferred |
| 99 | 0x349a74 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x12f, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x12f, 4) | inferred |
| 100 | 0x349a74 | (unique, 0x1000010c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000094, 8) | inferred |
| 101 | 0x349a78 | (unique, 0x100000a8, 4) = copy((ram, 0x990244, 4)) | (unique, 0x100000a8, 4) | (ram, 0x990244, 4) | inferred |
| 102 | 0x349a78 | (unique, 0x100000bc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x349a88 | (unique, 0xb700, 8) = int_sext((unique, 0x1000011c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000011c, 4) | inferred |
| 104 | 0x349a88 | (unique, 0x10000120, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x10000120, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 105 | 0x349a88 | (register, 0x40b8, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (register, 0x40b8, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000... | inferred |
| 106 | 0x349a88 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 107 | 0x349a88 | (unique, 0x100000c4, 8) = phi((unique, 0x100000ac, 8), (unique, 0x100000b4, 8), (unique, 0x100000bc, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000ac, 8), (unique, 0x100000b4, 8), (unique, 0x100000... | inferred |
| 108 | 0x349a88 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 109 | 0x349a88 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 110 | 0x349a88 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 111 | 0x349a88 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 112 | 0x349a88 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 113 | 0x349a88 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 114 | 0x349a88 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 115 | 0x349a88 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 116 | 0x349a88 | (ram, 0x990238, 8) = copy((unique, 0x10000114, 8)) | (ram, 0x990238, 8) | (unique, 0x10000114, 8) | inferred |
| 117 | 0x349a88 | (unique, 0x10000114, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000c4, 8) | inferred |
| 118 | 0x349a88 | (unique, 0x1000011c, 4) = cast((register, 0x40b8, 4)) | (unique, 0x1000011c, 4) | (register, 0x40b8, 4) | inferred |
| 119 | 0x349a88 | (unique, 0x22800, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x22800, 8) | (unique, 0x10000120, 8) | inferred |
| 120 | 0x349a90 | *((unique, 0x22800, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5140, 4) | exact |
| 121 | 0x349a90 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 122 | 0x349a90 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x143, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x143, 4) | inferred |
| 123 | 0x349a90 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x145, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x145, 4) | inferred |
| 124 | 0x349a90 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x143, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x143, 4) | inferred |
| 125 | 0x349a90 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x145, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x145, 4) | inferred |
| 126 | 0x349a90 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x143, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x143, 4) | inferred |
| 127 | 0x349a90 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x145, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x145, 4) | inferred |
| 128 | 0x349a90 | (ram, 0x990244, 4) = indirect((unique, 0x100000cc, 4), (const, 0x143, 4)) | (ram, 0x990244, 4) | (unique, 0x100000cc, 4), (const, 0x143, 4) | inferred |
| 129 | 0x349a90 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x145, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x145, 4) | inferred |
| 130 | 0x349a90 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x143, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x143, 4) | inferred |
| 131 | 0x349a90 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x145, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x145, 4) | inferred |
| 132 | 0x349a90 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x143, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x143, 4) | inferred |
| 133 | 0x349a90 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x145, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x145, 4) | inferred |
| 134 | 0x349a90 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x143, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x143, 4) | inferred |
| 135 | 0x349a90 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x145, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x145, 4) | inferred |
| 136 | 0x349a90 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x143, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x143, 4) | inferred |
| 137 | 0x349a90 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x145, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x145, 4) | inferred |
| 138 | 0x349a90 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x143, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x143, 4) | inferred |
| 139 | 0x349a90 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x145, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x145, 4) | inferred |
| 140 | 0x349a90 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x143, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x143, 4) | inferred |
| 141 | 0x349a90 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x145, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x145, 4) | inferred |
| 142 | 0x349a90 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x143, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x143, 4) | inferred |
| 143 | 0x349a90 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x145, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x145, 4) | inferred |
| 144 | 0x349a90 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 145 | 0x349a90 | (unique, 0x100000cc, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000cc, 4) | (unique, 0x23d00, 4) | inferred |
| 146 | 0x349a94 | *((unique, 0xef00, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5160, 4) | exact |
| 147 | 0x349a94 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 148 | 0x349a94 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x147, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x147, 4) | inferred |
| 149 | 0x349a94 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x149, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x149, 4) | inferred |
| 150 | 0x349a94 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x147, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x147, 4) | inferred |
| 151 | 0x349a94 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x149, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x149, 4) | inferred |
| 152 | 0x349a94 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x147, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x147, 4) | inferred |
| 153 | 0x349a94 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x149, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x149, 4) | inferred |
| 154 | 0x349a94 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x147, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x147, 4) | inferred |
| 155 | 0x349a94 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x149, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x149, 4) | inferred |
| 156 | 0x349a94 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x147, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x147, 4) | inferred |
| 157 | 0x349a94 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x149, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x149, 4) | inferred |
| 158 | 0x349a94 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x147, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x147, 4) | inferred |
| 159 | 0x349a94 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x149, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x149, 4) | inferred |
| 160 | 0x349a94 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x147, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x147, 4) | inferred |
| 161 | 0x349a94 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x149, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x149, 4) | inferred |
| 162 | 0x349a94 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x147, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x147, 4) | inferred |
| 163 | 0x349a94 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x149, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x149, 4) | inferred |
| 164 | 0x349a94 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x147, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x147, 4) | inferred |
| 165 | 0x349a94 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x149, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x149, 4) | inferred |
| 166 | 0x349a94 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x147, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x147, 4) | inferred |
| 167 | 0x349a94 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x149, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x149, 4) | inferred |
| 168 | 0x349a94 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x147, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x147, 4) | inferred |
| 169 | 0x349a94 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x149, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x149, 4) | inferred |
| 170 | 0x349a94 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 171 | 0x349a94 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 172 | 0x349a98 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 173 | 0x349a98 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 174 | 0x349a98 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 175 | 0x349a98 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 176 | 0x349a98 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 177 | 0x349a98 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 178 | 0x349a98 | (ram, 0x9902ec, 4) = phi((unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000d0, 4), (unique, 0x100000d4, 4), (ram, 0x9902ec, 4) | inferred |
| 179 | 0x349a98 | (ram, 0x9902f0, 4) = phi((unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000d8, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4) | inferred |
| 180 | 0x349a98 | (ram, 0x9902f4, 4) = phi((unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (ram, 0x9902f4, 4) | inferred |
| 181 | 0x349a98 | (ram, 0x9902f8, 4) = phi((unique, 0x100000e8, 4), (unique, 0x100000ec, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000e8, 4), (unique, 0x100000ec, 4), (ram, 0x9902f8, 4) | inferred |
| 182 | 0x349a98 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 183 | 0x349ab0 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x349ab0 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 185 | 0x349ab0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 186 | 0x349ab0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 187 | 0x349ab0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 188 | 0x349ab0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 189 | 0x349ab0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 190 | 0x349ab0 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 191 | 0x349ab0 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 192 | 0x349ab0 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 193 | 0x349ab0 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 194 | 0x349ab0 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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
    BB0["Block 0\n0x34997c\n0x3499ac"]
    BB1["Block 1\n0x349a04\n0x349a10"]
    BB2["Block 2\n0x349a14\n0x349a24"]
    BB3["Block 3\n0x349a28\n0x349a34"]
    BB4["Block 4\n0x349a38\n0x349a40"]
    BB5["Block 5\n0x349a40\n0x349a40"]
    BB6["Block 6\n0x349a40\n0x349a5c"]
    BB7["Block 7\n0x349a60\n0x349a78"]
    BB8["Block 8\n0x349a88\n0x349a94"]
    BB9["Block 9\n0x3499b0\n0x3499c0"]
    BB10["Block 10\n0x3499c4\n0x3499cc"]
    BB11["Block 11\n0x3499d0\n0x3499d8"]
    BB12["Block 12\n0x3499dc\n0x3499e4"]
    BB13["Block 13\n0x3499e8\n0x349a00"]
    BB14["Block 14\n0x349a98\n0x349ab0"]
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
| 0 | 0x34997c | 0x3499ac | 0 | 2 |
| 1 | 0x349a04 | 0x349a10 | 1 | 2 |
| 2 | 0x349a14 | 0x349a24 | 1 | 1 |
| 3 | 0x349a28 | 0x349a34 | 2 | 2 |
| 4 | 0x349a38 | 0x349a40 | 1 | 2 |
| 5 | 0x349a40 | 0x349a40 | 1 | 1 |
| 6 | 0x349a40 | 0x349a5c | 2 | 2 |
| 7 | 0x349a60 | 0x349a78 | 1 | 1 |
| 8 | 0x349a88 | 0x349a94 | 3 | 1 |
| 9 | 0x3499b0 | 0x3499c0 | 1 | 2 |
| 10 | 0x3499c4 | 0x3499cc | 1 | 2 |
| 11 | 0x3499d0 | 0x3499d8 | 1 | 2 |
| 12 | 0x3499dc | 0x3499e4 | 1 | 2 |
| 13 | 0x3499e8 | 0x349a00 | 4 | 1 |
| 14 | 0x349a98 | 0x349ab0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x34997c\n0x3499af"]
    BB1["Block 1\n0x3499b0\n0x3499c3"]
    BB2["Block 2\n0x3499c4\n0x3499cf"]
    BB3["Block 3\n0x3499d0\n0x3499db"]
    BB4["Block 4\n0x3499dc\n0x3499e7"]
    BB5["Block 5\n0x3499e8\n0x349a03"]
    BB6["Block 6\n0x349a04\n0x349a13"]
    BB7["Block 7\n0x349a14\n0x349a27"]
    BB8["Block 8\n0x349a28\n0x349a37"]
    BB9["Block 9\n0x349a38\n0x349a5f"]
    BB10["Block 10\n0x349a60\n0x349a7b"]
    BB11["Block 11\n0x349a7c\n0x349a83"]
    BB12["Block 12\n0x349a84\n0x349a87"]
    BB13["Block 13\n0x349a88\n0x349a97"]
    BB14["Block 14\n0x349a98\n0x349ab3"]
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
| 0 | 0x34997c | 0x3499af | 13 |
| 1 | 0x3499b0 | 0x3499c3 | 5 |
| 2 | 0x3499c4 | 0x3499cf | 3 |
| 3 | 0x3499d0 | 0x3499db | 3 |
| 4 | 0x3499dc | 0x3499e7 | 3 |
| 5 | 0x3499e8 | 0x349a03 | 7 |
| 6 | 0x349a04 | 0x349a13 | 4 |
| 7 | 0x349a14 | 0x349a27 | 5 |
| 8 | 0x349a28 | 0x349a37 | 4 |
| 9 | 0x349a38 | 0x349a5f | 10 |
| 10 | 0x349a60 | 0x349a7b | 7 |
| 11 | 0x349a7c | 0x349a83 | 2 |
| 12 | 0x349a84 | 0x349a87 | 1 |
| 13 | 0x349a88 | 0x349a97 | 4 |
| 14 | 0x349a98 | 0x349ab3 | 7 |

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
| parameter | v | GLfloat * |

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
    emu_glColor4fv["emu_glColor4fv"]
    emu_glColor4fv_caller["emu_glColor4fv"]
    emu_glColor4fv_caller --> emu_glColor4fv
    malloc_callee["malloc"]
    emu_glColor4fv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4fv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4fv -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glColor4fv` | `—` | `0x329e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349a50` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349a6c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x349a74` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fe0` | — | — | DATA | No | Yes |
| `0x329e6c` | emu_glColor4fv | — | COMPUTED_CALL | Yes | Yes |
| `0x867338` | — | — | INDIRECTION | No | Yes |
| `0x8896d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4fv | — | WRITE | Yes | Yes |
