# Function: `emu_glColor4dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3496f4` |
| **Signature** | `void emu_glColor4dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3496f4` .. `0x34983b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:299
DWARF DIE: 3e7ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3496f4
 * Signature: void emu_glColor4dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: GLdouble * | GLdouble
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:299
   DWARF DIE: 3e7ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4dv(GLdouble *v)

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
  fVar8 = (float)*v;
  fVar7 = (float)v[1];
  fVar6 = (float)v[2];
  fVar5 = (float)v[3];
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
| 0 | `0x3496f4` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349718` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x349718` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x349718` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34971c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x34971c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 6 | `0x34971c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34971c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x349724` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 9 | `0x349728` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 10 | `0x34972c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 11 | `0x349730` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 12 | `0x349734` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x349734` | **CBRANCH** | `` | `(ram, 0x34978c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x349734` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x349734` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x349744` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5160, 4)` | Floating-point inequality comparison |
| 17 | `0x349748` | **CBRANCH** | `` | `(ram, 0x349770, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x349750` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 19 | `0x349754` | **CBRANCH** | `` | `(ram, 0x349770, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 20 | `0x34975c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 21 | `0x349760` | **CBRANCH** | `` | `(ram, 0x349770, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 22 | `0x349768` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 23 | `0x34976c` | **CBRANCH** | `` | `(ram, 0x349820, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34976c` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 25 | `0x34976c` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 26 | `0x34976c` | **COPY** | `(unique, 0x100000ec, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 27 | `0x34976c` | **COPY** | `(unique, 0x100000f4, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 28 | `0x349784` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x349788` | **BRANCH** | `` | `(ram, 0x349820, 1)` | Unconditional jump to target address |
| 30 | `0x349788` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 31 | `0x349788` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 32 | `0x349788` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 33 | `0x349788` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 34 | `0x349794` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x349798` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x349798` | **CBRANCH** | `` | `(ram, 0x3497b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3497a4` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 38 | `0x3497a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 39 | `0x3497ac` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x3497b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3497b0` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3497b0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3497b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 44 | `0x3497bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 45 | `0x3497bc` | **CBRANCH** | `` | `(ram, 0x34980c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3497bc` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x3497bc` | **COPY** | `(unique, 0x100000b8, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 48 | `0x3497c0` | **INT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 49 | `0x3497c4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x3497c4` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| 51 | `0x3497c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3497c8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000055, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x3497c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x3497c8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000055, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3497cc` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x3497cc` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 57 | `0x3497d0` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 58 | `0x3497d0` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000104, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 59 | `0x3497d0` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 60 | `0x3497d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 61 | `0x3497d8` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3497d8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3497d8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3497d8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3497d8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3497d8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3497d8` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3497d8` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3497d8` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3497d8` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3497d8` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3497d8` | **COPY** | `(unique, 0x100000a0, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 73 | `0x3497e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x3497e4` | **CBRANCH** | `` | `(ram, 0x349804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3497e4` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x3497e4` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x3497e8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000010c, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3497e8` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| 79 | `0x3497f4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000110, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 80 | `0x3497f4` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3497f4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3497f4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3497f4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3497f4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3497f4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3497f4` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3497f4` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3497f4` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3497f4` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3497f4` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3497f4` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x3497fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000118, 8)` | Direct function call |
| 93 | `0x3497fc` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3497fc` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3497fc` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3497fc` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3497fc` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3497fc` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3497fc` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3497fc` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3497fc` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3497fc` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3497fc` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3497fc` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 105 | `0x349800` | **COPY** | `(unique, 0x100000b4, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 106 | `0x349800` | **COPY** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x349810` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000128, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x349810` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x349810` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b4...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x349810` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x349810` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000c0, 8), (unique, 0x100000c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x349810` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x349810` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x349810` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x349810` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x349810` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x349810` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x349810` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x349810` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x349810` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x10000120, 8)` | Direct copy/assignment of a value |
| 121 | `0x349810` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 122 | `0x349810` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 123 | `0x349810` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 124 | `0x349818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4)` | Store value to memory address |
| 125 | `0x349818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 126 | `0x349818` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x349818` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x349818` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x349818` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x349818` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x349818` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x349818` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x100000d8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x349818` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x349818` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x349818` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x349818` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x349818` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x349818` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x349818` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x349818` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x349818` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x349818` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x349818` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x349818` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x349818` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x349818` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x349818` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x349818` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x349818` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 150 | `0x34981c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4)` | Store value to memory address |
| 151 | `0x34981c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 152 | `0x34981c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34981c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34981c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34981c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34981c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34981c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34981c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34981c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x34981c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x34981c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x34981c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x34981c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x34981c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34981c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x34981c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34981c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x34981c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34981c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x34981c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x349820` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x349820` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x349820` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x349820` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x349820` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x349820` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x349820` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000e0, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x349820` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x349820` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x349820` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x349820` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x349838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x349838` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 189 | `0x349838` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 190 | `0x349838` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 191 | `0x349838` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 192 | `0x349838` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 193 | `0x349838` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 194 | `0x349838` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 195 | `0x349838` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 196 | `0x349838` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 197 | `0x349838` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 198 | `0x349838` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 339 | 1128 | 789 |
| __ptr | (unique, 0x100000a0, 8) | ? | — | 1102 | 1125 | 23 |
| __dest | (unique, 0x100000b8, 8) | ? | — | 987 | 1107 | 120 |
| __dest | (unique, 0x100000c0, 8) | ? | — | 987 | 1108 | 121 |
| __dest | (unique, 0x100000c8, 8) | ? | — | 987 | 1109 | 122 |
| __dest | (unique, 0x100000d0, 8) | ? | — | 987 | 1126 | 139 |
| __dest | (register, 0x4000, 8) | ? | — | 306 | 1124 | 818 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 255 | 1111 | 856 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 293 | 1121 | 828 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 292 | 394 | 102 |
| uVar3 | (unique, 0x10000055, 4) | ? | — | 292 | 1120 | 828 |
| fVar6 | (register, 0x5120, 4) | ? | — | 71 | 1117 | 1046 |
| fVar7 | (register, 0x5140, 4) | ? | — | 66 | 1115 | 1049 |
| v | (register, 0x4000, 8) | ? | — | 39 | 1093 | 1054 |
| uVar4 | (unique, 0x100000a8, 4) | ? | — | 1103 | 1123 | 20 |
| uVar4 | (unique, 0x100000ac, 4) | ? | — | 857 | 1104 | 247 |
| uVar4 | (unique, 0x100000b0, 4) | ? | — | 857 | 1105 | 248 |
| uVar4 | (unique, 0x100000b4, 4) | ? | — | 857 | 1106 | 249 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 857 | 1127 | 270 |
| fVar5 | (register, 0x5100, 4) | ? | — | 76 | 1119 | 1043 |
| fVar8 | (register, 0x5160, 4) | ? | — | 61 | 1113 | 1052 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x100000d0, 8) | 0x349810 | CAST@0x349810 |
| uVar3 | (unique, 0x34700, 4) | 0x3497c8 | INT_ZEXT@0x3497c8, CAST@0x3497cc |
| uVar4 | (register, 0x40b8, 4) | 0x349810 | CAST@0x349810 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 414 | Edges: 413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3496f4 | — |
| block_1 | BlockNode | B1 | 0x34978c | — |
| block_2 | BlockNode | B2 | 0x34979c | — |
| block_3 | BlockNode | B3 | 0x3497b0 | — |
| block_4 | BlockNode | B4 | 0x3497c0 | — |
| block_5 | BlockNode | B5 | 0x3497c8 | — |
| block_6 | BlockNode | B6 | 0x3497c8 | — |
| block_7 | BlockNode | B7 | 0x3497e8 | — |
| block_8 | BlockNode | B8 | 0x349810 | — |
| block_9 | BlockNode | B9 | 0x349738 | — |
| block_10 | BlockNode | B10 | 0x34974c | — |
| block_11 | BlockNode | B11 | 0x349758 | — |
| block_12 | BlockNode | B12 | 0x349764 | — |
| block_13 | BlockNode | B13 | 0x349770 | — |
| block_14 | BlockNode | B14 | 0x349820 | — |
| stmt_0 | StmtNode | assignment | 0x3496f4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a8, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x349718 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x349718 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x349718 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34971c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x34971c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34971c | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34971c | 7 |
| expr_15 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x349724 | 8 |
| expr_17 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x349728 | 9 |
| expr_19 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34972c | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x349730 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x349734 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x349734 | 13 |
| expr_27 | ExprNode | None (ram, 0x34978c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x349734 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x349734 | 15 |
| expr_31 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x349744 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5160, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x349748 | 17 |
| expr_35 | ExprNode | None (ram, 0x349770, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x349750 | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5140, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x349754 | 19 |
| expr_39 | ExprNode | None (ram, 0x349770, 1), (register, 0x101, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x34975c | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x349760 | 21 |
| expr_43 | ExprNode | None (ram, 0x349770, 1), (register, 0x101, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x349768 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5100, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34976c | 23 |
| expr_47 | ExprNode | None (ram, 0x349820, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34976c | 24 |
| expr_49 | ExprNode | (unique, 0x100000dc, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34976c | 25 |
| expr_51 | ExprNode | (unique, 0x100000e4, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34976c | 26 |
| expr_53 | ExprNode | (unique, 0x100000ec, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34976c | 27 |
| expr_55 | ExprNode | (unique, 0x100000f4, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x349784 | 28 |
| expr_57 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x349788 | 29 |
| expr_59 | ExprNode | None (ram, 0x349820, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x349788 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 4) (register, 0x5160, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x349788 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e8, 4) (register, 0x5140, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x349788 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5120, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x349788 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f8, 4) (register, 0x5100, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349794 | 34 |
| expr_69 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x349798 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x349798 | 36 |
| expr_73 | ExprNode | None (ram, 0x3497b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3497a4 | 37 |
| expr_75 | ExprNode | (ram, 0x990248, 8) (const, 0x1000000004, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3497a8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3497ac | 39 |
| expr_79 | ExprNode | (ram, 0x990250, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3497b0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3497b0 | 41 |
| expr_83 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3497b0 | 42 |
| expr_85 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3497b4 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3497bc | 44 |
| expr_89 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3497bc | 45 |
| expr_91 | ExprNode | None (ram, 0x34980c, 1), (unique, 0x2200, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3497bc | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3497bc | 47 |
| expr_95 | ExprNode | (unique, 0x100000b8, 8) (ram, 0x990238, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3497c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000055, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3497c4 | 49 |
| expr_99 | ExprNode | (register, 0x107, 1) (unique, 0x100000fc, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3497c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x10000055, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3497c8 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3497c8 | 52 |
| expr_105 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000055, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3497c8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3497c8 | 54 |
| expr_109 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000055, 4), (unique, 0x34700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3497cc | 55 |
| expr_111 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000100, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3497cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000100, 4) (unique, 0x34700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3497d0 | 57 |
| expr_115 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3497d0 | 58 |
| expr_117 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000104, 8), (const, 0x21, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3497d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000104, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3497d8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3497d8 | 61 |
| expr_123 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x132, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3497d8 | 62 |
| expr_125 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x132, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3497d8 | 63 |
| expr_127 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x132, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3497d8 | 64 |
| expr_129 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x132, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3497d8 | 65 |
| expr_131 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x132, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3497d8 | 66 |
| expr_133 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x132, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3497d8 | 67 |
| expr_135 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x132, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3497d8 | 68 |
| expr_137 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x132, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3497d8 | 69 |
| expr_139 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x132, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3497d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x132, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3497d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x132, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3497d8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a0, 8) (ram, 0x990238, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3497e4 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3497e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x349804, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3497e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x100000a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3497e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3497e8 | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (unique, 0x1000010c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3497e8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x100000a8, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3497f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000110, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_160 | StmtNode | assignment | 0x3497f4 | 80 |
| expr_161 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x13c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3497f4 | 81 |
| expr_163 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x13c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3497f4 | 82 |
| expr_165 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x13c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3497f4 | 83 |
| expr_167 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x13c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3497f4 | 84 |
| expr_169 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x13c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3497f4 | 85 |
| expr_171 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x13c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3497f4 | 86 |
| expr_173 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x13c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3497f4 | 87 |
| expr_175 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x13c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3497f4 | 88 |
| expr_177 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x13c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3497f4 | 89 |
| expr_179 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x13c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3497f4 | 90 |
| expr_181 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x13c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3497f4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3497fc | 92 |
| expr_185 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000118, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3497fc | 93 |
| expr_187 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x13f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3497fc | 94 |
| expr_189 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x13f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3497fc | 95 |
| expr_191 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x13f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3497fc | 96 |
| expr_193 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x13f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3497fc | 97 |
| expr_195 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x13f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3497fc | 98 |
| expr_197 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x13f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3497fc | 99 |
| expr_199 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x13f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3497fc | 100 |
| expr_201 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x13f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3497fc | 101 |
| expr_203 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x13f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3497fc | 102 |
| expr_205 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x13f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3497fc | 103 |
| expr_207 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x13f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3497fc | 104 |
| expr_209 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x349800 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b4, 4) (ram, 0x990244, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x349800 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x349810 | 107 |
| expr_215 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000128, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x349810 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012c, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x349810 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (uniq... | — | — |
| stmt_220 | StmtNode | assignment | 0x349810 | 110 |
| expr_221 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x349810 | 111 |
| expr_223 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000b8, 8), (unique, 0x100000c0, 8), (un... | — | — |
| stmt_224 | StmtNode | assignment | 0x349810 | 112 |
| expr_225 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x349810 | 113 |
| expr_227 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x349810 | 114 |
| expr_229 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x349810 | 115 |
| expr_231 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x349810 | 116 |
| expr_233 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x349810 | 117 |
| expr_235 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x349810 | 118 |
| expr_237 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x349810 | 119 |
| expr_239 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x349810 | 120 |
| expr_241 | ExprNode | (ram, 0x990238, 8) (unique, 0x10000120, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x349810 | 121 |
| expr_243 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x349810 | 122 |
| expr_245 | ExprNode | (unique, 0x10000128, 4) (register, 0x40b8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x349810 | 123 |
| expr_247 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_248 | StmtNode | store | 0x349818 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | — | — |
| stmt_250 | StmtNode | store | 0x349818 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x349818 | 126 |
| expr_253 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x153, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349818 | 127 |
| expr_255 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x155, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x349818 | 128 |
| expr_257 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x153, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349818 | 129 |
| expr_259 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x155, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349818 | 130 |
| expr_261 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x153, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349818 | 131 |
| expr_263 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x155, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349818 | 132 |
| expr_265 | ExprNode | (ram, 0x990244, 4) (unique, 0x100000d8, 4), (const, 0x153, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349818 | 133 |
| expr_267 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x155, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x349818 | 134 |
| expr_269 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x153, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x349818 | 135 |
| expr_271 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x155, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x349818 | 136 |
| expr_273 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x153, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x349818 | 137 |
| expr_275 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x155, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x349818 | 138 |
| expr_277 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x153, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x349818 | 139 |
| expr_279 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x155, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x349818 | 140 |
| expr_281 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x153, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x349818 | 141 |
| expr_283 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x155, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x349818 | 142 |
| expr_285 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x153, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x349818 | 143 |
| expr_287 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x155, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x349818 | 144 |
| expr_289 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x153, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x349818 | 145 |
| expr_291 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x155, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x349818 | 146 |
| expr_293 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x153, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x349818 | 147 |
| expr_295 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x155, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x349818 | 148 |
| expr_297 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x349818 | 149 |
| expr_299 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | store | 0x34981c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | — | — |
| stmt_302 | StmtNode | store | 0x34981c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34981c | 152 |
| expr_305 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x157, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34981c | 153 |
| expr_307 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x159, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34981c | 154 |
| expr_309 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x157, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34981c | 155 |
| expr_311 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x159, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34981c | 156 |
| expr_313 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x157, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34981c | 157 |
| expr_315 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x159, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34981c | 158 |
| expr_317 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x157, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34981c | 159 |
| expr_319 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x159, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34981c | 160 |
| expr_321 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x157, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x34981c | 161 |
| expr_323 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x159, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34981c | 162 |
| expr_325 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x157, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34981c | 163 |
| expr_327 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x159, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x34981c | 164 |
| expr_329 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x157, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34981c | 165 |
| expr_331 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x159, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34981c | 166 |
| expr_333 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x157, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x34981c | 167 |
| expr_335 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x159, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34981c | 168 |
| expr_337 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x157, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34981c | 169 |
| expr_339 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x159, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x34981c | 170 |
| expr_341 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x157, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34981c | 171 |
| expr_343 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x159, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34981c | 172 |
| expr_345 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x157, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34981c | 173 |
| expr_347 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x159, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34981c | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x34981c | 175 |
| expr_351 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x349820 | 176 |
| expr_353 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x349820 | 177 |
| expr_355 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x349820 | 178 |
| expr_357 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x349820 | 179 |
| expr_359 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x349820 | 180 |
| expr_361 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x349820 | 181 |
| expr_363 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x349820 | 182 |
| expr_365 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000dc, 4), (unique, 0x100000e0, 4), (ram, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x349820 | 183 |
| expr_367 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (ram, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x349820 | 184 |
| expr_369 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (ram, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x349820 | 185 |
| expr_371 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (ram, 0x... | — | — |
| stmt_372 | StmtNode | assignment | 0x349820 | 186 |
| expr_373 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_374 | StmtNode | return | 0x349838 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x349838 | 188 |
| expr_377 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x349838 | 189 |
| expr_379 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x349838 | 190 |
| expr_381 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x349838 | 191 |
| expr_383 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x349838 | 192 |
| expr_385 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x349838 | 193 |
| expr_387 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x349838 | 194 |
| expr_389 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x349838 | 195 |
| expr_391 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x349838 | 196 |
| expr_393 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x349838 | 197 |
| expr_395 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x349838 | 198 |
| expr_397 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3496f4 | (unique, 0x100000a8, 4) = copy((ram, 0x990244, 4)) | (unique, 0x100000a8, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349718 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x349718 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x349718 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x34971c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x34971c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 6 | 0x34971c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x34971c | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x349724 | (register, 0x5160, 4) = float2float((register, 0x5000, 8)) | (register, 0x5160, 4) | (register, 0x5000, 8) | inferred |
| 9 | 0x349728 | (register, 0x5140, 4) = float2float((register, 0x5020, 8)) | (register, 0x5140, 4) | (register, 0x5020, 8) | inferred |
| 10 | 0x34972c | (register, 0x5120, 4) = float2float((register, 0x5040, 8)) | (register, 0x5120, 4) | (register, 0x5040, 8) | inferred |
| 11 | 0x349730 | (register, 0x5100, 4) = float2float((register, 0x5060, 8)) | (register, 0x5100, 4) | (register, 0x5060, 8) | inferred |
| 12 | 0x349734 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 13 | 0x349734 | if ((unique, 0x30c00, 1)) goto (ram, 0x34978c, 1) |  | (ram, 0x34978c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x349734 | (unique, 0x10000047, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x10000047, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 15 | 0x349734 | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 16 | 0x349744 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5160, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5160, 4) | inferred |
| 17 | 0x349748 | if ((register, 0x101, 1)) goto (ram, 0x349770, 1) |  | (ram, 0x349770, 1), (register, 0x101, 1) | inferred |
| 18 | 0x349750 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5140, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5140, 4) | inferred |
| 19 | 0x349754 | if ((register, 0x101, 1)) goto (ram, 0x349770, 1) |  | (ram, 0x349770, 1), (register, 0x101, 1) | inferred |
| 20 | 0x34975c | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x349760 | if ((register, 0x101, 1)) goto (ram, 0x349770, 1) |  | (ram, 0x349770, 1), (register, 0x101, 1) | inferred |
| 22 | 0x349768 | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5100, 4) | inferred |
| 23 | 0x34976c | if ((register, 0x101, 1)) goto (ram, 0x349820, 1) |  | (ram, 0x349820, 1), (register, 0x101, 1) | inferred |
| 24 | 0x34976c | (unique, 0x100000dc, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000dc, 4) | (ram, 0x9902ec, 4) | inferred |
| 25 | 0x34976c | (unique, 0x100000e4, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000e4, 4) | (ram, 0x9902f0, 4) | inferred |
| 26 | 0x34976c | (unique, 0x100000ec, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000ec, 4) | (ram, 0x9902f4, 4) | inferred |
| 27 | 0x34976c | (unique, 0x100000f4, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000f4, 4) | (ram, 0x9902f8, 4) | inferred |
| 28 | 0x349784 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x349788 | branch((ram, 0x349820, 1)) |  | (ram, 0x349820, 1) | inferred |
| 30 | 0x349788 | (unique, 0x100000e0, 4) = copy((register, 0x5160, 4)) | (unique, 0x100000e0, 4) | (register, 0x5160, 4) | inferred |
| 31 | 0x349788 | (unique, 0x100000e8, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000e8, 4) | (register, 0x5140, 4) | inferred |
| 32 | 0x349788 | (unique, 0x100000f0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000f0, 4) | (register, 0x5120, 4) | inferred |
| 33 | 0x349788 | (unique, 0x100000f8, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000f8, 4) | (register, 0x5100, 4) | inferred |
| 34 | 0x349794 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 35 | 0x349798 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 36 | 0x349798 | if ((unique, 0x31300, 1)) goto (ram, 0x3497b0, 1) |  | (ram, 0x3497b0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3497a4 | (ram, 0x990248, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x990248, 8) | (const, 0x1000000004, 8) | inferred |
| 38 | 0x3497a8 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 39 | 0x3497ac | (ram, 0x990250, 4) = copy((const, 0x0, 4)) | (ram, 0x990250, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x3497b0 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x3497b0 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 42 | 0x3497b0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 43 | 0x3497b4 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 44 | 0x3497bc | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 45 | 0x3497bc | if ((unique, 0x2200, 1)) goto (ram, 0x34980c, 1) |  | (ram, 0x34980c, 1), (unique, 0x2200, 1) | inferred |
| 46 | 0x3497bc | (unique, 0x100000ac, 4) = copy((unique, 0x100000a8, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a8, 4) | inferred |
| 47 | 0x3497bc | (unique, 0x100000b8, 8) = copy((ram, 0x990238, 8)) | (unique, 0x100000b8, 8) | (ram, 0x990238, 8) | inferred |
| 48 | 0x3497c0 | (unique, 0x10000055, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000055, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 49 | 0x3497c4 | (register, 0x107, 1) = int_sless((unique, 0x100000fc, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000fc, 4), (const, 0x0, 4) | inferred |
| 50 | 0x3497c4 | (unique, 0x100000fc, 4) = cast((unique, 0x10000055, 4)) | (unique, 0x100000fc, 4) | (unique, 0x10000055, 4) | inferred |
| 51 | 0x3497c8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 52 | 0x3497c8 | (unique, 0x34700, 4) = (unique, 0x10000055, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000055, 4), (const, 0x1, 4) | exact |
| 53 | 0x3497c8 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 54 | 0x3497c8 | (unique, 0x34700, 4) = phi((unique, 0x10000055, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000055, 4), (unique, 0x34700, 4) | inferred |
| 55 | 0x3497cc | (unique, 0x26500, 4) = int_sright((unique, 0x10000100, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000100, 4), (const, 0x1, 4) | inferred |
| 56 | 0x3497cc | (unique, 0x10000100, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000100, 4) | (unique, 0x34700, 4) | inferred |
| 57 | 0x3497d0 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 58 | 0x3497d0 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000104, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000104, 8), (const, 0x21, 8) | inferred |
| 59 | 0x3497d0 | (unique, 0x10000104, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000104, 8) | (unique, 0x6bc00, 8) | inferred |
| 60 | 0x3497d8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 61 | 0x3497d8 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x132, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x132, 4) | inferred |
| 62 | 0x3497d8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x132, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x132, 4) | inferred |
| 63 | 0x3497d8 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x132, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x132, 4) | inferred |
| 64 | 0x3497d8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x132, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x132, 4) | inferred |
| 65 | 0x3497d8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x132, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x132, 4) | inferred |
| 66 | 0x3497d8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x132, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x132, 4) | inferred |
| 67 | 0x3497d8 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x132, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x132, 4) | inferred |
| 68 | 0x3497d8 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x132, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x132, 4) | inferred |
| 69 | 0x3497d8 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x132, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x132, 4) | inferred |
| 70 | 0x3497d8 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x132, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x132, 4) | inferred |
| 71 | 0x3497d8 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x132, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x132, 4) | inferred |
| 72 | 0x3497d8 | (unique, 0x100000a0, 8) = copy((ram, 0x990238, 8)) | (unique, 0x100000a0, 8) | (ram, 0x990238, 8) | inferred |
| 73 | 0x3497e4 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3497e4 | if ((unique, 0x31600, 1)) goto (ram, 0x349804, 1) |  | (ram, 0x349804, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x3497e4 | (unique, 0x100000b0, 4) = copy((unique, 0x100000a8, 4)) | (unique, 0x100000b0, 4) | (unique, 0x100000a8, 4) | inferred |
| 76 | 0x3497e4 | (unique, 0x100000c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x3497e8 | (register, 0x4010, 8) = int_sext((unique, 0x1000010c, 4)) | (register, 0x4010, 8) | (unique, 0x1000010c, 4) | inferred |
| 78 | 0x3497e8 | (unique, 0x1000010c, 4) = cast((unique, 0x100000a8, 4)) | (unique, 0x1000010c, 4) | (unique, 0x100000a8, 4) | inferred |
| 79 | 0x3497f4 | (ram, 0x31bd80, 8)((unique, 0x10000110, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000110, 8), (ram, 0x990238, 8), (r... | inferred |
| 80 | 0x3497f4 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x13c, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x13c, 4) | inferred |
| 81 | 0x3497f4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x13c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x13c, 4) | inferred |
| 82 | 0x3497f4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x13c, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x13c, 4) | inferred |
| 83 | 0x3497f4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x13c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x13c, 4) | inferred |
| 84 | 0x3497f4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x13c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x13c, 4) | inferred |
| 85 | 0x3497f4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x13c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x13c, 4) | inferred |
| 86 | 0x3497f4 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x13c, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x13c, 4) | inferred |
| 87 | 0x3497f4 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x13c, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x13c, 4) | inferred |
| 88 | 0x3497f4 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x13c, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x13c, 4) | inferred |
| 89 | 0x3497f4 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x13c, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x13c, 4) | inferred |
| 90 | 0x3497f4 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x13c, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x13c, 4) | inferred |
| 91 | 0x3497f4 | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x3497fc | (ram, 0x32dd10, 8)((unique, 0x10000118, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000118, 8) | inferred |
| 93 | 0x3497fc | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x13f, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x13f, 4) | inferred |
| 94 | 0x3497fc | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x13f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x13f, 4) | inferred |
| 95 | 0x3497fc | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x13f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x13f, 4) | inferred |
| 96 | 0x3497fc | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x13f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x13f, 4) | inferred |
| 97 | 0x3497fc | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x13f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x13f, 4) | inferred |
| 98 | 0x3497fc | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x13f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x13f, 4) | inferred |
| 99 | 0x3497fc | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x13f, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x13f, 4) | inferred |
| 100 | 0x3497fc | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x13f, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x13f, 4) | inferred |
| 101 | 0x3497fc | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x13f, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x13f, 4) | inferred |
| 102 | 0x3497fc | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x13f, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x13f, 4) | inferred |
| 103 | 0x3497fc | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x13f, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x13f, 4) | inferred |
| 104 | 0x3497fc | (unique, 0x10000118, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000a0, 8) | inferred |
| 105 | 0x349800 | (unique, 0x100000b4, 4) = copy((ram, 0x990244, 4)) | (unique, 0x100000b4, 4) | (ram, 0x990244, 4) | inferred |
| 106 | 0x349800 | (unique, 0x100000c8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x349810 | (unique, 0xb700, 8) = int_sext((unique, 0x10000128, 4)) | (unique, 0xb700, 8) | (unique, 0x10000128, 4) | inferred |
| 108 | 0x349810 | (unique, 0x1000012c, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x1000012c, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 109 | 0x349810 | (register, 0x40b8, 4) = phi((unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b4, 4)) | (register, 0x40b8, 4) | (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000... | inferred |
| 110 | 0x349810 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 111 | 0x349810 | (unique, 0x100000d0, 8) = phi((unique, 0x100000b8, 8), (unique, 0x100000c0, 8), (unique, 0x100000c8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000b8, 8), (unique, 0x100000c0, 8), (unique, 0x100000... | inferred |
| 112 | 0x349810 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 113 | 0x349810 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 114 | 0x349810 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 115 | 0x349810 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 116 | 0x349810 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 117 | 0x349810 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 118 | 0x349810 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 119 | 0x349810 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 120 | 0x349810 | (ram, 0x990238, 8) = copy((unique, 0x10000120, 8)) | (ram, 0x990238, 8) | (unique, 0x10000120, 8) | inferred |
| 121 | 0x349810 | (unique, 0x10000120, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000d0, 8) | inferred |
| 122 | 0x349810 | (unique, 0x10000128, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000128, 4) | (register, 0x40b8, 4) | inferred |
| 123 | 0x349810 | (unique, 0x22800, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x22800, 8) | (unique, 0x1000012c, 8) | inferred |
| 124 | 0x349818 | *((unique, 0x22800, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | exact |
| 125 | 0x349818 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 126 | 0x349818 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x153, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x153, 4) | inferred |
| 127 | 0x349818 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x155, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x155, 4) | inferred |
| 128 | 0x349818 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x153, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x153, 4) | inferred |
| 129 | 0x349818 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x155, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x155, 4) | inferred |
| 130 | 0x349818 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x153, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x153, 4) | inferred |
| 131 | 0x349818 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x155, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x155, 4) | inferred |
| 132 | 0x349818 | (ram, 0x990244, 4) = indirect((unique, 0x100000d8, 4), (const, 0x153, 4)) | (ram, 0x990244, 4) | (unique, 0x100000d8, 4), (const, 0x153, 4) | inferred |
| 133 | 0x349818 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x155, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x155, 4) | inferred |
| 134 | 0x349818 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x153, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x153, 4) | inferred |
| 135 | 0x349818 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x155, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x155, 4) | inferred |
| 136 | 0x349818 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x153, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x153, 4) | inferred |
| 137 | 0x349818 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x155, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x155, 4) | inferred |
| 138 | 0x349818 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x153, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x153, 4) | inferred |
| 139 | 0x349818 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x155, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x155, 4) | inferred |
| 140 | 0x349818 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x153, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x153, 4) | inferred |
| 141 | 0x349818 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x155, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x155, 4) | inferred |
| 142 | 0x349818 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x153, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x153, 4) | inferred |
| 143 | 0x349818 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x155, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x155, 4) | inferred |
| 144 | 0x349818 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x153, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x153, 4) | inferred |
| 145 | 0x349818 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x155, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x155, 4) | inferred |
| 146 | 0x349818 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x153, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x153, 4) | inferred |
| 147 | 0x349818 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x155, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x155, 4) | inferred |
| 148 | 0x349818 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 149 | 0x349818 | (unique, 0x100000d8, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000d8, 4) | (unique, 0x23d00, 4) | inferred |
| 150 | 0x34981c | *((unique, 0xef00, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5120, 4) | exact |
| 151 | 0x34981c | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 152 | 0x34981c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x157, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x157, 4) | inferred |
| 153 | 0x34981c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x159, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x159, 4) | inferred |
| 154 | 0x34981c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x157, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x157, 4) | inferred |
| 155 | 0x34981c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x159, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x159, 4) | inferred |
| 156 | 0x34981c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x157, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x157, 4) | inferred |
| 157 | 0x34981c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x159, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x159, 4) | inferred |
| 158 | 0x34981c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x157, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x157, 4) | inferred |
| 159 | 0x34981c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x159, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x159, 4) | inferred |
| 160 | 0x34981c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x157, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x157, 4) | inferred |
| 161 | 0x34981c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x159, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x159, 4) | inferred |
| 162 | 0x34981c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x157, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x157, 4) | inferred |
| 163 | 0x34981c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x159, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x159, 4) | inferred |
| 164 | 0x34981c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x157, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x157, 4) | inferred |
| 165 | 0x34981c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x159, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x159, 4) | inferred |
| 166 | 0x34981c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x157, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x157, 4) | inferred |
| 167 | 0x34981c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x159, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x159, 4) | inferred |
| 168 | 0x34981c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x157, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x157, 4) | inferred |
| 169 | 0x34981c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x159, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x159, 4) | inferred |
| 170 | 0x34981c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x157, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x157, 4) | inferred |
| 171 | 0x34981c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x159, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x159, 4) | inferred |
| 172 | 0x34981c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x157, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x157, 4) | inferred |
| 173 | 0x34981c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x159, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x159, 4) | inferred |
| 174 | 0x34981c | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 175 | 0x34981c | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 176 | 0x349820 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 177 | 0x349820 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 178 | 0x349820 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 179 | 0x349820 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 180 | 0x349820 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 181 | 0x349820 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 182 | 0x349820 | (ram, 0x9902ec, 4) = phi((unique, 0x100000dc, 4), (unique, 0x100000e0, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000dc, 4), (unique, 0x100000e0, 4), (ram, 0x9902ec, 4) | inferred |
| 183 | 0x349820 | (ram, 0x9902f0, 4) = phi((unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (ram, 0x9902f0, 4) | inferred |
| 184 | 0x349820 | (ram, 0x9902f4, 4) = phi((unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (ram, 0x9902f4, 4) | inferred |
| 185 | 0x349820 | (ram, 0x9902f8, 4) = phi((unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000f4, 4), (unique, 0x100000f8, 4), (ram, 0x9902f8, 4) | inferred |
| 186 | 0x349820 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 187 | 0x349838 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x349838 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 189 | 0x349838 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 190 | 0x349838 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 191 | 0x349838 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 192 | 0x349838 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 193 | 0x349838 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 194 | 0x349838 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 195 | 0x349838 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 196 | 0x349838 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 197 | 0x349838 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 198 | 0x349838 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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
    BB0["Block 0\n0x3496f4\n0x349734"]
    BB1["Block 1\n0x34978c\n0x349798"]
    BB2["Block 2\n0x34979c\n0x3497ac"]
    BB3["Block 3\n0x3497b0\n0x3497bc"]
    BB4["Block 4\n0x3497c0\n0x3497c8"]
    BB5["Block 5\n0x3497c8\n0x3497c8"]
    BB6["Block 6\n0x3497c8\n0x3497e4"]
    BB7["Block 7\n0x3497e8\n0x349800"]
    BB8["Block 8\n0x349810\n0x34981c"]
    BB9["Block 9\n0x349738\n0x349748"]
    BB10["Block 10\n0x34974c\n0x349754"]
    BB11["Block 11\n0x349758\n0x349760"]
    BB12["Block 12\n0x349764\n0x34976c"]
    BB13["Block 13\n0x349770\n0x349788"]
    BB14["Block 14\n0x349820\n0x349838"]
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
| 0 | 0x3496f4 | 0x349734 | 0 | 2 |
| 1 | 0x34978c | 0x349798 | 1 | 2 |
| 2 | 0x34979c | 0x3497ac | 1 | 1 |
| 3 | 0x3497b0 | 0x3497bc | 2 | 2 |
| 4 | 0x3497c0 | 0x3497c8 | 1 | 2 |
| 5 | 0x3497c8 | 0x3497c8 | 1 | 1 |
| 6 | 0x3497c8 | 0x3497e4 | 2 | 2 |
| 7 | 0x3497e8 | 0x349800 | 1 | 1 |
| 8 | 0x349810 | 0x34981c | 3 | 1 |
| 9 | 0x349738 | 0x349748 | 1 | 2 |
| 10 | 0x34974c | 0x349754 | 1 | 2 |
| 11 | 0x349758 | 0x349760 | 1 | 2 |
| 12 | 0x349764 | 0x34976c | 1 | 2 |
| 13 | 0x349770 | 0x349788 | 4 | 1 |
| 14 | 0x349820 | 0x349838 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3496f4\n0x349737"]
    BB1["Block 1\n0x349738\n0x34974b"]
    BB2["Block 2\n0x34974c\n0x349757"]
    BB3["Block 3\n0x349758\n0x349763"]
    BB4["Block 4\n0x349764\n0x34976f"]
    BB5["Block 5\n0x349770\n0x34978b"]
    BB6["Block 6\n0x34978c\n0x34979b"]
    BB7["Block 7\n0x34979c\n0x3497af"]
    BB8["Block 8\n0x3497b0\n0x3497bf"]
    BB9["Block 9\n0x3497c0\n0x3497e7"]
    BB10["Block 10\n0x3497e8\n0x349803"]
    BB11["Block 11\n0x349804\n0x34980b"]
    BB12["Block 12\n0x34980c\n0x34980f"]
    BB13["Block 13\n0x349810\n0x34981f"]
    BB14["Block 14\n0x349820\n0x34983b"]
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
| 0 | 0x3496f4 | 0x349737 | 17 |
| 1 | 0x349738 | 0x34974b | 5 |
| 2 | 0x34974c | 0x349757 | 3 |
| 3 | 0x349758 | 0x349763 | 3 |
| 4 | 0x349764 | 0x34976f | 3 |
| 5 | 0x349770 | 0x34978b | 7 |
| 6 | 0x34978c | 0x34979b | 4 |
| 7 | 0x34979c | 0x3497af | 5 |
| 8 | 0x3497b0 | 0x3497bf | 4 |
| 9 | 0x3497c0 | 0x3497e7 | 10 |
| 10 | 0x3497e8 | 0x349803 | 7 |
| 11 | 0x349804 | 0x34980b | 2 |
| 12 | 0x34980c | 0x34980f | 1 |
| 13 | 0x349810 | 0x34981f | 4 |
| 14 | 0x349820 | 0x34983b | 7 |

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
| parameter | v | GLdouble * |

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
    emu_glColor4dv["emu_glColor4dv"]
    malloc_callee["malloc"]
    emu_glColor4dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3497d8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3497f4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3497fc` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867328` | — | — | INDIRECTION | No | Yes |
| `0x889670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4dv | — | WRITE | Yes | Yes |
