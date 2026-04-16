# Function: `emu_glColor4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34983c` |
| **Signature** | `void emu_glColor4f(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x34983c` .. `0x34997b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:307
DWARF DIE: 3e90b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34983c
 * Signature: void emu_glColor4f(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: GLfloat * | GLfloat
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuImmRendering.cpp:307
   DWARF DIE: 3e90b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4f(GLfloat red,GLfloat green,GLfloat blue,GLfloat alpha)

{
  GLfloat *pGVar1;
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
    if ((((GlobalColor.field_0.arr[0] != red) || (GlobalColor.field_0.arr[1] != green)) ||
        (GlobalColor.field_0.arr[2] != blue)) || (GlobalColor.field_0.arr[3] != alpha)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = red;
      GlobalColor.field_0.arr[1] = green;
      GlobalColor.field_0.arr[2] = blue;
      GlobalColor.field_0.arr[3] = alpha;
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
    pGVar1 = (GLfloat *)(Imm.field_0.field_0.ColorArray.data + (int)uVar4);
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
| 0 | `0x34983c` | **COPY** | `(unique, 0x100000a4, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349874` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x349874` | **CBRANCH** | `` | `(ram, 0x3498cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x349874` | **INT_RIGHT** | `(unique, 0x10000067, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x349874` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x10000067, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x349884` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 6 | `0x349888` | **CBRANCH** | `` | `(ram, 0x3498b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x349890` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 8 | `0x349894` | **CBRANCH** | `` | `(ram, 0x3498b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34989c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 10 | `0x3498a0` | **CBRANCH** | `` | `(ram, 0x3498b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3498a8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 12 | `0x3498ac` | **CBRANCH** | `` | `(ram, 0x349960, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3498c4` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x3498c8` | **BRANCH** | `` | `(ram, 0x349960, 1)` | Unconditional jump to target address |
| 15 | `0x3498c8` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 16 | `0x3498c8` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 17 | `0x3498c8` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 18 | `0x3498c8` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 19 | `0x3498d4` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x3498d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x3498d8` | **CBRANCH** | `` | `(ram, 0x3498f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3498e4` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 23 | `0x3498e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 24 | `0x3498ec` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x3498f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3498f0` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3498f0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3498f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 29 | `0x3498fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 30 | `0x3498fc` | **CBRANCH** | `` | `(ram, 0x34994c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3498fc` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 32 | `0x3498fc` | **COPY** | `(unique, 0x100000b4, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 33 | `0x349900` | **INT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 34 | `0x349904` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x349904` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| 36 | `0x349908` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 37 | `0x349908` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000069, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x349908` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x349908` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000069, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x34990c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000ec, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x34990c` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 42 | `0x349910` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 43 | `0x349910` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 44 | `0x349910` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 45 | `0x349918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 46 | `0x349918` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x349918` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x349918` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x349918` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x349918` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x349918` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x349918` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x349918` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x349918` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x349918` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x349918` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x349918` | **COPY** | `(unique, 0x1000009c, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 58 | `0x349924` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x349924` | **CBRANCH** | `` | `(ram, 0x349944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x349924` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 61 | `0x349924` | **COPY** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x349928` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000f8, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x349928` | **CAST** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 64 | `0x349934` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000fc, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 65 | `0x349934` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x349934` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x349934` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x349934` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x349934` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x349934` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x349934` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x349934` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x349934` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x349934` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x349934` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x349934` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x34993c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000104, 8)` | Direct function call |
| 78 | `0x34993c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34993c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34993c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34993c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34993c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34993c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34993c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34993c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34993c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34993c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34993c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34993c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 90 | `0x349940` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 91 | `0x349940` | **COPY** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 92 | `0x349950` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000114, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x349950` | **PTRADD** | `(unique, 0x10000118, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x349950` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x349950` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x349950` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000b4, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x349950` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x349950` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x349950` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x349950` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x349950` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x349950` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x349950` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x349950` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x349950` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x1000010c, 8)` | Direct copy/assignment of a value |
| 106 | `0x349950` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 107 | `0x349950` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 108 | `0x349950` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 109 | `0x349958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x349958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 111 | `0x349958` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x349958` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x349958` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x349958` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x349958` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x349958` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x349958` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000d4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x349958` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x349958` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x349958` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x349958` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x349958` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x349958` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x349958` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x349958` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x349958` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x349958` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x349958` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x349958` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x349958` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x349958` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x349958` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x349958` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x349958` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 135 | `0x34995c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 136 | `0x34995c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 137 | `0x34995c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x34995c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34995c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34995c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34995c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34995c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34995c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34995c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x34995c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x34995c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34995c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34995c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34995c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34995c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34995c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34995c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34995c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34995c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x34995c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x349960` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x349960` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x349960` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x349960` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x349960` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x349960` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x349960` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (unique, 0x100000d8, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x349960` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x349960` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (unique, 0x100000e0, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x349960` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (unique, 0x100000e4, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x349960` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x349978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x349978` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 174 | `0x349978` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 175 | `0x349978` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 176 | `0x349978` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 177 | `0x349978` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 178 | `0x349978` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 179 | `0x349978` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 180 | `0x349978` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 181 | `0x349978` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 182 | `0x349978` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 183 | `0x349978` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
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
| pGVar1 | (unique, 0x22800, 8) | ? | — | 311 | 1022 | 711 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 265 | 1015 | 750 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 264 | 374 | 110 |
| uVar3 | (unique, 0x10000069, 4) | ? | — | 264 | 1014 | 750 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 227 | 1009 | 782 |
| __dest | (unique, 0x100000b4, 8) | ? | — | 888 | 1005 | 117 |
| __dest | (unique, 0x100000bc, 8) | ? | — | 888 | 1006 | 118 |
| __dest | (unique, 0x100000c4, 8) | ? | — | 888 | 1007 | 119 |
| __dest | (unique, 0x100000cc, 8) | ? | — | 888 | 1020 | 132 |
| __dest | (register, 0x4000, 8) | ? | — | 278 | 1018 | 740 |
| __ptr | (unique, 0x1000009c, 8) | ? | — | 1000 | 1019 | 19 |
| uVar4 | (unique, 0x100000a4, 4) | ? | — | 1001 | 1017 | 16 |
| uVar4 | (unique, 0x100000a8, 4) | ? | — | 770 | 1002 | 232 |
| uVar4 | (unique, 0x100000ac, 4) | ? | — | 770 | 1003 | 233 |
| uVar4 | (unique, 0x100000b0, 4) | ? | — | 770 | 1004 | 234 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 770 | 1021 | 251 |
| red | (register, 0x5000, 4) | ? | — | 311 | 1010 | 699 |
| green | (register, 0x5020, 4) | ? | — | 313 | 1011 | 698 |
| blue | (register, 0x5040, 4) | ? | — | 315 | 1012 | 697 |
| alpha | (register, 0x5060, 4) | ? | — | 317 | 1013 | 696 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | typedef GLfloat float | 1 |
| green | typedef GLfloat float | 1 |
| blue | typedef GLfloat float | 1 |
| alpha | typedef GLfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x349908 | INT_ZEXT@0x349908, CAST@0x34990c |
| __dest | (unique, 0x100000cc, 8) | 0x349950 | CAST@0x349950 |
| uVar4 | (register, 0x40b8, 4) | 0x349950 | CAST@0x349950 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 56

## Decompiler AST

Nodes: 384 | Edges: 383

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34983c | — |
| block_1 | BlockNode | B1 | 0x3498cc | — |
| block_2 | BlockNode | B2 | 0x3498dc | — |
| block_3 | BlockNode | B3 | 0x3498f0 | — |
| block_4 | BlockNode | B4 | 0x349900 | — |
| block_5 | BlockNode | B5 | 0x349908 | — |
| block_6 | BlockNode | B6 | 0x349908 | — |
| block_7 | BlockNode | B7 | 0x349928 | — |
| block_8 | BlockNode | B8 | 0x349950 | — |
| block_9 | BlockNode | B9 | 0x349878 | — |
| block_10 | BlockNode | B10 | 0x34988c | — |
| block_11 | BlockNode | B11 | 0x349898 | — |
| block_12 | BlockNode | B12 | 0x3498a4 | — |
| block_13 | BlockNode | B13 | 0x3498b0 | — |
| block_14 | BlockNode | B14 | 0x349960 | — |
| stmt_0 | StmtNode | assignment | 0x34983c | 0 |
| expr_1 | ExprNode | (unique, 0x100000a4, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x349874 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x349874 | 2 |
| expr_5 | ExprNode | None (ram, 0x3498cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x349874 | 3 |
| expr_7 | ExprNode | (unique, 0x10000067, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x349874 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000067, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x349884 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x349888 | 6 |
| expr_13 | ExprNode | None (ram, 0x3498b0, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x349890 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x349894 | 8 |
| expr_17 | ExprNode | None (ram, 0x3498b0, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34989c | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3498a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3498b0, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3498a8 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3498ac | 12 |
| expr_25 | ExprNode | None (ram, 0x349960, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3498c4 | 13 |
| expr_27 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3498c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x349960, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3498c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3498c8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3498c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3498c8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e4, 4) (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3498d4 | 19 |
| expr_39 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3498d8 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3498d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3498f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3498e4 | 22 |
| expr_45 | ExprNode | (ram, 0x990248, 8) (const, 0x1000000004, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3498e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3498ec | 24 |
| expr_49 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3498f0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3498f0 | 26 |
| expr_53 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3498f0 | 27 |
| expr_55 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3498f4 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3498fc | 29 |
| expr_59 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3498fc | 30 |
| expr_61 | ExprNode | None (ram, 0x34994c, 1), (unique, 0x2200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3498fc | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3498fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000b4, 8) (ram, 0x990238, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x349900 | 33 |
| expr_67 | ExprNode | (unique, 0x10000069, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349904 | 34 |
| expr_69 | ExprNode | (register, 0x107, 1) (unique, 0x100000e8, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x349904 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x10000069, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x349908 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x349908 | 37 |
| expr_75 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000069, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x349908 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349908 | 39 |
| expr_79 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000069, 4), (unique, 0x34700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34990c | 40 |
| expr_81 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000ec, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34990c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x34700, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x349910 | 42 |
| expr_85 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x349910 | 43 |
| expr_87 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000f0, 8), (const, 0x21, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x349910 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_90 | StmtNode | call | 0x349918 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x349918 | 46 |
| expr_93 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x116, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x349918 | 47 |
| expr_95 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x116, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x349918 | 48 |
| expr_97 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x116, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x349918 | 49 |
| expr_99 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x116, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x349918 | 50 |
| expr_101 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x116, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x349918 | 51 |
| expr_103 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x116, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x349918 | 52 |
| expr_105 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x116, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x349918 | 53 |
| expr_107 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x116, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x349918 | 54 |
| expr_109 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x116, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349918 | 55 |
| expr_111 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x116, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x349918 | 56 |
| expr_113 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x116, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x349918 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009c, 8) (ram, 0x990238, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x349924 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x349924 | 59 |
| expr_119 | ExprNode | None (ram, 0x349944, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x349924 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x349924 | 61 |
| expr_123 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x349928 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (unique, 0x100000f8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349928 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f8, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_128 | StmtNode | call | 0x349934 | 64 |
| expr_129 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000fc, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_130 | StmtNode | assignment | 0x349934 | 65 |
| expr_131 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x120, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x349934 | 66 |
| expr_133 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x120, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x349934 | 67 |
| expr_135 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x349934 | 68 |
| expr_137 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x120, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x349934 | 69 |
| expr_139 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x120, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x349934 | 70 |
| expr_141 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x349934 | 71 |
| expr_143 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x349934 | 72 |
| expr_145 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x349934 | 73 |
| expr_147 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x349934 | 74 |
| expr_149 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x349934 | 75 |
| expr_151 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x349934 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | call | 0x34993c | 77 |
| expr_155 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000104, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34993c | 78 |
| expr_157 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x123, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34993c | 79 |
| expr_159 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x123, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34993c | 80 |
| expr_161 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x123, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34993c | 81 |
| expr_163 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x123, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34993c | 82 |
| expr_165 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x123, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34993c | 83 |
| expr_167 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x123, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34993c | 84 |
| expr_169 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x123, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34993c | 85 |
| expr_171 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x123, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34993c | 86 |
| expr_173 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x123, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34993c | 87 |
| expr_175 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x123, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34993c | 88 |
| expr_177 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x123, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34993c | 89 |
| expr_179 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x349940 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b0, 4) (ram, 0x990244, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x349940 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x349950 | 92 |
| expr_185 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000114, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x349950 | 93 |
| expr_187 | ExprNode | (unique, 0x10000118, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x349950 | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (uniq... | — | — |
| stmt_190 | StmtNode | assignment | 0x349950 | 95 |
| expr_191 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x349950 | 96 |
| expr_193 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000b4, 8), (unique, 0x100000bc, 8), (un... | — | — |
| stmt_194 | StmtNode | assignment | 0x349950 | 97 |
| expr_195 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349950 | 98 |
| expr_197 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x349950 | 99 |
| expr_199 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x349950 | 100 |
| expr_201 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x349950 | 101 |
| expr_203 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x349950 | 102 |
| expr_205 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x349950 | 103 |
| expr_207 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x349950 | 104 |
| expr_209 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x349950 | 105 |
| expr_211 | ExprNode | (ram, 0x990238, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x349950 | 106 |
| expr_213 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x349950 | 107 |
| expr_215 | ExprNode | (unique, 0x10000114, 4) (register, 0x40b8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x349950 | 108 |
| expr_217 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000118, 8) | — | — |
| stmt_218 | StmtNode | store | 0x349958 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | store | 0x349958 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x349958 | 111 |
| expr_223 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x137, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x349958 | 112 |
| expr_225 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x139, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x349958 | 113 |
| expr_227 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x137, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x349958 | 114 |
| expr_229 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x139, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x349958 | 115 |
| expr_231 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x137, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x349958 | 116 |
| expr_233 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x139, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x349958 | 117 |
| expr_235 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000d4, 4), (const, 0x137, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x349958 | 118 |
| expr_237 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x139, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x349958 | 119 |
| expr_239 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x137, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x349958 | 120 |
| expr_241 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x139, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x349958 | 121 |
| expr_243 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x137, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x349958 | 122 |
| expr_245 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x139, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x349958 | 123 |
| expr_247 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x137, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x349958 | 124 |
| expr_249 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x139, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x349958 | 125 |
| expr_251 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x137, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x349958 | 126 |
| expr_253 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x139, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349958 | 127 |
| expr_255 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x137, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x349958 | 128 |
| expr_257 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x139, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349958 | 129 |
| expr_259 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x137, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349958 | 130 |
| expr_261 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x139, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349958 | 131 |
| expr_263 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x137, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349958 | 132 |
| expr_265 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x139, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349958 | 133 |
| expr_267 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x349958 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x23d00, 4) | — | — |
| stmt_270 | StmtNode | store | 0x34995c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | store | 0x34995c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34995c | 137 |
| expr_275 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x13b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34995c | 138 |
| expr_277 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x13d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34995c | 139 |
| expr_279 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x13b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34995c | 140 |
| expr_281 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x13d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34995c | 141 |
| expr_283 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x13b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34995c | 142 |
| expr_285 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x13d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34995c | 143 |
| expr_287 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x13b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34995c | 144 |
| expr_289 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x13d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34995c | 145 |
| expr_291 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x13b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34995c | 146 |
| expr_293 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x13d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34995c | 147 |
| expr_295 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x13b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34995c | 148 |
| expr_297 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x13d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34995c | 149 |
| expr_299 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x13b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34995c | 150 |
| expr_301 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x13d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34995c | 151 |
| expr_303 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x13b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34995c | 152 |
| expr_305 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x13d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34995c | 153 |
| expr_307 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x13b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34995c | 154 |
| expr_309 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x13d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34995c | 155 |
| expr_311 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x13b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34995c | 156 |
| expr_313 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x13d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34995c | 157 |
| expr_315 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x13b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34995c | 158 |
| expr_317 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x13d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34995c | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x34995c | 160 |
| expr_321 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x349960 | 161 |
| expr_323 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x349960 | 162 |
| expr_325 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x349960 | 163 |
| expr_327 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x349960 | 164 |
| expr_329 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x349960 | 165 |
| expr_331 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x349960 | 166 |
| expr_333 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x349960 | 167 |
| expr_335 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (unique, 0x100000d8, 4), (ram, 0x9902e... | — | — |
| stmt_336 | StmtNode | assignment | 0x349960 | 168 |
| expr_337 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (unique, 0x100000dc, 4), (ram, 0x9902f... | — | — |
| stmt_338 | StmtNode | assignment | 0x349960 | 169 |
| expr_339 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (unique, 0x100000e0, 4), (ram, 0x9902f... | — | — |
| stmt_340 | StmtNode | assignment | 0x349960 | 170 |
| expr_341 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (unique, 0x100000e4, 4), (ram, 0x9902f... | — | — |
| stmt_342 | StmtNode | assignment | 0x349960 | 171 |
| expr_343 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_344 | StmtNode | return | 0x349978 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x349978 | 173 |
| expr_347 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x349978 | 174 |
| expr_349 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x349978 | 175 |
| expr_351 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x349978 | 176 |
| expr_353 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x349978 | 177 |
| expr_355 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x349978 | 178 |
| expr_357 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x349978 | 179 |
| expr_359 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x349978 | 180 |
| expr_361 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x349978 | 181 |
| expr_363 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x349978 | 182 |
| expr_365 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x349978 | 183 |
| expr_367 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34983c | (unique, 0x100000a4, 4) = copy((ram, 0x990244, 4)) | (unique, 0x100000a4, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349874 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000068, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 1), (const, 0x0, 1) | inferred |
| 2 | 0x349874 | if ((unique, 0x30c00, 1)) goto (ram, 0x3498cc, 1) |  | (ram, 0x3498cc, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x349874 | (unique, 0x10000067, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x10000067, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 4 | 0x349874 | (unique, 0x10000068, 1) = int_and((unique, 0x10000067, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000067, 1), (const, 0x1, 1) | inferred |
| 5 | 0x349884 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x349888 | if ((register, 0x101, 1)) goto (ram, 0x3498b0, 1) |  | (ram, 0x3498b0, 1), (register, 0x101, 1) | inferred |
| 7 | 0x349890 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x349894 | if ((register, 0x101, 1)) goto (ram, 0x3498b0, 1) |  | (ram, 0x3498b0, 1), (register, 0x101, 1) | inferred |
| 9 | 0x34989c | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5040, 4) | inferred |
| 10 | 0x3498a0 | if ((register, 0x101, 1)) goto (ram, 0x3498b0, 1) |  | (ram, 0x3498b0, 1), (register, 0x101, 1) | inferred |
| 11 | 0x3498a8 | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x3498ac | if ((register, 0x101, 1)) goto (ram, 0x349960, 1) |  | (ram, 0x349960, 1), (register, 0x101, 1) | inferred |
| 13 | 0x3498c4 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x3498c8 | branch((ram, 0x349960, 1)) |  | (ram, 0x349960, 1) | inferred |
| 15 | 0x3498c8 | (unique, 0x100000d8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d8, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x3498c8 | (unique, 0x100000dc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000dc, 4) | (register, 0x5020, 4) | inferred |
| 17 | 0x3498c8 | (unique, 0x100000e0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000e0, 4) | (register, 0x5040, 4) | inferred |
| 18 | 0x3498c8 | (unique, 0x100000e4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000e4, 4) | (register, 0x5060, 4) | inferred |
| 19 | 0x3498d4 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3498d8 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3498d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3498f0, 1) |  | (ram, 0x3498f0, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x3498e4 | (ram, 0x990248, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x990248, 8) | (const, 0x1000000004, 8) | inferred |
| 23 | 0x3498e8 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 24 | 0x3498ec | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x3498f0 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x3498f0 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 27 | 0x3498f0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 28 | 0x3498f4 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 29 | 0x3498fc | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 30 | 0x3498fc | if ((unique, 0x2200, 1)) goto (ram, 0x34994c, 1) |  | (ram, 0x34994c, 1), (unique, 0x2200, 1) | inferred |
| 31 | 0x3498fc | (unique, 0x100000a8, 4) = copy((unique, 0x100000a4, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000a4, 4) | inferred |
| 32 | 0x3498fc | (unique, 0x100000b4, 8) = copy((ram, 0x990238, 8)) | (unique, 0x100000b4, 8) | (ram, 0x990238, 8) | inferred |
| 33 | 0x349900 | (unique, 0x10000069, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000069, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 34 | 0x349904 | (register, 0x107, 1) = int_sless((unique, 0x100000e8, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000e8, 4), (const, 0x0, 4) | inferred |
| 35 | 0x349904 | (unique, 0x100000e8, 4) = cast((unique, 0x10000069, 4)) | (unique, 0x100000e8, 4) | (unique, 0x10000069, 4) | inferred |
| 36 | 0x349908 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 37 | 0x349908 | (unique, 0x34700, 4) = (unique, 0x10000069, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000069, 4), (const, 0x1, 4) | exact |
| 38 | 0x349908 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 39 | 0x349908 | (unique, 0x34700, 4) = phi((unique, 0x10000069, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000069, 4), (unique, 0x34700, 4) | inferred |
| 40 | 0x34990c | (unique, 0x26500, 4) = int_sright((unique, 0x100000ec, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000ec, 4), (const, 0x1, 4) | inferred |
| 41 | 0x34990c | (unique, 0x100000ec, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000ec, 4) | (unique, 0x34700, 4) | inferred |
| 42 | 0x349910 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 43 | 0x349910 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000f0, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000f0, 8), (const, 0x21, 8) | inferred |
| 44 | 0x349910 | (unique, 0x100000f0, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000f0, 8) | (unique, 0x6bc00, 8) | inferred |
| 45 | 0x349918 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 46 | 0x349918 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x116, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x116, 4) | inferred |
| 47 | 0x349918 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x116, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x116, 4) | inferred |
| 48 | 0x349918 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x116, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x116, 4) | inferred |
| 49 | 0x349918 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x116, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x116, 4) | inferred |
| 50 | 0x349918 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x116, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x116, 4) | inferred |
| 51 | 0x349918 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x116, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x116, 4) | inferred |
| 52 | 0x349918 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x116, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x116, 4) | inferred |
| 53 | 0x349918 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x116, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x116, 4) | inferred |
| 54 | 0x349918 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x116, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x116, 4) | inferred |
| 55 | 0x349918 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x116, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x116, 4) | inferred |
| 56 | 0x349918 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x116, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x116, 4) | inferred |
| 57 | 0x349918 | (unique, 0x1000009c, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000009c, 8) | (ram, 0x990238, 8) | inferred |
| 58 | 0x349924 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 59 | 0x349924 | if ((unique, 0x31600, 1)) goto (ram, 0x349944, 1) |  | (ram, 0x349944, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x349924 | (unique, 0x100000ac, 4) = copy((unique, 0x100000a4, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a4, 4) | inferred |
| 61 | 0x349924 | (unique, 0x100000bc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x349928 | (register, 0x4010, 8) = int_sext((unique, 0x100000f8, 4)) | (register, 0x4010, 8) | (unique, 0x100000f8, 4) | inferred |
| 63 | 0x349928 | (unique, 0x100000f8, 4) = cast((unique, 0x100000a4, 4)) | (unique, 0x100000f8, 4) | (unique, 0x100000a4, 4) | inferred |
| 64 | 0x349934 | (ram, 0x31bd80, 8)((unique, 0x100000fc, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000fc, 8), (ram, 0x990238, 8), (r... | inferred |
| 65 | 0x349934 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x120, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x120, 4) | inferred |
| 66 | 0x349934 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x120, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x120, 4) | inferred |
| 67 | 0x349934 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x120, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x120, 4) | inferred |
| 68 | 0x349934 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x120, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x120, 4) | inferred |
| 69 | 0x349934 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x120, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x120, 4) | inferred |
| 70 | 0x349934 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x120, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x120, 4) | inferred |
| 71 | 0x349934 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x120, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x120, 4) | inferred |
| 72 | 0x349934 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x120, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x120, 4) | inferred |
| 73 | 0x349934 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x120, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x120, 4) | inferred |
| 74 | 0x349934 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x120, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x120, 4) | inferred |
| 75 | 0x349934 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x120, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x120, 4) | inferred |
| 76 | 0x349934 | (unique, 0x100000fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x34993c | (ram, 0x32dd10, 8)((unique, 0x10000104, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000104, 8) | inferred |
| 78 | 0x34993c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x123, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x123, 4) | inferred |
| 79 | 0x34993c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x123, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x123, 4) | inferred |
| 80 | 0x34993c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x123, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x123, 4) | inferred |
| 81 | 0x34993c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x123, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x123, 4) | inferred |
| 82 | 0x34993c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x123, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x123, 4) | inferred |
| 83 | 0x34993c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x123, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x123, 4) | inferred |
| 84 | 0x34993c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x123, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x123, 4) | inferred |
| 85 | 0x34993c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x123, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x123, 4) | inferred |
| 86 | 0x34993c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x123, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x123, 4) | inferred |
| 87 | 0x34993c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x123, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x123, 4) | inferred |
| 88 | 0x34993c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x123, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x123, 4) | inferred |
| 89 | 0x34993c | (unique, 0x10000104, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000009c, 8) | inferred |
| 90 | 0x349940 | (unique, 0x100000b0, 4) = copy((ram, 0x990244, 4)) | (unique, 0x100000b0, 4) | (ram, 0x990244, 4) | inferred |
| 91 | 0x349940 | (unique, 0x100000c4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x349950 | (unique, 0xb700, 8) = int_sext((unique, 0x10000114, 4)) | (unique, 0xb700, 8) | (unique, 0x10000114, 4) | inferred |
| 93 | 0x349950 | (unique, 0x10000118, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x10000118, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 94 | 0x349950 | (register, 0x40b8, 4) = phi((unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0, 4)) | (register, 0x40b8, 4) | (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000... | inferred |
| 95 | 0x349950 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 96 | 0x349950 | (unique, 0x100000cc, 8) = phi((unique, 0x100000b4, 8), (unique, 0x100000bc, 8), (unique, 0x100000c4, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000b4, 8), (unique, 0x100000bc, 8), (unique, 0x100000... | inferred |
| 97 | 0x349950 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 98 | 0x349950 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 99 | 0x349950 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 100 | 0x349950 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 101 | 0x349950 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 102 | 0x349950 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 103 | 0x349950 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 104 | 0x349950 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 105 | 0x349950 | (ram, 0x990238, 8) = copy((unique, 0x1000010c, 8)) | (ram, 0x990238, 8) | (unique, 0x1000010c, 8) | inferred |
| 106 | 0x349950 | (unique, 0x1000010c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000cc, 8) | inferred |
| 107 | 0x349950 | (unique, 0x10000114, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000114, 4) | (register, 0x40b8, 4) | inferred |
| 108 | 0x349950 | (unique, 0x22800, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x22800, 8) | (unique, 0x10000118, 8) | inferred |
| 109 | 0x349958 | *((unique, 0x22800, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | exact |
| 110 | 0x349958 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 111 | 0x349958 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x137, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x137, 4) | inferred |
| 112 | 0x349958 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x139, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x139, 4) | inferred |
| 113 | 0x349958 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x137, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x137, 4) | inferred |
| 114 | 0x349958 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x139, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x139, 4) | inferred |
| 115 | 0x349958 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x137, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x137, 4) | inferred |
| 116 | 0x349958 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x139, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x139, 4) | inferred |
| 117 | 0x349958 | (ram, 0x990244, 4) = indirect((unique, 0x100000d4, 4), (const, 0x137, 4)) | (ram, 0x990244, 4) | (unique, 0x100000d4, 4), (const, 0x137, 4) | inferred |
| 118 | 0x349958 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x139, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x139, 4) | inferred |
| 119 | 0x349958 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x137, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x137, 4) | inferred |
| 120 | 0x349958 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x139, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x139, 4) | inferred |
| 121 | 0x349958 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x137, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x137, 4) | inferred |
| 122 | 0x349958 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x139, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x139, 4) | inferred |
| 123 | 0x349958 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x137, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x137, 4) | inferred |
| 124 | 0x349958 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x139, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x139, 4) | inferred |
| 125 | 0x349958 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x137, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x137, 4) | inferred |
| 126 | 0x349958 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x139, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x139, 4) | inferred |
| 127 | 0x349958 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x137, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x137, 4) | inferred |
| 128 | 0x349958 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x139, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x139, 4) | inferred |
| 129 | 0x349958 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x137, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x137, 4) | inferred |
| 130 | 0x349958 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x139, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x139, 4) | inferred |
| 131 | 0x349958 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x137, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x137, 4) | inferred |
| 132 | 0x349958 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x139, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x139, 4) | inferred |
| 133 | 0x349958 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 134 | 0x349958 | (unique, 0x100000d4, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x23d00, 4) | inferred |
| 135 | 0x34995c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 136 | 0x34995c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 137 | 0x34995c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x13b, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x13b, 4) | inferred |
| 138 | 0x34995c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x13d, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x13d, 4) | inferred |
| 139 | 0x34995c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x13b, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x13b, 4) | inferred |
| 140 | 0x34995c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x13d, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x13d, 4) | inferred |
| 141 | 0x34995c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x13b, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x13b, 4) | inferred |
| 142 | 0x34995c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x13d, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x13d, 4) | inferred |
| 143 | 0x34995c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x13b, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x13b, 4) | inferred |
| 144 | 0x34995c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x13d, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x13d, 4) | inferred |
| 145 | 0x34995c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x13b, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x13b, 4) | inferred |
| 146 | 0x34995c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x13d, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x13d, 4) | inferred |
| 147 | 0x34995c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x13b, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x13b, 4) | inferred |
| 148 | 0x34995c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x13d, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x13d, 4) | inferred |
| 149 | 0x34995c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x13b, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x13b, 4) | inferred |
| 150 | 0x34995c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x13d, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x13d, 4) | inferred |
| 151 | 0x34995c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x13b, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x13b, 4) | inferred |
| 152 | 0x34995c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x13d, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x13d, 4) | inferred |
| 153 | 0x34995c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x13b, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x13b, 4) | inferred |
| 154 | 0x34995c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x13d, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x13d, 4) | inferred |
| 155 | 0x34995c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x13b, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x13b, 4) | inferred |
| 156 | 0x34995c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x13d, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x13d, 4) | inferred |
| 157 | 0x34995c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x13b, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x13b, 4) | inferred |
| 158 | 0x34995c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x13d, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x13d, 4) | inferred |
| 159 | 0x34995c | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 160 | 0x34995c | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 161 | 0x349960 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 162 | 0x349960 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 163 | 0x349960 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 164 | 0x349960 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 165 | 0x349960 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 166 | 0x349960 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 167 | 0x349960 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (unique, 0x100000d8, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (unique, 0x100000d8, 4), (ram, 0x9902ec, 4) | inferred |
| 168 | 0x349960 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (unique, 0x100000dc, 4), (ram, 0x9902f0, 4) | inferred |
| 169 | 0x349960 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (unique, 0x100000e0, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (unique, 0x100000e0, 4), (ram, 0x9902f4, 4) | inferred |
| 170 | 0x349960 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (unique, 0x100000e4, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (unique, 0x100000e4, 4), (ram, 0x9902f8, 4) | inferred |
| 171 | 0x349960 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 172 | 0x349978 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x349978 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 174 | 0x349978 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 175 | 0x349978 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 176 | 0x349978 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 177 | 0x349978 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 178 | 0x349978 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 179 | 0x349978 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 180 | 0x349978 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 181 | 0x349978 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 182 | 0x349978 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 183 | 0x349978 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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
    BB0["Block 0\n0x34983c\n0x349874"]
    BB1["Block 1\n0x3498cc\n0x3498d8"]
    BB2["Block 2\n0x3498dc\n0x3498ec"]
    BB3["Block 3\n0x3498f0\n0x3498fc"]
    BB4["Block 4\n0x349900\n0x349908"]
    BB5["Block 5\n0x349908\n0x349908"]
    BB6["Block 6\n0x349908\n0x349924"]
    BB7["Block 7\n0x349928\n0x349940"]
    BB8["Block 8\n0x349950\n0x34995c"]
    BB9["Block 9\n0x349878\n0x349888"]
    BB10["Block 10\n0x34988c\n0x349894"]
    BB11["Block 11\n0x349898\n0x3498a0"]
    BB12["Block 12\n0x3498a4\n0x3498ac"]
    BB13["Block 13\n0x3498b0\n0x3498c8"]
    BB14["Block 14\n0x349960\n0x349978"]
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
| 0 | 0x34983c | 0x349874 | 0 | 2 |
| 1 | 0x3498cc | 0x3498d8 | 1 | 2 |
| 2 | 0x3498dc | 0x3498ec | 1 | 1 |
| 3 | 0x3498f0 | 0x3498fc | 2 | 2 |
| 4 | 0x349900 | 0x349908 | 1 | 2 |
| 5 | 0x349908 | 0x349908 | 1 | 1 |
| 6 | 0x349908 | 0x349924 | 2 | 2 |
| 7 | 0x349928 | 0x349940 | 1 | 1 |
| 8 | 0x349950 | 0x34995c | 3 | 1 |
| 9 | 0x349878 | 0x349888 | 1 | 2 |
| 10 | 0x34988c | 0x349894 | 1 | 2 |
| 11 | 0x349898 | 0x3498a0 | 1 | 2 |
| 12 | 0x3498a4 | 0x3498ac | 1 | 2 |
| 13 | 0x3498b0 | 0x3498c8 | 4 | 1 |
| 14 | 0x349960 | 0x349978 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x34983c\n0x349877"]
    BB1["Block 1\n0x349878\n0x34988b"]
    BB2["Block 2\n0x34988c\n0x349897"]
    BB3["Block 3\n0x349898\n0x3498a3"]
    BB4["Block 4\n0x3498a4\n0x3498af"]
    BB5["Block 5\n0x3498b0\n0x3498cb"]
    BB6["Block 6\n0x3498cc\n0x3498db"]
    BB7["Block 7\n0x3498dc\n0x3498ef"]
    BB8["Block 8\n0x3498f0\n0x3498ff"]
    BB9["Block 9\n0x349900\n0x349927"]
    BB10["Block 10\n0x349928\n0x349943"]
    BB11["Block 11\n0x349944\n0x34994b"]
    BB12["Block 12\n0x34994c\n0x34994f"]
    BB13["Block 13\n0x349950\n0x34995f"]
    BB14["Block 14\n0x349960\n0x34997b"]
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
| 0 | 0x34983c | 0x349877 | 15 |
| 1 | 0x349878 | 0x34988b | 5 |
| 2 | 0x34988c | 0x349897 | 3 |
| 3 | 0x349898 | 0x3498a3 | 3 |
| 4 | 0x3498a4 | 0x3498af | 3 |
| 5 | 0x3498b0 | 0x3498cb | 7 |
| 6 | 0x3498cc | 0x3498db | 4 |
| 7 | 0x3498dc | 0x3498ef | 5 |
| 8 | 0x3498f0 | 0x3498ff | 4 |
| 9 | 0x349900 | 0x349927 | 10 |
| 10 | 0x349928 | 0x349943 | 7 |
| 11 | 0x349944 | 0x34994b | 2 |
| 12 | 0x34994c | 0x34994f | 1 |
| 13 | 0x349950 | 0x34995f | 4 |
| 14 | 0x349960 | 0x34997b | 7 |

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
| parameter | red | typedef GLfloat float |
| parameter | green | typedef GLfloat float |
| parameter | blue | typedef GLfloat float |
| parameter | alpha | typedef GLfloat float |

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
    emu_glColor4f["emu_glColor4f"]
    emu_glColor4f_caller["emu_glColor4f"]
    emu_glColor4f_caller --> emu_glColor4f
    malloc_callee["malloc"]
    emu_glColor4f -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4f -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4f -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glColor4f` | `—` | `0x3220f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349918` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349934` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34993c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942128` | — | — | DATA | No | Yes |
| `0x3220fc` | emu_glColor4f | — | COMPUTED_CALL | Yes | Yes |
| `0x867330` | — | — | INDIRECTION | No | Yes |
| `0x8896a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4f | — | WRITE | Yes | Yes |
