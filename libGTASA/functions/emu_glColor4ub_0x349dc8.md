# Function: `emu_glColor4ub`

| Property | Value |
| -------- | ----- |
| **Address** | `0x349dc8` |
| **Signature** | `void emu_glColor4ub(GLubyte red, GLubyte green, GLubyte blue, GLubyte alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x349dc8` .. `0x349f47` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:339
DWARF DIE: 3ed2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x349dc8
 * Signature: void emu_glColor4ub(GLubyte red, GLubyte green, GLubyte blue, GLubyte alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLubyte uchar | typedef GLubyte uchar
 * TYPE: undefined4 | undefined4
 * TYPE: GLubyte * | GLubyte
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:339
   DWARF DIE: 3ed2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4ub(GLubyte red,GLubyte green,GLubyte blue,GLubyte alpha)

{
  GLubyte *pGVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.ColorArray.num;
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    if ((((GlobalColor.field_0.arr[0] != (float)red / 255.0) ||
         (GlobalColor.field_0.arr[1] != (float)green / 255.0)) ||
        (GlobalColor.field_0.arr[2] != (float)blue / 255.0)) ||
       (GlobalColor.field_0.arr[3] != (float)alpha / 255.0)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = (float)red / 255.0;
      GlobalColor.field_0.arr[1] = (float)green / 255.0;
      GlobalColor.field_0.arr[2] = (float)blue / 255.0;
      GlobalColor.field_0.arr[3] = (float)alpha / 255.0;
    }
  }
  else {
                    /* Begin: inline void
                       Add4<unsigned_char,_RQVertexAttributeFormat::VAF_UByte>(EmuTypeBuffer * this,
                       uchar x, uchar y, uchar z, uchar w)
                       Unresolved local var: uchar * ptr@[???] */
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
        memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar4);
        free((void *)__ptr);
        uVar4 = Imm.field_0.field_0.ColorArray.num;
      }
    }
    Imm.field_0.field_0.ColorArray.data = (char *)__dest;
    pGVar1 = (GLubyte *)(Imm.field_0.field_0.ColorArray.data + (int)uVar4);
    Imm.field_0.field_0.ColorArray.num = iVar2;
    *pGVar1 = red;
    pGVar1[1] = green;
    pGVar1[2] = blue;
    pGVar1[3] = alpha;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x349dc8` | **COPY** | `(unique, 0x10000080, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349e00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x349e00` | **CBRANCH** | `` | `(ram, 0x349e90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x349e00` | **INT_RIGHT** | `(unique, 0x1000004b, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x349e00` | **INT_AND** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004b, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x349e08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000051, 4)` | P-code operation |
| 6 | `0x349e08` | **INT_ZEXT** | `(unique, 0x10000051, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x349e2c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000055, 4)` | P-code operation |
| 8 | `0x349e2c` | **INT_ZEXT** | `(unique, 0x10000055, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x349e30` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000059, 4)` | P-code operation |
| 10 | `0x349e30` | **INT_ZEXT** | `(unique, 0x10000059, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x349e34` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 12 | `0x349e38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 13 | `0x349e3c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000005d, 4)` | P-code operation |
| 14 | `0x349e3c` | **INT_ZEXT** | `(unique, 0x1000005d, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x349e40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 16 | `0x349e44` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 17 | `0x349e48` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 18 | `0x349e4c` | **CBRANCH** | `` | `(ram, 0x349e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x349e54` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 20 | `0x349e58` | **CBRANCH** | `` | `(ram, 0x349e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x349e60` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 22 | `0x349e64` | **CBRANCH** | `` | `(ram, 0x349e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x349e6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 24 | `0x349e70` | **CBRANCH** | `` | `(ram, 0x349f2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x349e70` | **COPY** | `(unique, 0x100000b4, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 26 | `0x349e70` | **COPY** | `(unique, 0x100000bc, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 27 | `0x349e70` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 28 | `0x349e70` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 29 | `0x349e88` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x349e8c` | **BRANCH** | `` | `(ram, 0x349f2c, 1)` | Unconditional jump to target address |
| 31 | `0x349e8c` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 32 | `0x349e8c` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x349e8c` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x349e8c` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 35 | `0x349e98` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x349e9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x349e9c` | **CBRANCH** | `` | `(ram, 0x349eb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x349ea8` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39 | `0x349eac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 40 | `0x349eb0` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x400000004, 8)` | Direct copy/assignment of a value |
| 41 | `0x349eb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x349eb4` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x349eb4` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x349eb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 45 | `0x349ec0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 46 | `0x349ec0` | **CBRANCH** | `` | `(ram, 0x349f10, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x349ec0` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| 48 | `0x349ec0` | **COPY** | `(unique, 0x10000090, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 49 | `0x349ec4` | **INT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 50 | `0x349ec8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x349ec8` | **CAST** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 52 | `0x349ecc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 53 | `0x349ecc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x349ecc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x349ecc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000004d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x349ed0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x349ed0` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 58 | `0x349ed4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 59 | `0x349ed4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 60 | `0x349ed4` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 61 | `0x349edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 62 | `0x349edc` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x349edc` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x349edc` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x349edc` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x349edc` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x349edc` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x349edc` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x349edc` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x349edc` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x349edc` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x349edc` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x349edc` | **COPY** | `(unique, 0x10000078, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 74 | `0x349ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x349ee8` | **CBRANCH** | `` | `(ram, 0x349f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x349ee8` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| 77 | `0x349ee8` | **COPY** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x349eec` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000e4, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x349eec` | **CAST** | `(unique, 0x100000e4, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| 80 | `0x349ef8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000e8, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 81 | `0x349ef8` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x349ef8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x349ef8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x349ef8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x349ef8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x349ef8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x349ef8` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x349ef8` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x349ef8` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x349ef8` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x349ef8` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x349ef8` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x349f00` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 94 | `0x349f00` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x349f00` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x349f00` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x349f00` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x349f00` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x349f00` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x349f00` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x349f00` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x349f00` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x349f00` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x349f00` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x349f00` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 106 | `0x349f04` | **COPY** | `(unique, 0x1000008c, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 107 | `0x349f04` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 108 | `0x349f14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000100, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x349f14` | **PTRADD** | `(unique, 0x10000104, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x349f14` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x1000008c...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x349f14` | **MULTIEQUAL** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000098, 8), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x349f14` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x349f14` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100000f8, 8)` | Direct copy/assignment of a value |
| 122 | `0x349f14` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 123 | `0x349f14` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 124 | `0x349f14` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 125 | `0x349f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1)` | Store value to memory address |
| 126 | `0x349f1c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x349f1c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x349f1c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x349f1c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000b0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x349f1c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x349f1c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x349f1c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x349f1c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x349f1c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x349f1c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x349f1c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x349f1c` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 138 | `0x349f20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x349f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 140 | `0x349f20` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x349f20` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x349f20` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x349f20` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x349f20` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x349f20` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x349f20` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x349f20` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x349f20` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x349f20` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x349f20` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x349f24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x349f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 153 | `0x349f24` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x349f24` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x349f24` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x349f24` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x349f24` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x349f24` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x349f24` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x349f24` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x349f24` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x349f24` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x349f24` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x349f28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x349f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 166 | `0x349f28` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x349f28` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x349f28` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x349f28` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x349f28` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x349f28` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x349f28` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x349f28` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x349f28` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x349f28` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x349f28` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x349f2c` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x349f44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x349f44` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 190 | `0x349f44` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 191 | `0x349f44` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 192 | `0x349f44` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 193 | `0x349f44` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 194 | `0x349f44` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 195 | `0x349f44` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 196 | `0x349f44` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 197 | `0x349f44` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 198 | `0x349f44` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 199 | `0x349f44` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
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
| blue | (register, 0x4010, 1) | ? | — | 364 | 960 | 596 |
| alpha | (register, 0x4018, 1) | ? | — | 367 | 964 | 597 |
| uVar4 | (unique, 0x10000080, 4) | ? | — | 1113 | 1133 | 20 |
| uVar4 | (unique, 0x10000084, 4) | ? | — | 877 | 1114 | 237 |
| uVar4 | (unique, 0x10000088, 4) | ? | — | 877 | 1115 | 238 |
| uVar4 | (unique, 0x1000008c, 4) | ? | — | 877 | 1116 | 239 |
| uVar4 | (register, 0x40d8, 4) | ? | — | 877 | 1137 | 260 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 358 | 1138 | 780 |
| __ptr | (unique, 0x10000078, 8) | ? | — | 1112 | 1135 | 23 |
| __dest | (unique, 0x10000090, 8) | ? | — | 1003 | 1117 | 114 |
| __dest | (unique, 0x10000098, 8) | ? | — | 1003 | 1118 | 115 |
| __dest | (unique, 0x100000a0, 8) | ? | — | 1003 | 1119 | 116 |
| __dest | (unique, 0x100000a8, 8) | ? | — | 1003 | 1136 | 133 |
| __dest | (register, 0x4000, 8) | ? | — | 324 | 1134 | 810 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 273 | 1121 | 848 |
| red | (register, 0x4000, 1) | ? | — | 358 | 958 | 600 |
| green | (register, 0x4008, 1) | ? | — | 361 | 962 | 601 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 311 | 1131 | 820 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 310 | 420 | 110 |
| uVar3 | (unique, 0x1000004d, 4) | ? | — | 310 | 1130 | 820 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blue | typedef GLubyte uchar | 1 |
| alpha | typedef GLubyte uchar | 1 |
| red | typedef GLubyte uchar | 1 |
| green | typedef GLubyte uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40d8, 4) | 0x349f14 | CAST@0x349f14 |
| __dest | (unique, 0x100000a8, 8) | 0x349f14 | CAST@0x349f14 |
| uVar3 | (unique, 0x34700, 4) | 0x349ecc | INT_ZEXT@0x349ecc, CAST@0x349ed0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x349dc8 | — |
| block_1 | BlockNode | B1 | 0x349e90 | — |
| block_2 | BlockNode | B2 | 0x349ea0 | — |
| block_3 | BlockNode | B3 | 0x349eb4 | — |
| block_4 | BlockNode | B4 | 0x349ec4 | — |
| block_5 | BlockNode | B5 | 0x349ecc | — |
| block_6 | BlockNode | B6 | 0x349ecc | — |
| block_7 | BlockNode | B7 | 0x349eec | — |
| block_8 | BlockNode | B8 | 0x349f14 | — |
| block_9 | BlockNode | B9 | 0x349e04 | — |
| block_10 | BlockNode | B10 | 0x349e50 | — |
| block_11 | BlockNode | B11 | 0x349e5c | — |
| block_12 | BlockNode | B12 | 0x349e68 | — |
| block_13 | BlockNode | B13 | 0x349e74 | — |
| block_14 | BlockNode | B14 | 0x349f2c | — |
| stmt_0 | StmtNode | assignment | 0x349dc8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000080, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x349e00 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004c, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x349e00 | 2 |
| expr_5 | ExprNode | None (ram, 0x349e90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x349e00 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x349e00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004b, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x349e08 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x10000051, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x349e08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 4) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x349e2c | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (unique, 0x10000055, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x349e2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 4) (register, 0x4010, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x349e30 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (unique, 0x10000059, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x349e30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000059, 4) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x349e34 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x349e38 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x349e3c | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (unique, 0x1000005d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x349e3c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x349e40 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x349e44 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x349e48 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x349e4c | 18 |
| expr_37 | ExprNode | None (ram, 0x349e74, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x349e54 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x349e58 | 20 |
| expr_41 | ExprNode | None (ram, 0x349e74, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x349e60 | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x349e64 | 22 |
| expr_45 | ExprNode | None (ram, 0x349e74, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x349e6c | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x349e70 | 24 |
| expr_49 | ExprNode | None (ram, 0x349f2c, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x349e70 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x349e70 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bc, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x349e70 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x349e70 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cc, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x349e88 | 29 |
| expr_59 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x349e8c | 30 |
| expr_61 | ExprNode | None (ram, 0x349f2c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x349e8c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x349e8c | 32 |
| expr_65 | ExprNode | (unique, 0x100000c0, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x349e8c | 33 |
| expr_67 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349e8c | 34 |
| expr_69 | ExprNode | (unique, 0x100000d0, 4) (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x349e98 | 35 |
| expr_71 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x349e9c | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x349e9c | 37 |
| expr_75 | ExprNode | None (ram, 0x349eb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x349ea8 | 38 |
| expr_77 | ExprNode | (ram, 0x990250, 4) (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349eac | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x349eb0 | 40 |
| expr_81 | ExprNode | (ram, 0x990248, 8) (const, 0x400000004, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x349eb4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x349eb4 | 42 |
| expr_85 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x349eb4 | 43 |
| expr_87 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x349eb8 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x349ec0 | 45 |
| expr_91 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x349ec0 | 46 |
| expr_93 | ExprNode | None (ram, 0x349f10, 1), (unique, 0x2200, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x349ec0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000084, 4) (unique, 0x10000080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x349ec0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000090, 8) (ram, 0x990238, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x349ec4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x349ec8 | 50 |
| expr_101 | ExprNode | (register, 0x107, 1) (unique, 0x100000d4, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x349ec8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x1000004d, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x349ecc | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x349ecc | 53 |
| expr_107 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000004d, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x349ecc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349ecc | 55 |
| expr_111 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000004d, 4), (unique, 0x34700, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x349ed0 | 56 |
| expr_113 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000d8, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x349ed0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x34700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x349ed4 | 58 |
| expr_117 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x349ed4 | 59 |
| expr_119 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000dc, 8), (const, 0x21, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x349ed4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_122 | StmtNode | call | 0x349edc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x349edc | 62 |
| expr_125 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x144, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349edc | 63 |
| expr_127 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x144, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x349edc | 64 |
| expr_129 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x144, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x349edc | 65 |
| expr_131 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x144, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x349edc | 66 |
| expr_133 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x144, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x349edc | 67 |
| expr_135 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x144, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x349edc | 68 |
| expr_137 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x144, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x349edc | 69 |
| expr_139 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x144, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x349edc | 70 |
| expr_141 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x144, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x349edc | 71 |
| expr_143 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x144, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x349edc | 72 |
| expr_145 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x144, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x349edc | 73 |
| expr_147 | ExprNode | (unique, 0x10000078, 8) (ram, 0x990238, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x349ee8 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x349ee8 | 75 |
| expr_151 | ExprNode | None (ram, 0x349f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x349ee8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000088, 4) (unique, 0x10000080, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x349ee8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x349eec | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (unique, 0x100000e4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x349eec | 79 |
| expr_159 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x10000080, 4) | — | — |
| stmt_160 | StmtNode | call | 0x349ef8 | 80 |
| expr_161 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000e8, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_162 | StmtNode | assignment | 0x349ef8 | 81 |
| expr_163 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x14e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x349ef8 | 82 |
| expr_165 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x14e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x349ef8 | 83 |
| expr_167 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x14e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x349ef8 | 84 |
| expr_169 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x14e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x349ef8 | 85 |
| expr_171 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x14e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x349ef8 | 86 |
| expr_173 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x14e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x349ef8 | 87 |
| expr_175 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x14e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x349ef8 | 88 |
| expr_177 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x14e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x349ef8 | 89 |
| expr_179 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x14e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x349ef8 | 90 |
| expr_181 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x14e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x349ef8 | 91 |
| expr_183 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x14e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x349ef8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | call | 0x349f00 | 93 |
| expr_187 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x349f00 | 94 |
| expr_189 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x151, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x349f00 | 95 |
| expr_191 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x151, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x349f00 | 96 |
| expr_193 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x151, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x349f00 | 97 |
| expr_195 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x151, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349f00 | 98 |
| expr_197 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x151, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x349f00 | 99 |
| expr_199 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x151, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x349f00 | 100 |
| expr_201 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x151, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x349f00 | 101 |
| expr_203 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x151, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x349f00 | 102 |
| expr_205 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x151, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x349f00 | 103 |
| expr_207 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x151, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x349f00 | 104 |
| expr_209 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x151, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x349f00 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000078, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x349f04 | 106 |
| expr_213 | ExprNode | (unique, 0x1000008c, 4) (ram, 0x990244, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x349f04 | 107 |
| expr_215 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x349f14 | 108 |
| expr_217 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x349f14 | 109 |
| expr_219 | ExprNode | (unique, 0x10000104, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x349f14 | 110 |
| expr_221 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000084, 4), (unique, 0x10000088, 4), (uniq... | — | — |
| stmt_222 | StmtNode | assignment | 0x349f14 | 111 |
| expr_223 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x349f14 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000090, 8), (unique, 0x10000098, 8), (un... | — | — |
| stmt_226 | StmtNode | assignment | 0x349f14 | 113 |
| expr_227 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x349f14 | 114 |
| expr_229 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x349f14 | 115 |
| expr_231 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x349f14 | 116 |
| expr_233 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x349f14 | 117 |
| expr_235 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x349f14 | 118 |
| expr_237 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x349f14 | 119 |
| expr_239 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x349f14 | 120 |
| expr_241 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x349f14 | 121 |
| expr_243 | ExprNode | (ram, 0x990238, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x349f14 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x349f14 | 123 |
| expr_247 | ExprNode | (unique, 0x10000100, 4) (register, 0x40d8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x349f14 | 124 |
| expr_249 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000104, 8) | — | — |
| stmt_250 | StmtNode | store | 0x349f1c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x349f1c | 126 |
| expr_253 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x166, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349f1c | 127 |
| expr_255 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x166, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x349f1c | 128 |
| expr_257 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x166, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349f1c | 129 |
| expr_259 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000b0, 4), (const, 0x166, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349f1c | 130 |
| expr_261 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x166, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349f1c | 131 |
| expr_263 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x166, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349f1c | 132 |
| expr_265 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x166, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349f1c | 133 |
| expr_267 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x166, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x349f1c | 134 |
| expr_269 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x166, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x349f1c | 135 |
| expr_271 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x166, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x349f1c | 136 |
| expr_273 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x166, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x349f1c | 137 |
| expr_275 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x23d00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x349f20 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | store | 0x349f20 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x349f20 | 140 |
| expr_281 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x169, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x349f20 | 141 |
| expr_283 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x169, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x349f20 | 142 |
| expr_285 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x169, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x349f20 | 143 |
| expr_287 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x169, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x349f20 | 144 |
| expr_289 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x169, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x349f20 | 145 |
| expr_291 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x169, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x349f20 | 146 |
| expr_293 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x169, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x349f20 | 147 |
| expr_295 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x169, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x349f20 | 148 |
| expr_297 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x169, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x349f20 | 149 |
| expr_299 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x169, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x349f20 | 150 |
| expr_301 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x169, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x349f24 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | store | 0x349f24 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x349f24 | 153 |
| expr_307 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x349f24 | 154 |
| expr_309 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x349f24 | 155 |
| expr_311 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x16c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x349f24 | 156 |
| expr_313 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x16c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x349f24 | 157 |
| expr_315 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x349f24 | 158 |
| expr_317 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x349f24 | 159 |
| expr_319 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x349f24 | 160 |
| expr_321 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x349f24 | 161 |
| expr_323 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x349f24 | 162 |
| expr_325 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x349f24 | 163 |
| expr_327 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x349f28 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | store | 0x349f28 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x349f28 | 166 |
| expr_333 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x349f28 | 167 |
| expr_335 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x349f28 | 168 |
| expr_337 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x16f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x349f28 | 169 |
| expr_339 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x16f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x349f28 | 170 |
| expr_341 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x349f28 | 171 |
| expr_343 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x349f28 | 172 |
| expr_345 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x349f28 | 173 |
| expr_347 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x349f28 | 174 |
| expr_349 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x349f28 | 175 |
| expr_351 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x349f28 | 176 |
| expr_353 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x349f2c | 177 |
| expr_355 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x349f2c | 178 |
| expr_357 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x349f2c | 179 |
| expr_359 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x349f2c | 180 |
| expr_361 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x349f2c | 181 |
| expr_363 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x349f2c | 182 |
| expr_365 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x349f2c | 183 |
| expr_367 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (ram, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x349f2c | 184 |
| expr_369 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (ram, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x349f2c | 185 |
| expr_371 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (ram, 0x... | — | — |
| stmt_372 | StmtNode | assignment | 0x349f2c | 186 |
| expr_373 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (ram, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x349f2c | 187 |
| expr_375 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_376 | StmtNode | return | 0x349f44 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x349f44 | 189 |
| expr_379 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x349f44 | 190 |
| expr_381 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x349f44 | 191 |
| expr_383 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x349f44 | 192 |
| expr_385 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x349f44 | 193 |
| expr_387 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x349f44 | 194 |
| expr_389 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x349f44 | 195 |
| expr_391 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x349f44 | 196 |
| expr_393 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x349f44 | 197 |
| expr_395 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x349f44 | 198 |
| expr_397 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x349f44 | 199 |
| expr_399 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x349dc8 | (unique, 0x10000080, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000080, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349e00 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004c, 1), (const, 0x0, 1) | inferred |
| 2 | 0x349e00 | if ((unique, 0x30c00, 1)) goto (ram, 0x349e90, 1) |  | (ram, 0x349e90, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x349e00 | (unique, 0x1000004b, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x1000004b, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 4 | 0x349e00 | (unique, 0x1000004c, 1) = int_and((unique, 0x1000004b, 1), (const, 0x1, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004b, 1), (const, 0x1, 1) | inferred |
| 5 | 0x349e08 | (register, 0x5000, 4) = int2float((unique, 0x10000051, 4)) | (register, 0x5000, 4) | (unique, 0x10000051, 4) | inferred |
| 6 | 0x349e08 | (unique, 0x10000051, 4) = int_zext((register, 0x4000, 1)) | (unique, 0x10000051, 4) | (register, 0x4000, 1) | inferred |
| 7 | 0x349e2c | (register, 0x5080, 4) = int2float((unique, 0x10000055, 4)) | (register, 0x5080, 4) | (unique, 0x10000055, 4) | inferred |
| 8 | 0x349e2c | (unique, 0x10000055, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x10000055, 4) | (register, 0x4010, 1) | inferred |
| 9 | 0x349e30 | (register, 0x5020, 4) = int2float((unique, 0x10000059, 4)) | (register, 0x5020, 4) | (unique, 0x10000059, 4) | inferred |
| 10 | 0x349e30 | (unique, 0x10000059, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x10000059, 4) | (register, 0x4008, 1) | inferred |
| 11 | 0x349e34 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 12 | 0x349e38 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 13 | 0x349e3c | (register, 0x5080, 4) = int2float((unique, 0x1000005d, 4)) | (register, 0x5080, 4) | (unique, 0x1000005d, 4) | inferred |
| 14 | 0x349e3c | (unique, 0x1000005d, 4) = int_zext((register, 0x4018, 1)) | (unique, 0x1000005d, 4) | (register, 0x4018, 1) | inferred |
| 15 | 0x349e40 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 16 | 0x349e44 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x349e48 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 18 | 0x349e4c | if ((register, 0x101, 1)) goto (ram, 0x349e74, 1) |  | (ram, 0x349e74, 1), (register, 0x101, 1) | inferred |
| 19 | 0x349e54 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x349e58 | if ((register, 0x101, 1)) goto (ram, 0x349e74, 1) |  | (ram, 0x349e74, 1), (register, 0x101, 1) | inferred |
| 21 | 0x349e60 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x349e64 | if ((register, 0x101, 1)) goto (ram, 0x349e74, 1) |  | (ram, 0x349e74, 1), (register, 0x101, 1) | inferred |
| 23 | 0x349e6c | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x349e70 | if ((register, 0x101, 1)) goto (ram, 0x349f2c, 1) |  | (ram, 0x349f2c, 1), (register, 0x101, 1) | inferred |
| 25 | 0x349e70 | (unique, 0x100000b4, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000b4, 4) | (ram, 0x9902ec, 4) | inferred |
| 26 | 0x349e70 | (unique, 0x100000bc, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000bc, 4) | (ram, 0x9902f0, 4) | inferred |
| 27 | 0x349e70 | (unique, 0x100000c4, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000c4, 4) | (ram, 0x9902f4, 4) | inferred |
| 28 | 0x349e70 | (unique, 0x100000cc, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000cc, 4) | (ram, 0x9902f8, 4) | inferred |
| 29 | 0x349e88 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x349e8c | branch((ram, 0x349f2c, 1)) |  | (ram, 0x349f2c, 1) | inferred |
| 31 | 0x349e8c | (unique, 0x100000b8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000b8, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x349e8c | (unique, 0x100000c0, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c0, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x349e8c | (unique, 0x100000c8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c8, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x349e8c | (unique, 0x100000d0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000d0, 4) | (register, 0x5040, 4) | inferred |
| 35 | 0x349e98 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 36 | 0x349e9c | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 37 | 0x349e9c | if ((unique, 0x31300, 1)) goto (ram, 0x349eb4, 1) |  | (ram, 0x349eb4, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x349ea8 | (ram, 0x990250, 4) = copy((const, 0x2, 4)) | (ram, 0x990250, 4) | (const, 0x2, 4) | inferred |
| 39 | 0x349eac | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 40 | 0x349eb0 | (ram, 0x990248, 8) = copy((const, 0x400000004, 8)) | (ram, 0x990248, 8) | (const, 0x400000004, 8) | inferred |
| 41 | 0x349eb4 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x349eb4 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 43 | 0x349eb4 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 44 | 0x349eb8 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 45 | 0x349ec0 | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 46 | 0x349ec0 | if ((unique, 0x2200, 1)) goto (ram, 0x349f10, 1) |  | (ram, 0x349f10, 1), (unique, 0x2200, 1) | inferred |
| 47 | 0x349ec0 | (unique, 0x10000084, 4) = copy((unique, 0x10000080, 4)) | (unique, 0x10000084, 4) | (unique, 0x10000080, 4) | inferred |
| 48 | 0x349ec0 | (unique, 0x10000090, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000090, 8) | (ram, 0x990238, 8) | inferred |
| 49 | 0x349ec4 | (unique, 0x1000004d, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000004d, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 50 | 0x349ec8 | (register, 0x107, 1) = int_sless((unique, 0x100000d4, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000d4, 4), (const, 0x0, 4) | inferred |
| 51 | 0x349ec8 | (unique, 0x100000d4, 4) = cast((unique, 0x1000004d, 4)) | (unique, 0x100000d4, 4) | (unique, 0x1000004d, 4) | inferred |
| 52 | 0x349ecc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 53 | 0x349ecc | (unique, 0x34700, 4) = (unique, 0x1000004d, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000004d, 4), (const, 0x1, 4) | exact |
| 54 | 0x349ecc | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 55 | 0x349ecc | (unique, 0x34700, 4) = phi((unique, 0x1000004d, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000004d, 4), (unique, 0x34700, 4) | inferred |
| 56 | 0x349ed0 | (unique, 0x26500, 4) = int_sright((unique, 0x100000d8, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000d8, 4), (const, 0x1, 4) | inferred |
| 57 | 0x349ed0 | (unique, 0x100000d8, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000d8, 4) | (unique, 0x34700, 4) | inferred |
| 58 | 0x349ed4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 59 | 0x349ed4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000dc, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000dc, 8), (const, 0x21, 8) | inferred |
| 60 | 0x349ed4 | (unique, 0x100000dc, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000dc, 8) | (unique, 0x6bc00, 8) | inferred |
| 61 | 0x349edc | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 62 | 0x349edc | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x144, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x144, 4) | inferred |
| 63 | 0x349edc | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x144, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x144, 4) | inferred |
| 64 | 0x349edc | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x144, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x144, 4) | inferred |
| 65 | 0x349edc | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x144, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x144, 4) | inferred |
| 66 | 0x349edc | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x144, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x144, 4) | inferred |
| 67 | 0x349edc | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x144, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x144, 4) | inferred |
| 68 | 0x349edc | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x144, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x144, 4) | inferred |
| 69 | 0x349edc | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x144, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x144, 4) | inferred |
| 70 | 0x349edc | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x144, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x144, 4) | inferred |
| 71 | 0x349edc | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x144, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x144, 4) | inferred |
| 72 | 0x349edc | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x144, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x144, 4) | inferred |
| 73 | 0x349edc | (unique, 0x10000078, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000078, 8) | (ram, 0x990238, 8) | inferred |
| 74 | 0x349ee8 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 75 | 0x349ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x349f08, 1) |  | (ram, 0x349f08, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x349ee8 | (unique, 0x10000088, 4) = copy((unique, 0x10000080, 4)) | (unique, 0x10000088, 4) | (unique, 0x10000080, 4) | inferred |
| 77 | 0x349ee8 | (unique, 0x10000098, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x349eec | (register, 0x4010, 8) = int_sext((unique, 0x100000e4, 4)) | (register, 0x4010, 8) | (unique, 0x100000e4, 4) | inferred |
| 79 | 0x349eec | (unique, 0x100000e4, 4) = cast((unique, 0x10000080, 4)) | (unique, 0x100000e4, 4) | (unique, 0x10000080, 4) | inferred |
| 80 | 0x349ef8 | (ram, 0x31bd80, 8)((unique, 0x100000e8, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000e8, 8), (ram, 0x990238, 8), (r... | inferred |
| 81 | 0x349ef8 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x14e, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x14e, 4) | inferred |
| 82 | 0x349ef8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x14e, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x14e, 4) | inferred |
| 83 | 0x349ef8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x14e, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x14e, 4) | inferred |
| 84 | 0x349ef8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x14e, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x14e, 4) | inferred |
| 85 | 0x349ef8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x14e, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x14e, 4) | inferred |
| 86 | 0x349ef8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x14e, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x14e, 4) | inferred |
| 87 | 0x349ef8 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x14e, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x14e, 4) | inferred |
| 88 | 0x349ef8 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x14e, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x14e, 4) | inferred |
| 89 | 0x349ef8 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x14e, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x14e, 4) | inferred |
| 90 | 0x349ef8 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x14e, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x14e, 4) | inferred |
| 91 | 0x349ef8 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x14e, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x14e, 4) | inferred |
| 92 | 0x349ef8 | (unique, 0x100000e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x349f00 | (ram, 0x32dd10, 8)((unique, 0x100000f0, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000f0, 8) | inferred |
| 94 | 0x349f00 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x151, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x151, 4) | inferred |
| 95 | 0x349f00 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x151, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x151, 4) | inferred |
| 96 | 0x349f00 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x151, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x151, 4) | inferred |
| 97 | 0x349f00 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x151, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x151, 4) | inferred |
| 98 | 0x349f00 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x151, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x151, 4) | inferred |
| 99 | 0x349f00 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x151, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x151, 4) | inferred |
| 100 | 0x349f00 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x151, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x151, 4) | inferred |
| 101 | 0x349f00 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x151, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x151, 4) | inferred |
| 102 | 0x349f00 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x151, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x151, 4) | inferred |
| 103 | 0x349f00 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x151, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x151, 4) | inferred |
| 104 | 0x349f00 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x151, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x151, 4) | inferred |
| 105 | 0x349f00 | (unique, 0x100000f0, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000078, 8) | inferred |
| 106 | 0x349f04 | (unique, 0x1000008c, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000008c, 4) | (ram, 0x990244, 4) | inferred |
| 107 | 0x349f04 | (unique, 0x100000a0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x349f14 | (unique, 0xb700, 8) = int_sext((unique, 0x10000100, 4)) | (unique, 0xb700, 8) | (unique, 0x10000100, 4) | inferred |
| 109 | 0x349f14 | (unique, 0x10000104, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x10000104, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 110 | 0x349f14 | (register, 0x40d8, 4) = phi((unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x1000008c, 4)) | (register, 0x40d8, 4) | (unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x100000... | inferred |
| 111 | 0x349f14 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 112 | 0x349f14 | (unique, 0x100000a8, 8) = phi((unique, 0x10000090, 8), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000090, 8), (unique, 0x10000098, 8), (unique, 0x100000... | inferred |
| 113 | 0x349f14 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 114 | 0x349f14 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 115 | 0x349f14 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 116 | 0x349f14 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 117 | 0x349f14 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 118 | 0x349f14 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 119 | 0x349f14 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 120 | 0x349f14 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 121 | 0x349f14 | (ram, 0x990238, 8) = copy((unique, 0x100000f8, 8)) | (ram, 0x990238, 8) | (unique, 0x100000f8, 8) | inferred |
| 122 | 0x349f14 | (unique, 0x100000f8, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000a8, 8) | inferred |
| 123 | 0x349f14 | (unique, 0x10000100, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000100, 4) | (register, 0x40d8, 4) | inferred |
| 124 | 0x349f14 | (unique, 0x22800, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x22800, 8) | (unique, 0x10000104, 8) | inferred |
| 125 | 0x349f1c | *((unique, 0x22800, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | exact |
| 126 | 0x349f1c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x166, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x166, 4) | inferred |
| 127 | 0x349f1c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x166, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x166, 4) | inferred |
| 128 | 0x349f1c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x166, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x166, 4) | inferred |
| 129 | 0x349f1c | (ram, 0x990244, 4) = indirect((unique, 0x100000b0, 4), (const, 0x166, 4)) | (ram, 0x990244, 4) | (unique, 0x100000b0, 4), (const, 0x166, 4) | inferred |
| 130 | 0x349f1c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x166, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x166, 4) | inferred |
| 131 | 0x349f1c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x166, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x166, 4) | inferred |
| 132 | 0x349f1c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x166, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x166, 4) | inferred |
| 133 | 0x349f1c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x166, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x166, 4) | inferred |
| 134 | 0x349f1c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x166, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x166, 4) | inferred |
| 135 | 0x349f1c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x166, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x166, 4) | inferred |
| 136 | 0x349f1c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x166, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x166, 4) | inferred |
| 137 | 0x349f1c | (unique, 0x100000b0, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x23d00, 4) | inferred |
| 138 | 0x349f20 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 139 | 0x349f20 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 140 | 0x349f20 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x169, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x169, 4) | inferred |
| 141 | 0x349f20 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x169, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x169, 4) | inferred |
| 142 | 0x349f20 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x169, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x169, 4) | inferred |
| 143 | 0x349f20 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x169, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x169, 4) | inferred |
| 144 | 0x349f20 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x169, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x169, 4) | inferred |
| 145 | 0x349f20 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x169, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x169, 4) | inferred |
| 146 | 0x349f20 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x169, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x169, 4) | inferred |
| 147 | 0x349f20 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x169, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x169, 4) | inferred |
| 148 | 0x349f20 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x169, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x169, 4) | inferred |
| 149 | 0x349f20 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x169, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x169, 4) | inferred |
| 150 | 0x349f20 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x169, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x169, 4) | inferred |
| 151 | 0x349f24 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 152 | 0x349f24 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 153 | 0x349f24 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16c, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16c, 4) | inferred |
| 154 | 0x349f24 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16c, 4) | inferred |
| 155 | 0x349f24 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x16c, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x16c, 4) | inferred |
| 156 | 0x349f24 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x16c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x16c, 4) | inferred |
| 157 | 0x349f24 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16c, 4) | inferred |
| 158 | 0x349f24 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16c, 4) | inferred |
| 159 | 0x349f24 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16c, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16c, 4) | inferred |
| 160 | 0x349f24 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16c, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16c, 4) | inferred |
| 161 | 0x349f24 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16c, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16c, 4) | inferred |
| 162 | 0x349f24 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16c, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16c, 4) | inferred |
| 163 | 0x349f24 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16c, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16c, 4) | inferred |
| 164 | 0x349f28 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 165 | 0x349f28 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 166 | 0x349f28 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16f, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16f, 4) | inferred |
| 167 | 0x349f28 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16f, 4) | inferred |
| 168 | 0x349f28 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x16f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x16f, 4) | inferred |
| 169 | 0x349f28 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x16f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x16f, 4) | inferred |
| 170 | 0x349f28 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16f, 4) | inferred |
| 171 | 0x349f28 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16f, 4) | inferred |
| 172 | 0x349f28 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16f, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16f, 4) | inferred |
| 173 | 0x349f28 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16f, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16f, 4) | inferred |
| 174 | 0x349f28 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16f, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16f, 4) | inferred |
| 175 | 0x349f28 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16f, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16f, 4) | inferred |
| 176 | 0x349f28 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16f, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16f, 4) | inferred |
| 177 | 0x349f2c | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 178 | 0x349f2c | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 179 | 0x349f2c | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 180 | 0x349f2c | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 181 | 0x349f2c | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 182 | 0x349f2c | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 183 | 0x349f2c | (ram, 0x9902ec, 4) = phi((unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (ram, 0x9902ec, 4) | inferred |
| 184 | 0x349f2c | (ram, 0x9902f0, 4) = phi((unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (ram, 0x9902f0, 4) | inferred |
| 185 | 0x349f2c | (ram, 0x9902f4, 4) = phi((unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (ram, 0x9902f4, 4) | inferred |
| 186 | 0x349f2c | (ram, 0x9902f8, 4) = phi((unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000cc, 4), (unique, 0x100000d0, 4), (ram, 0x9902f8, 4) | inferred |
| 187 | 0x349f2c | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 188 | 0x349f44 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x349f44 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 190 | 0x349f44 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 191 | 0x349f44 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 192 | 0x349f44 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 193 | 0x349f44 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 194 | 0x349f44 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 195 | 0x349f44 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 196 | 0x349f44 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 197 | 0x349f44 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 198 | 0x349f44 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 199 | 0x349f44 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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
    BB0["Block 0\n0x349dc8\n0x349e00"]
    BB1["Block 1\n0x349e90\n0x349e9c"]
    BB2["Block 2\n0x349ea0\n0x349eb0"]
    BB3["Block 3\n0x349eb4\n0x349ec0"]
    BB4["Block 4\n0x349ec4\n0x349ecc"]
    BB5["Block 5\n0x349ecc\n0x349ecc"]
    BB6["Block 6\n0x349ecc\n0x349ee8"]
    BB7["Block 7\n0x349eec\n0x349f04"]
    BB8["Block 8\n0x349f14\n0x349f28"]
    BB9["Block 9\n0x349e04\n0x349e4c"]
    BB10["Block 10\n0x349e50\n0x349e58"]
    BB11["Block 11\n0x349e5c\n0x349e64"]
    BB12["Block 12\n0x349e68\n0x349e70"]
    BB13["Block 13\n0x349e74\n0x349e8c"]
    BB14["Block 14\n0x349f2c\n0x349f44"]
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
| 0 | 0x349dc8 | 0x349e00 | 0 | 2 |
| 1 | 0x349e90 | 0x349e9c | 1 | 2 |
| 2 | 0x349ea0 | 0x349eb0 | 1 | 1 |
| 3 | 0x349eb4 | 0x349ec0 | 2 | 2 |
| 4 | 0x349ec4 | 0x349ecc | 1 | 2 |
| 5 | 0x349ecc | 0x349ecc | 1 | 1 |
| 6 | 0x349ecc | 0x349ee8 | 2 | 2 |
| 7 | 0x349eec | 0x349f04 | 1 | 1 |
| 8 | 0x349f14 | 0x349f28 | 3 | 1 |
| 9 | 0x349e04 | 0x349e4c | 1 | 2 |
| 10 | 0x349e50 | 0x349e58 | 1 | 2 |
| 11 | 0x349e5c | 0x349e64 | 1 | 2 |
| 12 | 0x349e68 | 0x349e70 | 1 | 2 |
| 13 | 0x349e74 | 0x349e8c | 4 | 1 |
| 14 | 0x349f2c | 0x349f44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x349dc8\n0x349e03"]
    BB1["Block 1\n0x349e04\n0x349e4f"]
    BB2["Block 2\n0x349e50\n0x349e5b"]
    BB3["Block 3\n0x349e5c\n0x349e67"]
    BB4["Block 4\n0x349e68\n0x349e73"]
    BB5["Block 5\n0x349e74\n0x349e8f"]
    BB6["Block 6\n0x349e90\n0x349e9f"]
    BB7["Block 7\n0x349ea0\n0x349eb3"]
    BB8["Block 8\n0x349eb4\n0x349ec3"]
    BB9["Block 9\n0x349ec4\n0x349eeb"]
    BB10["Block 10\n0x349eec\n0x349f07"]
    BB11["Block 11\n0x349f08\n0x349f0f"]
    BB12["Block 12\n0x349f10\n0x349f13"]
    BB13["Block 13\n0x349f14\n0x349f2b"]
    BB14["Block 14\n0x349f2c\n0x349f47"]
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
| 0 | 0x349dc8 | 0x349e03 | 15 |
| 1 | 0x349e04 | 0x349e4f | 19 |
| 2 | 0x349e50 | 0x349e5b | 3 |
| 3 | 0x349e5c | 0x349e67 | 3 |
| 4 | 0x349e68 | 0x349e73 | 3 |
| 5 | 0x349e74 | 0x349e8f | 7 |
| 6 | 0x349e90 | 0x349e9f | 4 |
| 7 | 0x349ea0 | 0x349eb3 | 5 |
| 8 | 0x349eb4 | 0x349ec3 | 4 |
| 9 | 0x349ec4 | 0x349eeb | 10 |
| 10 | 0x349eec | 0x349f07 | 7 |
| 11 | 0x349f08 | 0x349f0f | 2 |
| 12 | 0x349f10 | 0x349f13 | 1 |
| 13 | 0x349f14 | 0x349f2b | 6 |
| 14 | 0x349f2c | 0x349f47 | 7 |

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
| parameter | blue | typedef GLubyte uchar |
| parameter | alpha | typedef GLubyte uchar |
| parameter | red | typedef GLubyte uchar |
| parameter | green | typedef GLubyte uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    emu_glColor4ub["emu_glColor4ub"]
    malloc_callee["malloc"]
    emu_glColor4ub -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4ub -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4ub -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349edc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349ef8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x349f00` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867350` | — | — | INDIRECTION | No | Yes |
| `0x889760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4ub | — | WRITE | Yes | Yes |
