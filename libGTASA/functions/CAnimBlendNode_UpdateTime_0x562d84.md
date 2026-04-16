# Function: `UpdateTime`

> **Qualified Name:** `CAnimBlendNode::UpdateTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562d84` |
| **Signature** | `bool UpdateTime(CAnimBlendNode * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x562d84` .. `0x562e8f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:24
DWARF DIE: 831bb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool UpdateTime(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562d84
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool UpdateTime(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: short | short
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* AnimBlendNode.cpp:24
   DWARF DIE: 831bb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool UpdateTime(CAnimBlendNode * this) */

bool __thiscall CAnimBlendNode::UpdateTime(CAnimBlendNode *this)

{
  ulong uVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendSequence *pCVar6;
  ulong uVar7;
  uint uVar8;
  float fVar9;
  
  pCVar5 = this->m_pAssociation;
  if ((pCVar5->m_bitsFlag & 1) == 0) {
    return false;
  }
  fVar9 = this->m_fTimeRemaining - pCVar5->m_fTimeStep;
  this->m_fTimeRemaining = fVar9;
  if (0.0 < fVar9) {
    return false;
  }
                    /* Begin: inline bool NextKeyFrameNoCalc(CAnimBlendNode * this)
                       Unresolved local var: bool hasLooped@[???] */
  pCVar6 = this->m_pSequence;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
  sVar2 = pCVar6->m_iNumKeyFrames;
  if (sVar2 < 2) {
    return false;
  }
  uVar8 = (uint)(ushort)this->m_iCurrentFrame;
  bVar4 = false;
  this->m_iPreviousFrame = this->m_iCurrentFrame;
  do {
    sVar3 = (short)uVar8 + 1;
    uVar7 = (ulong)(uint)(int)sVar3;
    this->m_iCurrentFrame = sVar3;
    if ((int)sVar2 <= (int)sVar3) {
      if (((byte)pCVar5->m_bitsFlag >> 1 & 1) == 0) {
        this->m_iCurrentFrame = (short)uVar8;
        this->m_fTimeRemaining = 0.0;
        return false;
      }
      uVar7 = 0;
      bVar4 = true;
      this->m_iCurrentFrame = 0;
    }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    uVar8 = (uint)uVar7;
    uVar1 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
    if ((pCVar6->m_bitsFlag & 2) == 0) {
      uVar1 = ((long)(int)uVar8 + (long)(int)uVar8 * 4) * 4;
    }
    fVar9 = fVar9 + *(float *)(pCVar6->m_pKeyFrames + uVar1 + 0x10);
    this->m_fTimeRemaining = fVar9;
  } while (fVar9 <= 0.0);
  sVar3 = (short)uVar7 + -1;
  sVar2 = sVar3 + sVar2;
  if (-1 < sVar3) {
    sVar2 = (short)uVar7 + -1;
  }
  this->m_iPreviousFrame = sVar2;
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562d84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562d88` | **LOAD** | `(unique, 0x100000fb, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x562d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562d8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x562d8c` | **CBRANCH** | `` | `(ram, 0x562d9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x562d8c` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x100000fb, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x562d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x562d98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x562d9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x562d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x562da0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x562da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562da4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 14 | `0x562dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x562dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x562db0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x562db0` | **CBRANCH** | `` | `(ram, 0x562dc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x562dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x562dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x562dc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x562dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x562dc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x562dc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x562dcc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 25 | `0x562dcc` | **CBRANCH** | `` | `(ram, 0x562ddc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x562dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x562dd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x562ddc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x562ddc` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x10000113, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x562ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x562ddc` | **CAST** | `(unique, 0x10000113, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 32 | `0x562de4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x562de8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x562dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 35 | `0x562dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x562df0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000039, 2), (const, 0x1, 2)` | Integer addition |
| 37 | `0x562df0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x562df0` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x562df0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x562df4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x562df4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000115, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x562df4` | **SUBPIECE** | `(unique, 0x10000039, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x562df4` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 44 | `0x562dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 45 | `0x562dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x562e00` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x562e00` | **CBRANCH** | `` | `(ram, 0x562e18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x562e04` | **LOAD** | `(unique, 0x100000fd, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x562e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x562e04` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000fd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x562e08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x562e08` | **CBRANCH** | `` | `(ram, 0x562e7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x562e08` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x562e08` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x562e0c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x562e10` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x562e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x562e14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x562e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x562e18` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x562e18` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x562e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x562e1c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x562e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x562e20` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000119, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x562e20` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x562e20` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 68 | `0x562e24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000011d, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x562e24` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 70 | `0x562e24` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4080, 8), (unique, 0xb900, 8)` | Integer addition |
| 71 | `0x562e24` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 72 | `0x562e28` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x5, 8)` | Left bit shift |
| 73 | `0x562e28` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4068, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 74 | `0x562e28` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 75 | `0x562e28` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 76 | `0x562e28` | **INT_OR** | `(register, 0x4088, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 77 | `0x562e2c` | **INT_MULT** | `(register, 0x4080, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 78 | `0x562e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000037, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 79 | `0x562e30` | **INT_AND** | `(unique, 0x10000037, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 80 | `0x562e34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x562e34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x562e34` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 83 | `0x562e34` | **COPY** | `(unique, 0x10000107, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 84 | `0x562e3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x562e3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 86 | `0x562e3c` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 87 | `0x562e3c` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x562e44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 89 | `0x562e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x562e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x562e50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 92 | `0x562e50` | **CBRANCH** | `` | `(ram, 0x562df0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x562e54` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000005c, 2), (const, 0xffff, 2)` | Integer addition |
| 94 | `0x562e5c` | **SUBPIECE** | `(unique, 0x1000005c, 2)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x562e60` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x1000005c, 2), (const, 0xffff, 2)` | Integer addition |
| 96 | `0x562e64` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer addition |
| 97 | `0x562e68` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 98 | `0x562e6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 99 | `0x562e6c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000010f, 2), (unique, 0x10000111, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x562e6c` | **COPY** | `(unique, 0x1000010f, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 101 | `0x562e6c` | **COPY** | `(unique, 0x10000111, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 102 | `0x562e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 103 | `0x562e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x562e78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x562e78` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 106 | `0x562e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2)` | Store value to memory address |
| 107 | `0x562e80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x562e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x562e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x562e8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x562e8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4050, 8) | ? | — | 58 | 519 | 461 |
| uVar7 | (register, 0x4068, 8) | ? | — | 156 | 499 | 343 |
| uVar7 | (register, 0x4068, 8) | ? | — | 102 | 401 | 299 |
| uVar7 | (register, 0x4068, 8) | ? | — | 128 | 401 | 273 |
| bVar4 | (register, 0x4040, 1) | ? | — | 360 | 504 | 144 |
| bVar4 | (register, 0x4040, 1) | ? | — | 502 | 504 | 2 |
| bVar4 | (register, 0x4040, 1) | ? | — | 502 | 503 | 1 |
| bVar4 | (register, 0x4040, 1) | ? | — | 504 | 505 | 1 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1 | 516 | 515 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 254 | 484 | 230 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 60 | 233 | 173 |
| sVar2 | (unique, 0x1000010f, 2) | ? | — | 484 | 530 | 46 |
| sVar2 | (unique, 0x10000111, 2) | ? | — | 484 | 531 | 47 |
| sVar3 | (unique, 0x7c800, 2) | ? | — | 96 | 114 | 18 |
| sVar3 | (unique, 0x7c800, 2) | ? | — | 215 | 241 | 26 |
| this | (register, 0x4000, 8) | ? | — | 506 | 524 | 18 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 307 | 520 | 213 |
| uVar1 | (unique, 0x100000ff, 8) | ? | — | 307 | 528 | 221 |
| uVar1 | (unique, 0x10000107, 8) | ? | — | 307 | 529 | 222 |
| uVar8 | (register, 0x4068, 4) | ? | — | 394 | 535 | 141 |
| uVar8 | (register, 0x4070, 4) | ? | — | 451 | 478 | 27 |
| uVar8 | (register, 0x4070, 4) | ? | — | 82 | 451 | 369 |
| fVar9 | (register, 0x5000, 4) | ? | — | 192 | 415 | 223 |
| fVar9 | (register, 0x5000, 4) | ? | — | 28 | 415 | 387 |
| fVar9 | (register, 0x5000, 4) | ? | — | 192 | 415 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4068, 8) | 0x562e18 | SUBPIECE@0x562e20, INT_LEFT@0x562e28, INT_RIGHT@0x562e28, SUBPIECE@0x562e5c |
| bVar4 | (register, 0x4040, 1) | 0x562e18 | MULTIEQUAL@0x562df0, COPY@0x562e78 |
| bVar4 | (register, 0x4040, 1) | 0x562df0 | MULTIEQUAL@0x562e18 |
| sVar2 | (unique, 0x3b200, 2) | 0x562e6c | STORE@0x562e70 |
| uVar1 | (unique, 0x3b500, 8) | 0x562e34 | INT_ADD@0x562e3c |
| uVar8 | (register, 0x4070, 4) | 0x562df0 | SUBPIECE@0x562df4 |
| fVar9 | (register, 0x5000, 4) | 0x562df0 | FLOAT_ADD@0x562e44 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 78

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562d84 | — |
| block_1 | BlockNode | B1 | 0x562d90 | — |
| block_2 | BlockNode | B2 | 0x562d9c | — |
| block_3 | BlockNode | B3 | 0x562dc0 | — |
| block_4 | BlockNode | B4 | 0x562dd0 | — |
| block_5 | BlockNode | B5 | 0x562ddc | — |
| block_6 | BlockNode | B6 | 0x562df0 | — |
| block_7 | BlockNode | B7 | 0x562e04 | — |
| block_8 | BlockNode | B8 | 0x562e7c | — |
| block_9 | BlockNode | B9 | 0x562e0c | — |
| block_10 | BlockNode | B10 | 0x562e18 | — |
| block_11 | BlockNode | B11 | 0x562e34 | — |
| block_12 | BlockNode | B12 | 0x562e34 | — |
| block_13 | BlockNode | B13 | 0x562e54 | — |
| block_14 | BlockNode | B14 | 0x562e6c | — |
| block_15 | BlockNode | B15 | 0x562e6c | — |
| block_16 | BlockNode | B16 | 0x562db4 | — |
| stmt_0 | StmtNode | load | 0x562d84 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562d84 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x562d88 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fb, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562d88 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562d8c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x562d8c | 5 |
| expr_11 | ExprNode | None (ram, 0x562d9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x562d8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 1) (unique, 0x100000fb, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | return | 0x562d98 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x562d98 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | load | 0x562d9c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x562d9c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | load | 0x562da0 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562da0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562da4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x562dac | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x562dac | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x562db0 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x562db0 | 17 |
| expr_35 | ExprNode | None (ram, 0x562dc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | return | 0x562dbc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x562dbc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | load | 0x562dc0 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x562dc0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x562dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x562dc4 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x6, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x562dcc | 24 |
| expr_49 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x562dcc | 25 |
| expr_51 | ExprNode | None (ram, 0x562ddc, 1), (unique, 0x2200, 1) | — | — |
| stmt_52 | StmtNode | return | 0x562dd8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x562dd8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x562ddc | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562ddc | 29 |
| expr_59 | ExprNode | (register, 0x4070, 4) (unique, 0x10000113, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x562ddc | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x562ddc | 31 |
| expr_63 | ExprNode | (unique, 0x10000113, 2) (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x562de4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x562de8 | 33 |
| expr_67 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | store | 0x562dec | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x562dec | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x562df0 | 36 |
| expr_73 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000039, 2), (const, 0x1, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x562df0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x562df0 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4068, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x562df0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x562df4 | 40 |
| expr_81 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x562df4 | 41 |
| expr_83 | ExprNode | (register, 0x4068, 8) (unique, 0x10000115, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x562df4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000039, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x562df4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000115, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_88 | StmtNode | store | 0x562dfc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x562dfc | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562e00 | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x562e00 | 47 |
| expr_95 | ExprNode | None (ram, 0x562e18, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | load | 0x562e04 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fd, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x562e04 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x562e04 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000fd, 2), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x562e08 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x562e08 | 52 |
| expr_105 | ExprNode | None (ram, 0x562e7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x562e08 | 53 |
| expr_107 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x562e08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x562e0c | 55 |
| expr_111 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x562e10 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x562e14 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x562e14 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x562e18 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562e18 | 60 |
| expr_121 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562e18 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x562e18 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x562e1c | 63 |
| expr_127 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562e1c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x562e20 | 65 |
| expr_131 | ExprNode | (register, 0x4080, 8) (unique, 0x10000119, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x562e20 | 66 |
| expr_133 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x562e20 | 67 |
| expr_135 | ExprNode | (unique, 0x10000119, 4) (register, 0x4068, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x562e24 | 68 |
| expr_137 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000011d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x562e24 | 69 |
| expr_139 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x562e24 | 70 |
| expr_141 | ExprNode | (unique, 0x22800, 8) (register, 0x4080, 8), (unique, 0xb900, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x562e24 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011d, 4) (register, 0x4068, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x562e28 | 72 |
| expr_145 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x562e28 | 73 |
| expr_147 | ExprNode | (unique, 0x67600, 8) (register, 0x4068, 8), (const, 0x1f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562e28 | 74 |
| expr_149 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562e28 | 75 |
| expr_151 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562e28 | 76 |
| expr_153 | ExprNode | (register, 0x4088, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x562e2c | 77 |
| expr_155 | ExprNode | (register, 0x4080, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x562e30 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x10000037, 2), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x562e30 | 79 |
| expr_159 | ExprNode | (unique, 0x10000037, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x562e34 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x562e34 | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562e34 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4088, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562e34 | 83 |
| expr_167 | ExprNode | (unique, 0x10000107, 8) (register, 0x4080, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x562e3c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4078, 8), (unique, 0x100000d1, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | load | 0x562e3c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x562e3c | 86 |
| expr_173 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x562e3c | 87 |
| expr_175 | ExprNode | (unique, 0x10000121, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x562e44 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | store | 0x562e4c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x562e4c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x562e50 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x562e50 | 92 |
| expr_185 | ExprNode | None (ram, 0x562df0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x562e54 | 93 |
| expr_187 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000005c, 2), (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x562e5c | 94 |
| expr_189 | ExprNode | (unique, 0x1000005c, 2) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x562e60 | 95 |
| expr_191 | ExprNode | (unique, 0x23d00, 2) (unique, 0x1000005c, 2), (const, 0xffff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x562e64 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 2) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x562e68 | 97 |
| expr_195 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x562e6c | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x562e6c | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000010f, 2), (unique, 0x10000111, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x562e6c | 100 |
| expr_201 | ExprNode | (unique, 0x1000010f, 2) (unique, 0x23d00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x562e6c | 101 |
| expr_203 | ExprNode | (unique, 0x10000111, 2) (unique, 0x23d00, 2) | — | — |
| stmt_204 | StmtNode | store | 0x562e70 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x562e70 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_208 | StmtNode | return | 0x562e78 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x562e78 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_212 | StmtNode | store | 0x562e80 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x562e80 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x562e84 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x562e84 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | return | 0x562e8c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x562e8c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562d84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x562d88 | (unique, 0x100000fb, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x562d88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 4 | 0x562d8c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 2) | inferred |
| 5 | 0x562d8c | if ((unique, 0x30c00, 1)) goto (ram, 0x562d9c, 1) |  | (ram, 0x562d9c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x562d8c | (unique, 0x10000034, 1) = int_and((unique, 0x100000fb, 2), (const, 0x1, 2)) | (unique, 0x10000034, 1) | (unique, 0x100000fb, 2), (const, 0x1, 2) | inferred |
| 7 | 0x562d98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x562d98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x562d9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x562d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 11 | 0x562da0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x562da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 13 | 0x562da4 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x562dac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x562dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x562db0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x562db0 | if ((unique, 0x2b00, 1)) goto (ram, 0x562dc0, 1) |  | (ram, 0x562dc0, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x562dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x562dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x562dc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x562dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x562dc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x562dc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 24 | 0x562dcc | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 25 | 0x562dcc | if ((unique, 0x2200, 1)) goto (ram, 0x562ddc, 1) |  | (ram, 0x562ddc, 1), (unique, 0x2200, 1) | inferred |
| 26 | 0x562dd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x562dd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x562ddc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x562ddc | (register, 0x4070, 4) = int_zext((unique, 0x10000113, 2)) | (register, 0x4070, 4) | (unique, 0x10000113, 2) | inferred |
| 30 | 0x562ddc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x562ddc | (unique, 0x10000113, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000113, 2) | (unique, 0x4a500, 2) | inferred |
| 32 | 0x562de4 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x562de8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x562dec | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 35 | 0x562dec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 36 | 0x562df0 | (unique, 0x7c800, 2) = (unique, 0x10000039, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000039, 2), (const, 0x1, 2) | exact |
| 37 | 0x562df0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x562df0 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4068, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4068, 4) | inferred |
| 39 | 0x562df0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 40 | 0x562df4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 41 | 0x562df4 | (register, 0x4068, 8) = int_zext((unique, 0x10000115, 4)) | (register, 0x4068, 8) | (unique, 0x10000115, 4) | inferred |
| 42 | 0x562df4 | (unique, 0x10000039, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x10000039, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 43 | 0x562df4 | (unique, 0x10000115, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000115, 4) | (unique, 0x7cb00, 4) | inferred |
| 44 | 0x562dfc | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 45 | 0x562dfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x562e00 | (unique, 0x2800, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 47 | 0x562e00 | if ((unique, 0x2800, 1)) goto (ram, 0x562e18, 1) |  | (ram, 0x562e18, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x562e04 | (unique, 0x100000fd, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000fd, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x562e04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 50 | 0x562e04 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000fd, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000fd, 2), (const, 0x0, 4) | inferred |
| 51 | 0x562e08 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 52 | 0x562e08 | if ((unique, 0x30c00, 1)) goto (ram, 0x562e7c, 1) |  | (ram, 0x562e7c, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x562e08 | (unique, 0x10000035, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 54 | 0x562e08 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 55 | 0x562e0c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x562e10 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x562e14 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 58 | 0x562e14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x562e18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x562e18 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 61 | 0x562e18 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 62 | 0x562e18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 63 | 0x562e1c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x562e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 65 | 0x562e20 | (register, 0x4080, 8) = int_sext((unique, 0x10000119, 4)) | (register, 0x4080, 8) | (unique, 0x10000119, 4) | inferred |
| 66 | 0x562e20 | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 67 | 0x562e20 | (unique, 0x10000119, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000119, 4) | (register, 0x4068, 4) | inferred |
| 68 | 0x562e24 | (unique, 0xb700, 8) = int_sext((unique, 0x1000011d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000011d, 4) | inferred |
| 69 | 0x562e24 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 70 | 0x562e24 | (unique, 0x22800, 8) = (register, 0x4080, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4080, 8), (unique, 0xb900, 8) | exact |
| 71 | 0x562e24 | (unique, 0x1000011d, 4) = cast((register, 0x4068, 4)) | (unique, 0x1000011d, 4) | (register, 0x4068, 4) | inferred |
| 72 | 0x562e28 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x5, 8) | inferred |
| 73 | 0x562e28 | (unique, 0x67600, 8) = int_right((register, 0x4068, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4068, 8), (const, 0x1f, 8) | inferred |
| 74 | 0x562e28 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 75 | 0x562e28 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 76 | 0x562e28 | (register, 0x4088, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4088, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 77 | 0x562e2c | (register, 0x4080, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4080, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 78 | 0x562e30 | (register, 0x108, 1) = int_equal((unique, 0x10000037, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000037, 2), (const, 0x0, 2) | inferred |
| 79 | 0x562e30 | (unique, 0x10000037, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000037, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 80 | 0x562e34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x562e34 | (unique, 0x3b500, 8) = phi((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 82 | 0x562e34 | (unique, 0x100000ff, 8) = copy((register, 0x4088, 8)) | (unique, 0x100000ff, 8) | (register, 0x4088, 8) | inferred |
| 83 | 0x562e34 | (unique, 0x10000107, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000107, 8) | (register, 0x4080, 8) | inferred |
| 84 | 0x562e3c | (unique, 0xc000, 8) = ptradd((register, 0x4078, 8), (unique, 0x100000d1, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (unique, 0x100000d1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x562e3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 86 | 0x562e3c | (unique, 0x100000d1, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x100000d1, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 87 | 0x562e3c | (unique, 0x10000121, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000121, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x562e44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x562e4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x562e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 91 | 0x562e50 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x562e50 | if ((unique, 0x2b00, 1)) goto (ram, 0x562df0, 1) |  | (ram, 0x562df0, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x562e54 | (unique, 0x7c800, 2) = (unique, 0x1000005c, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x1000005c, 2), (const, 0xffff, 2) | exact |
| 94 | 0x562e5c | (unique, 0x1000005c, 2) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 2) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 95 | 0x562e60 | (unique, 0x23d00, 2) = (unique, 0x1000005c, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (unique, 0x1000005c, 2), (const, 0xffff, 2) | exact |
| 96 | 0x562e64 | (unique, 0x23d00, 2) = (unique, 0x7c800, 2) + (unique, 0x4bb00, 2) | (unique, 0x23d00, 2) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | exact |
| 97 | 0x562e68 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 98 | 0x562e6c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 99 | 0x562e6c | (unique, 0x3b200, 2) = phi((unique, 0x1000010f, 2), (unique, 0x10000111, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000010f, 2), (unique, 0x10000111, 2) | inferred |
| 100 | 0x562e6c | (unique, 0x1000010f, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x1000010f, 2) | (unique, 0x23d00, 2) | inferred |
| 101 | 0x562e6c | (unique, 0x10000111, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x10000111, 2) | (unique, 0x23d00, 2) | inferred |
| 102 | 0x562e70 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 103 | 0x562e70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 104 | 0x562e78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x562e78 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 106 | 0x562e80 | *((unique, 0xbe00, 8)) = (unique, 0x10000039, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000039, 2) | exact |
| 107 | 0x562e80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 108 | 0x562e84 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 109 | 0x562e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 110 | 0x562e8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x562e8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x562d84\n0x562d8c"]
    BB1["Block 1\n0x562d90\n0x562d98"]
    BB2["Block 2\n0x562d9c\n0x562db0"]
    BB3["Block 3\n0x562dc0\n0x562dcc"]
    BB4["Block 4\n0x562dd0\n0x562dd8"]
    BB5["Block 5\n0x562ddc\n0x562dec"]
    BB6["Block 6\n0x562df0\n0x562e00"]
    BB7["Block 7\n0x562e04\n0x562e08"]
    BB8["Block 8\n0x562e7c\n0x562e8c"]
    BB9["Block 9\n0x562e0c\n0x562e14"]
    BB10["Block 10\n0x562e18\n0x562e34"]
    BB11["Block 11\n0x562e34\n0x562e34"]
    BB12["Block 12\n0x562e34\n0x562e50"]
    BB13["Block 13\n0x562e54\n0x562e6c"]
    BB14["Block 14\n0x562e6c\n0x562e6c"]
    BB15["Block 15\n0x562e6c\n0x562e78"]
    BB16["Block 16\n0x562db4\n0x562dbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562d84 | 0x562d8c | 0 | 2 |
| 1 | 0x562d90 | 0x562d98 | 1 | 0 |
| 2 | 0x562d9c | 0x562db0 | 1 | 2 |
| 3 | 0x562dc0 | 0x562dcc | 1 | 2 |
| 4 | 0x562dd0 | 0x562dd8 | 1 | 0 |
| 5 | 0x562ddc | 0x562dec | 1 | 1 |
| 6 | 0x562df0 | 0x562e00 | 2 | 2 |
| 7 | 0x562e04 | 0x562e08 | 1 | 2 |
| 8 | 0x562e7c | 0x562e8c | 1 | 0 |
| 9 | 0x562e0c | 0x562e14 | 1 | 1 |
| 10 | 0x562e18 | 0x562e34 | 2 | 2 |
| 11 | 0x562e34 | 0x562e34 | 1 | 1 |
| 12 | 0x562e34 | 0x562e50 | 2 | 2 |
| 13 | 0x562e54 | 0x562e6c | 1 | 2 |
| 14 | 0x562e6c | 0x562e6c | 1 | 1 |
| 15 | 0x562e6c | 0x562e78 | 2 | 0 |
| 16 | 0x562db4 | 0x562dbc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x562d84\n0x562d8f"]
    BB1["Block 1\n0x562d90\n0x562d9b"]
    BB2["Block 2\n0x562d9c\n0x562db3"]
    BB3["Block 3\n0x562db4\n0x562dbf"]
    BB4["Block 4\n0x562dc0\n0x562dcf"]
    BB5["Block 5\n0x562dd0\n0x562ddb"]
    BB6["Block 6\n0x562ddc\n0x562def"]
    BB7["Block 7\n0x562df0\n0x562e03"]
    BB8["Block 8\n0x562e04\n0x562e0b"]
    BB9["Block 9\n0x562e0c\n0x562e17"]
    BB10["Block 10\n0x562e18\n0x562e53"]
    BB11["Block 11\n0x562e54\n0x562e7b"]
    BB12["Block 12\n0x562e7c\n0x562e8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562d84 | 0x562d8f | 3 |
| 1 | 0x562d90 | 0x562d9b | 3 |
| 2 | 0x562d9c | 0x562db3 | 6 |
| 3 | 0x562db4 | 0x562dbf | 3 |
| 4 | 0x562dc0 | 0x562dcf | 4 |
| 5 | 0x562dd0 | 0x562ddb | 3 |
| 6 | 0x562ddc | 0x562def | 5 |
| 7 | 0x562df0 | 0x562e03 | 5 |
| 8 | 0x562e04 | 0x562e0b | 2 |
| 9 | 0x562e0c | 0x562e17 | 3 |
| 10 | 0x562e18 | 0x562e53 | 15 |
| 11 | 0x562e54 | 0x562e7b | 10 |
| 12 | 0x562e7c | 0x562e8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 12 | 13 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d78` | — | — | INDIRECTION | No | Yes |
| `0x8c5380` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

