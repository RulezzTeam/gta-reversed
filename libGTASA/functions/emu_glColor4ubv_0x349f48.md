# Function: `emu_glColor4ubv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x349f48` |
| **Signature** | `void emu_glColor4ubv(GLubyte * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x349f48` .. `0x34a0c3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:347
DWARF DIE: 3ee44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x349f48
 * Signature: void emu_glColor4ubv(GLubyte * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: GLubyte * | GLubyte
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:347
   DWARF DIE: 3ee44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4ubv(GLubyte *v)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar8 = Imm.field_0.field_0.ColorArray.num;
  bVar4 = *v;
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar9 = (float)bVar4 / 255.0;
    fVar11 = (float)NEON_ucvtf((uint)v[2]);
    fVar10 = (float)NEON_ucvtf((uint)v[1]);
    fVar12 = (float)NEON_ucvtf((uint)v[3]);
    if ((((GlobalColor.field_0.arr[0] != fVar9) || (GlobalColor.field_0.arr[1] != fVar10 / 255.0))
        || (GlobalColor.field_0.arr[2] != fVar11 / 255.0)) ||
       (GlobalColor.field_0.arr[3] != fVar12 / 255.0)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = fVar9;
      GlobalColor.field_0.arr[1] = fVar10 / 255.0;
      GlobalColor.field_0.arr[2] = fVar11 / 255.0;
      GlobalColor.field_0.arr[3] = fVar12 / 255.0;
    }
  }
  else {
                    /* Begin: inline void
                       Add4<unsigned_char,_RQVertexAttributeFormat::VAF_UByte>(EmuTypeBuffer * this,
                       uchar x, uchar y, uchar z, uchar w)
                       Unresolved local var: uchar * ptr@[???] */
    bVar5 = v[1];
    bVar6 = v[2];
    bVar7 = v[3];
    if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
      Imm.field_0.field_0.ColorArray.type = VAF_UByte;
      Imm.field_0.field_0.ColorArray.typeSize = 4;
      Imm.field_0._112_8_ = 0x400000004;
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
        memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar8);
        free((void *)__ptr);
        uVar8 = Imm.field_0.field_0.ColorArray.num;
      }
    }
    Imm.field_0.field_0.ColorArray.data = (char *)__dest;
    pbVar1 = (byte *)(Imm.field_0.field_0.ColorArray.data + (int)uVar8);
    Imm.field_0.field_0.ColorArray.num = iVar2;
    *pbVar1 = bVar4;
    pbVar1[1] = bVar5;
    pbVar1[2] = bVar6;
    pbVar1[3] = bVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x349f48` | **COPY** | `(unique, 0x10000089, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349f6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x349f74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000061, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x349f74` | **CBRANCH** | `` | `(ram, 0x34a000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x349f74` | **INT_RIGHT** | `(unique, 0x10000060, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x349f74` | **INT_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x10000060, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x349f88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x349f88` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x349f88` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x349f8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x349f8c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x349f8c` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x349f90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x349f90` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x349f90` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x349f98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000066, 4)` | P-code operation |
| 16 | `0x349f98` | **INT_ZEXT** | `(unique, 0x10000066, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x349f9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 18 | `0x349fa0` | **CALLOTHER** | `(unique, 0x10000115, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x349fa0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| 20 | `0x349fa4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 21 | `0x349fa8` | **CALLOTHER** | `(unique, 0x10000119, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x349fa8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| 23 | `0x349fac` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 24 | `0x349fb0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 25 | `0x349fb4` | **CALLOTHER** | `(unique, 0x1000011d, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x349fb4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| 27 | `0x349fb8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 28 | `0x349fbc` | **CBRANCH** | `` | `(ram, 0x349fe4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x349fc4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 30 | `0x349fc8` | **CBRANCH** | `` | `(ram, 0x349fe4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x349fd0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 32 | `0x349fd4` | **CBRANCH** | `` | `(ram, 0x349fe4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x349fdc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 34 | `0x349fe0` | **CBRANCH** | `` | `(ram, 0x34a0a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 35 | `0x349fe0` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 36 | `0x349fe0` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 37 | `0x349fe0` | **COPY** | `(unique, 0x100000cd, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 38 | `0x349fe0` | **COPY** | `(unique, 0x100000d5, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 39 | `0x349ff8` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x349ffc` | **BRANCH** | `` | `(ram, 0x34a0a8, 1)` | Unconditional jump to target address |
| 41 | `0x349ffc` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x349ffc` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 43 | `0x349ffc` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 44 | `0x349ffc` | **COPY** | `(unique, 0x100000d9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 45 | `0x34a004` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x34a004` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x34a008` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x34a008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x34a010` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x34a010` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x34a014` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x34a018` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x34a018` | **CBRANCH** | `` | `(ram, 0x34a030, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x34a024` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 55 | `0x34a028` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 56 | `0x34a02c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x400000004, 8)` | Direct copy/assignment of a value |
| 57 | `0x34a030` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x34a030` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34a030` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34a034` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 61 | `0x34a03c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 62 | `0x34a03c` | **CBRANCH** | `` | `(ram, 0x34a08c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x34a03c` | **COPY** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| 64 | `0x34a03c` | **COPY** | `(unique, 0x10000099, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 65 | `0x34a040` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 66 | `0x34a044` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000dd, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 67 | `0x34a044` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| 68 | `0x34a048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 69 | `0x34a048` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000062, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x34a048` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x34a048` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000062, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x34a04c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000e1, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 73 | `0x34a04c` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 74 | `0x34a050` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 75 | `0x34a050` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 76 | `0x34a050` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 77 | `0x34a058` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 78 | `0x34a058` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34a058` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34a058` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34a058` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34a058` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34a058` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34a058` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34a058` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34a058` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34a058` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34a058` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34a058` | **COPY** | `(unique, 0x10000081, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 90 | `0x34a064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x34a064` | **CBRANCH** | `` | `(ram, 0x34a084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x34a064` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x10000089, 4)` | Direct copy/assignment of a value |
| 93 | `0x34a064` | **COPY** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 94 | `0x34a068` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000ed, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x34a068` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| 96 | `0x34a074` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000f1, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 97 | `0x34a074` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34a074` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34a074` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34a074` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34a074` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34a074` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34a074` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34a074` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34a074` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x34a074` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34a074` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34a074` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 109 | `0x34a07c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 110 | `0x34a07c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34a07c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34a07c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34a07c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34a07c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34a07c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34a07c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34a07c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34a07c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x34a07c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34a07c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34a07c` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 122 | `0x34a080` | **COPY** | `(unique, 0x10000095, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 123 | `0x34a080` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 124 | `0x34a090` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000109, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x34a090` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x34a090` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x34a090` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x34a090` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x34a090` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x10000101, 8)` | Direct copy/assignment of a value |
| 138 | `0x34a090` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 139 | `0x34a090` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 140 | `0x34a090` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 141 | `0x34a098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 142 | `0x34a098` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34a098` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34a098` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x34a098` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000b9, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x34a098` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34a098` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34a098` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34a098` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34a098` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34a098` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34a098` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34a098` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 154 | `0x34a09c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x34a09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 156 | `0x34a09c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34a09c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34a09c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34a09c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x34a09c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x34a09c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x34a09c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x34a09c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x34a09c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34a09c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x34a09c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x34a0a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x34a0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 169 | `0x34a0a0` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x34a0a0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x34a0a0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34a0a0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x34a0a0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34a0a0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x34a0a0` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x34a0a0` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x34a0a0` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x34a0a0` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x34a0a0` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34a0a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x34a0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 182 | `0x34a0a4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x34a0a4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x34a0a4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x34a0a4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x34a0a4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x34a0a4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x34a0a4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x34a0a4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x34a0a4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x34a0a4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x34a0a4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000d5, 4), (unique, 0x100000d9, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x34a0a8` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x34a0c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x34a0c0` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 206 | `0x34a0c0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 207 | `0x34a0c0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 208 | `0x34a0c0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 209 | `0x34a0c0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 210 | `0x34a0c0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 211 | `0x34a0c0` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 212 | `0x34a0c0` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 213 | `0x34a0c0` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 214 | `0x34a0c0` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 215 | `0x34a0c0` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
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
| pbVar1 | (unique, 0x22800, 8) | ? | — | 361 | 1109 | 748 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 276 | 1092 | 816 |
| v | (register, 0x4000, 8) | ? | — | 44 | 250 | 206 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 314 | 1102 | 788 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 313 | 418 | 105 |
| uVar3 | (unique, 0x10000062, 4) | ? | — | 313 | 1101 | 788 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 44 | 935 | 891 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 243 | 364 | 121 |
| fVar12 | (register, 0x5080, 4) | ? | — | 124 | 1112 | 988 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 246 | 367 | 121 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 251 | 370 | 119 |
| __ptr | (unique, 0x10000081, 8) | ? | — | 1083 | 1106 | 23 |
| __dest | (unique, 0x10000099, 8) | ? | — | 974 | 1088 | 114 |
| __dest | (unique, 0x100000a1, 8) | ? | — | 974 | 1089 | 115 |
| __dest | (unique, 0x100000a9, 8) | ? | — | 974 | 1090 | 116 |
| __dest | (unique, 0x100000b1, 8) | ? | — | 974 | 1107 | 133 |
| __dest | (register, 0x4000, 8) | ? | — | 327 | 1105 | 778 |
| uVar8 | (unique, 0x10000089, 4) | ? | — | 1084 | 1104 | 20 |
| uVar8 | (unique, 0x1000008d, 4) | ? | — | 852 | 1085 | 233 |
| uVar8 | (unique, 0x10000091, 4) | ? | — | 852 | 1086 | 234 |
| uVar8 | (unique, 0x10000095, 4) | ? | — | 852 | 1087 | 235 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 852 | 1108 | 256 |
| fVar9 | (register, 0x5000, 4) | ? | — | 94 | 1094 | 1000 |
| fVar10 | (register, 0x5020, 4) | ? | — | 113 | 1111 | 998 |
| fVar11 | (register, 0x5080, 4) | ? | — | 118 | 1110 | 992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLubyte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34a048 | INT_ZEXT@0x34a048, CAST@0x34a04c |
| __dest | (unique, 0x100000b1, 8) | 0x34a090 | CAST@0x34a090 |
| uVar8 | (register, 0x40d8, 4) | 0x34a090 | CAST@0x34a090 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 69

## Decompiler AST

Nodes: 448 | Edges: 447

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x349f48 | — |
| block_1 | BlockNode | B1 | 0x34a000 | — |
| block_2 | BlockNode | B2 | 0x34a01c | — |
| block_3 | BlockNode | B3 | 0x34a030 | — |
| block_4 | BlockNode | B4 | 0x34a040 | — |
| block_5 | BlockNode | B5 | 0x34a048 | — |
| block_6 | BlockNode | B6 | 0x34a048 | — |
| block_7 | BlockNode | B7 | 0x34a068 | — |
| block_8 | BlockNode | B8 | 0x34a090 | — |
| block_9 | BlockNode | B9 | 0x349f78 | — |
| block_10 | BlockNode | B10 | 0x349fc0 | — |
| block_11 | BlockNode | B11 | 0x349fcc | — |
| block_12 | BlockNode | B12 | 0x349fd8 | — |
| block_13 | BlockNode | B13 | 0x349fe4 | — |
| block_14 | BlockNode | B14 | 0x34a0a8 | — |
| stmt_0 | StmtNode | assignment | 0x349f48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000089, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x349f6c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x349f74 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000061, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x349f74 | 3 |
| expr_7 | ExprNode | None (ram, 0x34a000, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x349f74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000060, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x349f74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000060, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x349f88 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x349f88 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x349f88 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x349f8c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x349f8c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x349f8c | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x349f90 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x349f90 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x349f90 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x349f98 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000066, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x349f98 | 16 |
| expr_33 | ExprNode | (unique, 0x10000066, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x349f9c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x349fa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000115, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x349fa0 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (unique, 0x10000115, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x349fa4 | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x349fa8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000119, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x349fa8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (unique, 0x10000119, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x349fac | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x349fb0 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x349fb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011d, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x349fb4 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (unique, 0x1000011d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x349fb8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x349fbc | 28 |
| expr_57 | ExprNode | None (ram, 0x349fe4, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x349fc4 | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x349fc8 | 30 |
| expr_61 | ExprNode | None (ram, 0x349fe4, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x349fd0 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x349fd4 | 32 |
| expr_65 | ExprNode | None (ram, 0x349fe4, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x349fdc | 33 |
| expr_67 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x349fe0 | 34 |
| expr_69 | ExprNode | None (ram, 0x34a0a8, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x349fe0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x349fe0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c5, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x349fe0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cd, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x349fe0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d5, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349ff8 | 39 |
| expr_79 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x349ffc | 40 |
| expr_81 | ExprNode | None (ram, 0x34a0a8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x349ffc | 41 |
| expr_83 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x349ffc | 42 |
| expr_85 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x349ffc | 43 |
| expr_87 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x349ffc | 44 |
| expr_89 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34a004 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x34a004 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34a008 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x34a008 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34a010 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x34a010 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34a014 | 51 |
| expr_103 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34a018 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x34a018 | 53 |
| expr_107 | ExprNode | None (ram, 0x34a030, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x34a024 | 54 |
| expr_109 | ExprNode | (ram, 0x990250, 4) (const, 0x2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34a028 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34a02c | 56 |
| expr_113 | ExprNode | (ram, 0x990248, 8) (const, 0x400000004, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34a030 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34a030 | 58 |
| expr_117 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34a030 | 59 |
| expr_119 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34a034 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34a03c | 61 |
| expr_123 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x34a03c | 62 |
| expr_125 | ExprNode | None (ram, 0x34a08c, 1), (unique, 0x2200, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x34a03c | 63 |
| expr_127 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000089, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34a03c | 64 |
| expr_129 | ExprNode | (unique, 0x10000099, 8) (ram, 0x990238, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34a040 | 65 |
| expr_131 | ExprNode | (unique, 0x10000062, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34a044 | 66 |
| expr_133 | ExprNode | (register, 0x107, 1) (unique, 0x100000dd, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34a044 | 67 |
| expr_135 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x10000062, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x34a048 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x34a048 | 69 |
| expr_139 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000062, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34a048 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34a048 | 71 |
| expr_143 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000062, 4), (unique, 0x34700, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34a04c | 72 |
| expr_145 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000e1, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34a04c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x34700, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34a050 | 74 |
| expr_149 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34a050 | 75 |
| expr_151 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000e5, 8), (const, 0x21, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34a050 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_154 | StmtNode | call | 0x34a058 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34a058 | 78 |
| expr_157 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x147, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34a058 | 79 |
| expr_159 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x147, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34a058 | 80 |
| expr_161 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x147, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34a058 | 81 |
| expr_163 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x147, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34a058 | 82 |
| expr_165 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x147, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34a058 | 83 |
| expr_167 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x147, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34a058 | 84 |
| expr_169 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x147, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34a058 | 85 |
| expr_171 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x147, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34a058 | 86 |
| expr_173 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x147, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34a058 | 87 |
| expr_175 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x147, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34a058 | 88 |
| expr_177 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x147, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34a058 | 89 |
| expr_179 | ExprNode | (unique, 0x10000081, 8) (ram, 0x990238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34a064 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x34a064 | 91 |
| expr_183 | ExprNode | None (ram, 0x34a084, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x34a064 | 92 |
| expr_185 | ExprNode | (unique, 0x10000091, 4) (unique, 0x10000089, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34a064 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34a068 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ed, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34a068 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x10000089, 4) | — | — |
| stmt_192 | StmtNode | call | 0x34a074 | 96 |
| expr_193 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000f1, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_194 | StmtNode | assignment | 0x34a074 | 97 |
| expr_195 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x151, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34a074 | 98 |
| expr_197 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x151, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34a074 | 99 |
| expr_199 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x151, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34a074 | 100 |
| expr_201 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x151, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34a074 | 101 |
| expr_203 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x151, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34a074 | 102 |
| expr_205 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x151, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34a074 | 103 |
| expr_207 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x151, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34a074 | 104 |
| expr_209 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x151, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34a074 | 105 |
| expr_211 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x151, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34a074 | 106 |
| expr_213 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x151, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34a074 | 107 |
| expr_215 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x151, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34a074 | 108 |
| expr_217 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | call | 0x34a07c | 109 |
| expr_219 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x34a07c | 110 |
| expr_221 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x154, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34a07c | 111 |
| expr_223 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x154, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34a07c | 112 |
| expr_225 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x154, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34a07c | 113 |
| expr_227 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x154, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34a07c | 114 |
| expr_229 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x154, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34a07c | 115 |
| expr_231 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x154, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34a07c | 116 |
| expr_233 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x154, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34a07c | 117 |
| expr_235 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x154, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34a07c | 118 |
| expr_237 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x154, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34a07c | 119 |
| expr_239 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x154, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34a07c | 120 |
| expr_241 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x154, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34a07c | 121 |
| expr_243 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000081, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34a080 | 122 |
| expr_245 | ExprNode | (unique, 0x10000095, 4) (ram, 0x990244, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34a080 | 123 |
| expr_247 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34a090 | 124 |
| expr_249 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000109, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34a090 | 125 |
| expr_251 | ExprNode | (unique, 0x1000010d, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34a090 | 126 |
| expr_253 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (uniq... | — | — |
| stmt_254 | StmtNode | assignment | 0x34a090 | 127 |
| expr_255 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x34a090 | 128 |
| expr_257 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (un... | — | — |
| stmt_258 | StmtNode | assignment | 0x34a090 | 129 |
| expr_259 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x34a090 | 130 |
| expr_261 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34a090 | 131 |
| expr_263 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x34a090 | 132 |
| expr_265 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34a090 | 133 |
| expr_267 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34a090 | 134 |
| expr_269 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34a090 | 135 |
| expr_271 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34a090 | 136 |
| expr_273 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x34a090 | 137 |
| expr_275 | ExprNode | (ram, 0x990238, 8) (unique, 0x10000101, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34a090 | 138 |
| expr_277 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x34a090 | 139 |
| expr_279 | ExprNode | (unique, 0x10000109, 4) (register, 0x40d8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34a090 | 140 |
| expr_281 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_282 | StmtNode | store | 0x34a098 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x34a098 | 142 |
| expr_285 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x169, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34a098 | 143 |
| expr_287 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x169, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34a098 | 144 |
| expr_289 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x169, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34a098 | 145 |
| expr_291 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000b9, 4), (const, 0x169, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34a098 | 146 |
| expr_293 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x169, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34a098 | 147 |
| expr_295 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x169, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34a098 | 148 |
| expr_297 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x169, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34a098 | 149 |
| expr_299 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x169, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34a098 | 150 |
| expr_301 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x169, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34a098 | 151 |
| expr_303 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x169, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34a098 | 152 |
| expr_305 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x169, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34a098 | 153 |
| expr_307 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x23d00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34a09c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | store | 0x34a09c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x34a09c | 156 |
| expr_313 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34a09c | 157 |
| expr_315 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34a09c | 158 |
| expr_317 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x16c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34a09c | 159 |
| expr_319 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34a09c | 160 |
| expr_321 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x34a09c | 161 |
| expr_323 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34a09c | 162 |
| expr_325 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34a09c | 163 |
| expr_327 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x34a09c | 164 |
| expr_329 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34a09c | 165 |
| expr_331 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34a09c | 166 |
| expr_333 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x34a0a0 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | store | 0x34a0a0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x34a0a0 | 169 |
| expr_339 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x34a0a0 | 170 |
| expr_341 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34a0a0 | 171 |
| expr_343 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x16f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34a0a0 | 172 |
| expr_345 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x16f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34a0a0 | 173 |
| expr_347 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34a0a0 | 174 |
| expr_349 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34a0a0 | 175 |
| expr_351 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34a0a0 | 176 |
| expr_353 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34a0a0 | 177 |
| expr_355 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x34a0a0 | 178 |
| expr_357 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34a0a0 | 179 |
| expr_359 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34a0a4 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x34a0a4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x34a0a4 | 182 |
| expr_365 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x172, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x34a0a4 | 183 |
| expr_367 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x172, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x34a0a4 | 184 |
| expr_369 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x172, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x34a0a4 | 185 |
| expr_371 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x172, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x34a0a4 | 186 |
| expr_373 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x172, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x34a0a4 | 187 |
| expr_375 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x172, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x34a0a4 | 188 |
| expr_377 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x172, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34a0a4 | 189 |
| expr_379 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x172, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x34a0a4 | 190 |
| expr_381 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x172, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x34a0a4 | 191 |
| expr_383 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x172, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34a0a4 | 192 |
| expr_385 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x172, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34a0a8 | 193 |
| expr_387 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x34a0a8 | 194 |
| expr_389 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x34a0a8 | 195 |
| expr_391 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34a0a8 | 196 |
| expr_393 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34a0a8 | 197 |
| expr_395 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x34a0a8 | 198 |
| expr_397 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34a0a8 | 199 |
| expr_399 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000bd, 4), (unique, 0x100000c1, 4), (ram, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x34a0a8 | 200 |
| expr_401 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (ram, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x34a0a8 | 201 |
| expr_403 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (ram, 0x... | — | — |
| stmt_404 | StmtNode | assignment | 0x34a0a8 | 202 |
| expr_405 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000d5, 4), (unique, 0x100000d9, 4), (ram, 0x... | — | — |
| stmt_406 | StmtNode | assignment | 0x34a0a8 | 203 |
| expr_407 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_408 | StmtNode | return | 0x34a0c0 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x34a0c0 | 205 |
| expr_411 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x34a0c0 | 206 |
| expr_413 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x34a0c0 | 207 |
| expr_415 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34a0c0 | 208 |
| expr_417 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x34a0c0 | 209 |
| expr_419 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x34a0c0 | 210 |
| expr_421 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x34a0c0 | 211 |
| expr_423 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x34a0c0 | 212 |
| expr_425 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x34a0c0 | 213 |
| expr_427 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34a0c0 | 214 |
| expr_429 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x34a0c0 | 215 |
| expr_431 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x349f48 | (unique, 0x10000089, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000089, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349f6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x349f74 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000061, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000061, 1), (const, 0x0, 1) | inferred |
| 3 | 0x349f74 | if ((unique, 0x30c00, 1)) goto (ram, 0x34a000, 1) |  | (ram, 0x34a000, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x349f74 | (unique, 0x10000060, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x10000060, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 5 | 0x349f74 | (unique, 0x10000061, 1) = int_and((unique, 0x10000060, 1), (const, 0x1, 1)) | (unique, 0x10000061, 1) | (unique, 0x10000060, 1), (const, 0x1, 1) | inferred |
| 6 | 0x349f88 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 7 | 0x349f88 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x349f88 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 9 | 0x349f8c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 10 | 0x349f8c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x349f8c | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 12 | 0x349f90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x349f90 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x349f90 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 15 | 0x349f98 | (register, 0x5000, 4) = int2float((unique, 0x10000066, 4)) | (register, 0x5000, 4) | (unique, 0x10000066, 4) | inferred |
| 16 | 0x349f98 | (unique, 0x10000066, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000066, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x349f9c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 18 | 0x349fa0 | (unique, 0x10000115, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000115, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x349fa0 | (register, 0x5080, 4) = cast((unique, 0x10000115, 4)) | (register, 0x5080, 4) | (unique, 0x10000115, 4) | inferred |
| 20 | 0x349fa4 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x349fa8 | (unique, 0x10000119, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000119, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x349fa8 | (register, 0x5020, 4) = cast((unique, 0x10000119, 4)) | (register, 0x5020, 4) | (unique, 0x10000119, 4) | inferred |
| 23 | 0x349fac | (register, 0x5060, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 24 | 0x349fb0 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 25 | 0x349fb4 | (unique, 0x1000011d, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000011d, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x349fb4 | (register, 0x5080, 4) = cast((unique, 0x1000011d, 4)) | (register, 0x5080, 4) | (unique, 0x1000011d, 4) | inferred |
| 27 | 0x349fb8 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 28 | 0x349fbc | if ((register, 0x101, 1)) goto (ram, 0x349fe4, 1) |  | (ram, 0x349fe4, 1), (register, 0x101, 1) | inferred |
| 29 | 0x349fc4 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x349fc8 | if ((register, 0x101, 1)) goto (ram, 0x349fe4, 1) |  | (ram, 0x349fe4, 1), (register, 0x101, 1) | inferred |
| 31 | 0x349fd0 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x349fd4 | if ((register, 0x101, 1)) goto (ram, 0x349fe4, 1) |  | (ram, 0x349fe4, 1), (register, 0x101, 1) | inferred |
| 33 | 0x349fdc | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x349fe0 | if ((register, 0x101, 1)) goto (ram, 0x34a0a8, 1) |  | (ram, 0x34a0a8, 1), (register, 0x101, 1) | inferred |
| 35 | 0x349fe0 | (unique, 0x100000bd, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000bd, 4) | (ram, 0x9902ec, 4) | inferred |
| 36 | 0x349fe0 | (unique, 0x100000c5, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000c5, 4) | (ram, 0x9902f0, 4) | inferred |
| 37 | 0x349fe0 | (unique, 0x100000cd, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000cd, 4) | (ram, 0x9902f4, 4) | inferred |
| 38 | 0x349fe0 | (unique, 0x100000d5, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000d5, 4) | (ram, 0x9902f8, 4) | inferred |
| 39 | 0x349ff8 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x349ffc | branch((ram, 0x34a0a8, 1)) |  | (ram, 0x34a0a8, 1) | inferred |
| 41 | 0x349ffc | (unique, 0x100000c1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c1, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x349ffc | (unique, 0x100000c9, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000c9, 4) | (register, 0x5060, 4) | inferred |
| 43 | 0x349ffc | (unique, 0x100000d1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000d1, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x349ffc | (unique, 0x100000d9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000d9, 4) | (register, 0x5040, 4) | inferred |
| 45 | 0x34a004 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x34a004 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x34a008 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x34a008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x34a010 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 50 | 0x34a010 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x34a014 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 52 | 0x34a018 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 53 | 0x34a018 | if ((unique, 0x31300, 1)) goto (ram, 0x34a030, 1) |  | (ram, 0x34a030, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x34a024 | (ram, 0x990250, 4) = copy((const, 0x2, 4)) | (ram, 0x990250, 4) | (const, 0x2, 4) | inferred |
| 55 | 0x34a028 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 56 | 0x34a02c | (ram, 0x990248, 8) = copy((const, 0x400000004, 8)) | (ram, 0x990248, 8) | (const, 0x400000004, 8) | inferred |
| 57 | 0x34a030 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x34a030 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 59 | 0x34a030 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 60 | 0x34a034 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 61 | 0x34a03c | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 62 | 0x34a03c | if ((unique, 0x2200, 1)) goto (ram, 0x34a08c, 1) |  | (ram, 0x34a08c, 1), (unique, 0x2200, 1) | inferred |
| 63 | 0x34a03c | (unique, 0x1000008d, 4) = copy((unique, 0x10000089, 4)) | (unique, 0x1000008d, 4) | (unique, 0x10000089, 4) | inferred |
| 64 | 0x34a03c | (unique, 0x10000099, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000099, 8) | (ram, 0x990238, 8) | inferred |
| 65 | 0x34a040 | (unique, 0x10000062, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000062, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 66 | 0x34a044 | (register, 0x107, 1) = int_sless((unique, 0x100000dd, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000dd, 4), (const, 0x0, 4) | inferred |
| 67 | 0x34a044 | (unique, 0x100000dd, 4) = cast((unique, 0x10000062, 4)) | (unique, 0x100000dd, 4) | (unique, 0x10000062, 4) | inferred |
| 68 | 0x34a048 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 69 | 0x34a048 | (unique, 0x34700, 4) = (unique, 0x10000062, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000062, 4), (const, 0x1, 4) | exact |
| 70 | 0x34a048 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 71 | 0x34a048 | (unique, 0x34700, 4) = phi((unique, 0x10000062, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000062, 4), (unique, 0x34700, 4) | inferred |
| 72 | 0x34a04c | (unique, 0x26500, 4) = int_sright((unique, 0x100000e1, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000e1, 4), (const, 0x1, 4) | inferred |
| 73 | 0x34a04c | (unique, 0x100000e1, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000e1, 4) | (unique, 0x34700, 4) | inferred |
| 74 | 0x34a050 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 75 | 0x34a050 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000e5, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000e5, 8), (const, 0x21, 8) | inferred |
| 76 | 0x34a050 | (unique, 0x100000e5, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000e5, 8) | (unique, 0x6bc00, 8) | inferred |
| 77 | 0x34a058 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 78 | 0x34a058 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x147, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x147, 4) | inferred |
| 79 | 0x34a058 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x147, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x147, 4) | inferred |
| 80 | 0x34a058 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x147, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x147, 4) | inferred |
| 81 | 0x34a058 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x147, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x147, 4) | inferred |
| 82 | 0x34a058 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x147, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x147, 4) | inferred |
| 83 | 0x34a058 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x147, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x147, 4) | inferred |
| 84 | 0x34a058 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x147, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x147, 4) | inferred |
| 85 | 0x34a058 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x147, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x147, 4) | inferred |
| 86 | 0x34a058 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x147, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x147, 4) | inferred |
| 87 | 0x34a058 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x147, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x147, 4) | inferred |
| 88 | 0x34a058 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x147, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x147, 4) | inferred |
| 89 | 0x34a058 | (unique, 0x10000081, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000081, 8) | (ram, 0x990238, 8) | inferred |
| 90 | 0x34a064 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 91 | 0x34a064 | if ((unique, 0x31600, 1)) goto (ram, 0x34a084, 1) |  | (ram, 0x34a084, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x34a064 | (unique, 0x10000091, 4) = copy((unique, 0x10000089, 4)) | (unique, 0x10000091, 4) | (unique, 0x10000089, 4) | inferred |
| 93 | 0x34a064 | (unique, 0x100000a1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x34a068 | (register, 0x4010, 8) = int_sext((unique, 0x100000ed, 4)) | (register, 0x4010, 8) | (unique, 0x100000ed, 4) | inferred |
| 95 | 0x34a068 | (unique, 0x100000ed, 4) = cast((unique, 0x10000089, 4)) | (unique, 0x100000ed, 4) | (unique, 0x10000089, 4) | inferred |
| 96 | 0x34a074 | (ram, 0x31bd80, 8)((unique, 0x100000f1, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000f1, 8), (ram, 0x990238, 8), (r... | inferred |
| 97 | 0x34a074 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x151, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x151, 4) | inferred |
| 98 | 0x34a074 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x151, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x151, 4) | inferred |
| 99 | 0x34a074 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x151, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x151, 4) | inferred |
| 100 | 0x34a074 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x151, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x151, 4) | inferred |
| 101 | 0x34a074 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x151, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x151, 4) | inferred |
| 102 | 0x34a074 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x151, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x151, 4) | inferred |
| 103 | 0x34a074 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x151, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x151, 4) | inferred |
| 104 | 0x34a074 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x151, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x151, 4) | inferred |
| 105 | 0x34a074 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x151, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x151, 4) | inferred |
| 106 | 0x34a074 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x151, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x151, 4) | inferred |
| 107 | 0x34a074 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x151, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x151, 4) | inferred |
| 108 | 0x34a074 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x34a07c | (ram, 0x32dd10, 8)((unique, 0x100000f9, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000f9, 8) | inferred |
| 110 | 0x34a07c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x154, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x154, 4) | inferred |
| 111 | 0x34a07c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x154, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x154, 4) | inferred |
| 112 | 0x34a07c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x154, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x154, 4) | inferred |
| 113 | 0x34a07c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x154, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x154, 4) | inferred |
| 114 | 0x34a07c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x154, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x154, 4) | inferred |
| 115 | 0x34a07c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x154, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x154, 4) | inferred |
| 116 | 0x34a07c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x154, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x154, 4) | inferred |
| 117 | 0x34a07c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x154, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x154, 4) | inferred |
| 118 | 0x34a07c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x154, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x154, 4) | inferred |
| 119 | 0x34a07c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x154, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x154, 4) | inferred |
| 120 | 0x34a07c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x154, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x154, 4) | inferred |
| 121 | 0x34a07c | (unique, 0x100000f9, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000081, 8) | inferred |
| 122 | 0x34a080 | (unique, 0x10000095, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000095, 4) | (ram, 0x990244, 4) | inferred |
| 123 | 0x34a080 | (unique, 0x100000a9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x34a090 | (unique, 0xb700, 8) = int_sext((unique, 0x10000109, 4)) | (unique, 0xb700, 8) | (unique, 0x10000109, 4) | inferred |
| 125 | 0x34a090 | (unique, 0x1000010d, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x1000010d, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 126 | 0x34a090 | (register, 0x40d8, 4) = phi((unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x10000095, 4)) | (register, 0x40d8, 4) | (unique, 0x1000008d, 4), (unique, 0x10000091, 4), (unique, 0x100000... | inferred |
| 127 | 0x34a090 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 128 | 0x34a090 | (unique, 0x100000b1, 8) = phi((unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000099, 8), (unique, 0x100000a1, 8), (unique, 0x100000... | inferred |
| 129 | 0x34a090 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 130 | 0x34a090 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 131 | 0x34a090 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 132 | 0x34a090 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 133 | 0x34a090 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 134 | 0x34a090 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 135 | 0x34a090 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 136 | 0x34a090 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 137 | 0x34a090 | (ram, 0x990238, 8) = copy((unique, 0x10000101, 8)) | (ram, 0x990238, 8) | (unique, 0x10000101, 8) | inferred |
| 138 | 0x34a090 | (unique, 0x10000101, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000b1, 8) | inferred |
| 139 | 0x34a090 | (unique, 0x10000109, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000109, 4) | (register, 0x40d8, 4) | inferred |
| 140 | 0x34a090 | (unique, 0x22800, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000010d, 8) | inferred |
| 141 | 0x34a098 | *((unique, 0x22800, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | exact |
| 142 | 0x34a098 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x169, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x169, 4) | inferred |
| 143 | 0x34a098 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x169, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x169, 4) | inferred |
| 144 | 0x34a098 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x169, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x169, 4) | inferred |
| 145 | 0x34a098 | (ram, 0x990244, 4) = indirect((unique, 0x100000b9, 4), (const, 0x169, 4)) | (ram, 0x990244, 4) | (unique, 0x100000b9, 4), (const, 0x169, 4) | inferred |
| 146 | 0x34a098 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x169, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x169, 4) | inferred |
| 147 | 0x34a098 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x169, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x169, 4) | inferred |
| 148 | 0x34a098 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x169, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x169, 4) | inferred |
| 149 | 0x34a098 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x169, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x169, 4) | inferred |
| 150 | 0x34a098 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x169, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x169, 4) | inferred |
| 151 | 0x34a098 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x169, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x169, 4) | inferred |
| 152 | 0x34a098 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x169, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x169, 4) | inferred |
| 153 | 0x34a098 | (unique, 0x100000b9, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000b9, 4) | (unique, 0x23d00, 4) | inferred |
| 154 | 0x34a09c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 155 | 0x34a09c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 156 | 0x34a09c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16c, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16c, 4) | inferred |
| 157 | 0x34a09c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16c, 4) | inferred |
| 158 | 0x34a09c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x16c, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x16c, 4) | inferred |
| 159 | 0x34a09c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x16c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x16c, 4) | inferred |
| 160 | 0x34a09c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16c, 4) | inferred |
| 161 | 0x34a09c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16c, 4) | inferred |
| 162 | 0x34a09c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16c, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16c, 4) | inferred |
| 163 | 0x34a09c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16c, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16c, 4) | inferred |
| 164 | 0x34a09c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16c, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16c, 4) | inferred |
| 165 | 0x34a09c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16c, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16c, 4) | inferred |
| 166 | 0x34a09c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16c, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16c, 4) | inferred |
| 167 | 0x34a0a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 168 | 0x34a0a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 169 | 0x34a0a0 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16f, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16f, 4) | inferred |
| 170 | 0x34a0a0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16f, 4) | inferred |
| 171 | 0x34a0a0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x16f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x16f, 4) | inferred |
| 172 | 0x34a0a0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x16f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x16f, 4) | inferred |
| 173 | 0x34a0a0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16f, 4) | inferred |
| 174 | 0x34a0a0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16f, 4) | inferred |
| 175 | 0x34a0a0 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16f, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16f, 4) | inferred |
| 176 | 0x34a0a0 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16f, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16f, 4) | inferred |
| 177 | 0x34a0a0 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16f, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16f, 4) | inferred |
| 178 | 0x34a0a0 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16f, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16f, 4) | inferred |
| 179 | 0x34a0a0 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16f, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16f, 4) | inferred |
| 180 | 0x34a0a4 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 181 | 0x34a0a4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 182 | 0x34a0a4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x172, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x172, 4) | inferred |
| 183 | 0x34a0a4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x172, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x172, 4) | inferred |
| 184 | 0x34a0a4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x172, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x172, 4) | inferred |
| 185 | 0x34a0a4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x172, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x172, 4) | inferred |
| 186 | 0x34a0a4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x172, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x172, 4) | inferred |
| 187 | 0x34a0a4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x172, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x172, 4) | inferred |
| 188 | 0x34a0a4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x172, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x172, 4) | inferred |
| 189 | 0x34a0a4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x172, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x172, 4) | inferred |
| 190 | 0x34a0a4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x172, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x172, 4) | inferred |
| 191 | 0x34a0a4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x172, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x172, 4) | inferred |
| 192 | 0x34a0a4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x172, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x172, 4) | inferred |
| 193 | 0x34a0a8 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 194 | 0x34a0a8 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 195 | 0x34a0a8 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 196 | 0x34a0a8 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 197 | 0x34a0a8 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 198 | 0x34a0a8 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 199 | 0x34a0a8 | (ram, 0x9902ec, 4) = phi((unique, 0x100000bd, 4), (unique, 0x100000c1, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000bd, 4), (unique, 0x100000c1, 4), (ram, 0x9902ec, 4) | inferred |
| 200 | 0x34a0a8 | (ram, 0x9902f0, 4) = phi((unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (ram, 0x9902f0, 4) | inferred |
| 201 | 0x34a0a8 | (ram, 0x9902f4, 4) = phi((unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000cd, 4), (unique, 0x100000d1, 4), (ram, 0x9902f4, 4) | inferred |
| 202 | 0x34a0a8 | (ram, 0x9902f8, 4) = phi((unique, 0x100000d5, 4), (unique, 0x100000d9, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000d5, 4), (unique, 0x100000d9, 4), (ram, 0x9902f8, 4) | inferred |
| 203 | 0x34a0a8 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 204 | 0x34a0c0 | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x34a0c0 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 206 | 0x34a0c0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 207 | 0x34a0c0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 208 | 0x34a0c0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 209 | 0x34a0c0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 210 | 0x34a0c0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 211 | 0x34a0c0 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 212 | 0x34a0c0 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 213 | 0x34a0c0 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 214 | 0x34a0c0 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 215 | 0x34a0c0 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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
    BB0["Block 0\n0x349f48\n0x349f74"]
    BB1["Block 1\n0x34a000\n0x34a018"]
    BB2["Block 2\n0x34a01c\n0x34a02c"]
    BB3["Block 3\n0x34a030\n0x34a03c"]
    BB4["Block 4\n0x34a040\n0x34a048"]
    BB5["Block 5\n0x34a048\n0x34a048"]
    BB6["Block 6\n0x34a048\n0x34a064"]
    BB7["Block 7\n0x34a068\n0x34a080"]
    BB8["Block 8\n0x34a090\n0x34a0a4"]
    BB9["Block 9\n0x349f78\n0x349fbc"]
    BB10["Block 10\n0x349fc0\n0x349fc8"]
    BB11["Block 11\n0x349fcc\n0x349fd4"]
    BB12["Block 12\n0x349fd8\n0x349fe0"]
    BB13["Block 13\n0x349fe4\n0x349ffc"]
    BB14["Block 14\n0x34a0a8\n0x34a0c0"]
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
| 0 | 0x349f48 | 0x349f74 | 0 | 2 |
| 1 | 0x34a000 | 0x34a018 | 1 | 2 |
| 2 | 0x34a01c | 0x34a02c | 1 | 1 |
| 3 | 0x34a030 | 0x34a03c | 2 | 2 |
| 4 | 0x34a040 | 0x34a048 | 1 | 2 |
| 5 | 0x34a048 | 0x34a048 | 1 | 1 |
| 6 | 0x34a048 | 0x34a064 | 2 | 2 |
| 7 | 0x34a068 | 0x34a080 | 1 | 1 |
| 8 | 0x34a090 | 0x34a0a4 | 3 | 1 |
| 9 | 0x349f78 | 0x349fbc | 1 | 2 |
| 10 | 0x349fc0 | 0x349fc8 | 1 | 2 |
| 11 | 0x349fcc | 0x349fd4 | 1 | 2 |
| 12 | 0x349fd8 | 0x349fe0 | 1 | 2 |
| 13 | 0x349fe4 | 0x349ffc | 4 | 1 |
| 14 | 0x34a0a8 | 0x34a0c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x349f48\n0x349f77"]
    BB1["Block 1\n0x349f78\n0x349fbf"]
    BB2["Block 2\n0x349fc0\n0x349fcb"]
    BB3["Block 3\n0x349fcc\n0x349fd7"]
    BB4["Block 4\n0x349fd8\n0x349fe3"]
    BB5["Block 5\n0x349fe4\n0x349fff"]
    BB6["Block 6\n0x34a000\n0x34a01b"]
    BB7["Block 7\n0x34a01c\n0x34a02f"]
    BB8["Block 8\n0x34a030\n0x34a03f"]
    BB9["Block 9\n0x34a040\n0x34a067"]
    BB10["Block 10\n0x34a068\n0x34a083"]
    BB11["Block 11\n0x34a084\n0x34a08b"]
    BB12["Block 12\n0x34a08c\n0x34a08f"]
    BB13["Block 13\n0x34a090\n0x34a0a7"]
    BB14["Block 14\n0x34a0a8\n0x34a0c3"]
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
| 0 | 0x349f48 | 0x349f77 | 12 |
| 1 | 0x349f78 | 0x349fbf | 18 |
| 2 | 0x349fc0 | 0x349fcb | 3 |
| 3 | 0x349fcc | 0x349fd7 | 3 |
| 4 | 0x349fd8 | 0x349fe3 | 3 |
| 5 | 0x349fe4 | 0x349fff | 7 |
| 6 | 0x34a000 | 0x34a01b | 7 |
| 7 | 0x34a01c | 0x34a02f | 5 |
| 8 | 0x34a030 | 0x34a03f | 4 |
| 9 | 0x34a040 | 0x34a067 | 10 |
| 10 | 0x34a068 | 0x34a083 | 7 |
| 11 | 0x34a084 | 0x34a08b | 2 |
| 12 | 0x34a08c | 0x34a08f | 1 |
| 13 | 0x34a090 | 0x34a0a7 | 6 |
| 14 | 0x34a0a8 | 0x34a0c3 | 7 |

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
| parameter | v | GLubyte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4ubv["emu_glColor4ubv"]
    emu_glColor4ubv_caller["emu_glColor4ubv"]
    emu_glColor4ubv_caller --> emu_glColor4ubv
    None_callee[""]
    emu_glColor4ubv -->|"call"| None_callee
    None_callee[""]
    emu_glColor4ubv -->|"call"| None_callee
    None_callee[""]
    emu_glColor4ubv -->|"call"| None_callee
    malloc_callee["malloc"]
    emu_glColor4ubv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4ubv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4ubv -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glColor4ubv` | `—` | `0x31f700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x349fa0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x349fa8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x349fb4` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34a058` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34a074` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34a07c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c30` | — | — | DATA | No | Yes |
| `0x31f70c` | emu_glColor4ubv | — | COMPUTED_CALL | Yes | Yes |
| `0x867358` | — | — | INDIRECTION | No | Yes |
| `0x889790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4ubv | — | WRITE | Yes | Yes |
