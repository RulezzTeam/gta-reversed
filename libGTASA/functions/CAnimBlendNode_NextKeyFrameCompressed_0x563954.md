# Function: `NextKeyFrameCompressed`

> **Qualified Name:** `CAnimBlendNode::NextKeyFrameCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563954` |
| **Signature** | `bool NextKeyFrameCompressed(CAnimBlendNode * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x563954` .. `0x563a57` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:434
DWARF DIE: 833258
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool NextKeyFrameCompressed(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563954
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool NextKeyFrameCompressed(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcDeltasCompressed @ 0x563a58 | CAnimBlendNode
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

/* AnimBlendNode.cpp:434
   DWARF DIE: 833258
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool NextKeyFrameCompressed(CAnimBlendNode * this) */

bool __thiscall CAnimBlendNode::NextKeyFrameCompressed(CAnimBlendNode *this)

{
  ulong uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  CAnimBlendSequence *pCVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  float fVar9;
  
                    /* Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: int32 numKeys@[???] */
  pCVar5 = this->m_pSequence;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
  sVar3 = pCVar5->m_iNumKeyFrames;
  if (sVar3 < 2) {
    bVar8 = false;
  }
  else {
    fVar9 = this->m_fTimeRemaining;
    uVar2 = this->m_iCurrentFrame;
    uVar7 = (ulong)uVar2;
    bVar8 = false;
    uVar6 = (uint)uVar2;
    this->m_iPreviousFrame = uVar2;
    if (fVar9 <= 0.0) {
      do {
        sVar4 = (short)uVar6 + 1;
        uVar7 = (ulong)(uint)(int)sVar4;
        this->m_iCurrentFrame = sVar4;
        if ((int)sVar3 <= (int)sVar4) {
          if (((byte)this->m_pAssociation->m_bitsFlag >> 1 & 1) == 0) {
            this->m_iCurrentFrame = (short)uVar6;
            this->m_fTimeRemaining = 0.0;
            return false;
          }
          uVar7 = 0;
          bVar8 = true;
          this->m_iCurrentFrame = 0;
        }
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
        uVar6 = (uint)uVar7;
        uVar1 = -(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
        if ((pCVar5->m_bitsFlag & 2) == 0) {
          uVar1 = ((long)(int)uVar6 + (long)(int)uVar6 * 4) * 2;
        }
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
        fVar9 = fVar9 + (float)(int)*(short *)(pCVar5->m_pKeyFrames + uVar1 + 8) * 0.016666668;
        this->m_fTimeRemaining = fVar9;
      } while (fVar9 <= 0.0);
    }
    sVar4 = (short)uVar7 + -1;
    sVar3 = sVar4 + sVar3;
    if (-1 < sVar4) {
      sVar3 = (short)uVar7 + -1;
    }
    this->m_iPreviousFrame = sVar3;
    CalcDeltasCompressed(this);
  }
  return bVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563960` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x563960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563964` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56396c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 5 | `0x56396c` | **CBRANCH** | `` | `(ram, 0x563978, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x563970` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x563974` | **BRANCH** | `` | `(ram, 0x563a38, 1)` | Unconditional jump to target address |
| 8 | `0x563978` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x563978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56397c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x56397c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x56397c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x563984` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x56398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 15 | `0x56398c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x56398c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x563990` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 18 | `0x563990` | **CBRANCH** | `` | `(ram, 0x563a14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56399c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x5639a4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000005f, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x5639a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5639a4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5639a4` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5639a8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x5639a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000011b, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5639a8` | **SUBPIECE** | `(unique, 0x1000005f, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x5639a8` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 28 | `0x5639b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 29 | `0x5639b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5639b4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x5639b4` | **CBRANCH** | `` | `(ram, 0x5639d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5639b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5639b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5639bc` | **LOAD** | `(unique, 0x10000105, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x5639bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5639bc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000105, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x5639c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x5639c0` | **CBRANCH** | `` | `(ram, 0x563a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5639c0` | **INT_RIGHT** | `(unique, 0x1000005b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x5639c0` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005b, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x5639c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x5639c8` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x5639cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x5639cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5639d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x5639d0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5639d0` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5639d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5639d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x5639d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5639d8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000011f, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x5639d8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x5639d8` | **CAST** | `(unique, 0x1000011f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 54 | `0x5639dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000123, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x5639dc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x5639dc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb900, 8)` | Integer addition |
| 57 | `0x5639dc` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 58 | `0x5639e0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Left bit shift |
| 59 | `0x5639e0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x5639e0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 61 | `0x5639e0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)` | Bitwise AND |
| 62 | `0x5639e0` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 63 | `0x5639e4` | **INT_MULT** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer multiplication |
| 64 | `0x5639e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 65 | `0x5639e8` | **INT_AND** | `(unique, 0x1000005d, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 66 | `0x5639ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5639ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000107, 8), (unique, 0x1000010f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5639ec` | **COPY** | `(unique, 0x10000107, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 69 | `0x5639ec` | **COPY** | `(unique, 0x1000010f, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 70 | `0x5639f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (unique, 0x100000dd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5639f4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 72 | `0x5639f4` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 73 | `0x5639f4` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 74 | `0x563a00` | **INT2FLOAT** | `(unique, 0x10000021, 4)` | `(unique, 0x10000009, 4)` | P-code operation |
| 75 | `0x563a00` | **INT_SEXT** | `(unique, 0x10000009, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x563a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000021, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 77 | `0x563a04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x563a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x563a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x563a10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 81 | `0x563a10` | **CBRANCH** | `` | `(ram, 0x5639a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x563a14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x563a14` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x563a18` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000080, 2), (const, 0xffff, 2)` | Integer addition |
| 85 | `0x563a1c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x10000080, 2), (const, 0xffff, 2)` | Integer addition |
| 86 | `0x563a20` | **SUBPIECE** | `(unique, 0x10000080, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x563a24` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer addition |
| 88 | `0x563a28` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 89 | `0x563a2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 90 | `0x563a2c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000117, 2), (unique, 0x10000119, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x563a2c` | **COPY** | `(unique, 0x10000117, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 92 | `0x563a2c` | **COPY** | `(unique, 0x10000119, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 93 | `0x563a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 94 | `0x563a30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x563a34` | **CALL** | `` | `(ram, 0x563a58, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x563a38` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x563a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x563a44` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 99 | `0x563a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x563a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 101 | `0x563a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005f, 2)` | Store value to memory address |
| 102 | `0x563a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x563a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x563a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar8 | (register, 0x4098, 1) | ? | — | 505 | 738 | 233 |
| bVar8 | (register, 0x4098, 1) | ? | — | 735 | 738 | 3 |
| bVar8 | (register, 0x4098, 1) | ? | — | 738 | 739 | 1 |
| bVar8 | (register, 0x4098, 1) | ? | — | 739 | 746 | 7 |
| bVar8 | (register, 0x4098, 1) | ? | — | 739 | 745 | 6 |
| bVar8 | (register, 0x4098, 1) | ? | — | 743 | 745 | 2 |
| bVar8 | (register, 0x4098, 1) | ? | — | 743 | 744 | 1 |
| uVar7 | (register, 0x4050, 8) | ? | — | 540 | 732 | 192 |
| uVar7 | (register, 0x4050, 8) | ? | — | 57 | 540 | 483 |
| uVar7 | (register, 0x4050, 8) | ? | — | 158 | 540 | 382 |
| uVar7 | (register, 0x4050, 8) | ? | — | 102 | 539 | 437 |
| uVar7 | (register, 0x4050, 8) | ? | — | 130 | 539 | 409 |
| uVar6 | (register, 0x4050, 4) | ? | — | 522 | 679 | 157 |
| uVar6 | (register, 0x4050, 4) | ? | — | 528 | 773 | 245 |
| uVar6 | (register, 0x4060, 4) | ? | — | 679 | 707 | 28 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 17 | 757 | 740 |
| fVar9 | (register, 0x5000, 4) | ? | — | 207 | 592 | 385 |
| fVar9 | (register, 0x5000, 4) | ? | — | 50 | 592 | 542 |
| fVar9 | (register, 0x5000, 4) | ? | — | 207 | 592 | 385 |
| this | (register, 0x4000, 8) | ? | — | 267 | 762 | 495 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 96 | 114 | 18 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 229 | 252 | 23 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 265 | 713 | 448 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 19 | 244 | 225 |
| sVar3 | (unique, 0x10000117, 2) | ? | — | 713 | 769 | 56 |
| sVar3 | (unique, 0x10000119, 2) | ? | — | 713 | 770 | 57 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 56 | 522 | 466 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 380 | 758 | 378 |
| uVar1 | (unique, 0x10000107, 8) | ? | — | 380 | 767 | 387 |
| uVar1 | (unique, 0x1000010f, 8) | ? | — | 380 | 768 | 388 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar8 | (register, 0x4098, 1) | 0x563a38 | COPY@0x563a44 |
| bVar8 | (register, 0x4098, 1) | 0x563a14 | MULTIEQUAL@0x563a38 |
| bVar8 | (register, 0x4098, 1) | 0x5639d0 | MULTIEQUAL@0x5639a4, MULTIEQUAL@0x563a14 |
| bVar8 | (register, 0x4098, 1) | 0x5639a4 | MULTIEQUAL@0x5639d0 |
| uVar7 | (register, 0x4050, 8) | 0x563a14 | SUBPIECE@0x563a20 |
| uVar7 | (register, 0x4050, 8) | 0x5639d0 | SUBPIECE@0x5639d8, INT_LEFT@0x5639e0, INT_RIGHT@0x5639e0, MULTIEQUAL@0x563a14 |
| uVar6 | (register, 0x4060, 4) | 0x5639a4 | SUBPIECE@0x5639a8 |
| fVar9 | (register, 0x5000, 4) | 0x5639a4 | FLOAT_ADD@0x563a04 |
| sVar3 | (unique, 0x3b200, 2) | 0x563a2c | STORE@0x563a30 |
| uVar1 | (unique, 0x3b500, 8) | 0x5639ec | INT_ADD@0x5639f4 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 88

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563954 | — |
| block_1 | BlockNode | B1 | 0x563978 | — |
| block_2 | BlockNode | B2 | 0x563994 | — |
| block_3 | BlockNode | B3 | 0x5639a4 | — |
| block_4 | BlockNode | B4 | 0x5639b8 | — |
| block_5 | BlockNode | B5 | 0x563a38 | — |
| block_6 | BlockNode | B6 | 0x5639c4 | — |
| block_7 | BlockNode | B7 | 0x5639d0 | — |
| block_8 | BlockNode | B8 | 0x5639ec | — |
| block_9 | BlockNode | B9 | 0x5639ec | — |
| block_10 | BlockNode | B10 | 0x563a14 | — |
| block_11 | BlockNode | B11 | 0x563a2c | — |
| block_12 | BlockNode | B12 | 0x563a2c | — |
| block_13 | BlockNode | B13 | 0x563970 | — |
| block_14 | BlockNode | B14 | 0x563a38 | — |
| stmt_0 | StmtNode | load | 0x563960 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563960 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x563964 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563964 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56396c | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x56396c | 5 |
| expr_11 | ExprNode | None (ram, 0x563978, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x563970 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x563974 | 7 |
| expr_15 | ExprNode | None (ram, 0x563a38, 1) | — | — |
| stmt_16 | StmtNode | load | 0x563978 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x563978 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x56397c | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56397c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x56397c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x563984 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x56398c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x56398c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x56398c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x563990 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x563990 | 18 |
| expr_37 | ExprNode | None (ram, 0x563a14, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56399c | 19 |
| expr_39 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5639a4 | 20 |
| expr_41 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000005f, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5639a4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5639a4 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5639a4 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5639a8 | 24 |
| expr_49 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5639a8 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x1000011b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5639a8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005f, 2) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5639a8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5639b0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5639b0 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5639b4 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5639b4 | 31 |
| expr_63 | ExprNode | None (ram, 0x5639d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5639b8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5639b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5639bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000105, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5639bc | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x46, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5639bc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000105, 2), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5639c0 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x5639c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x563a48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5639c0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5639c0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005b, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5639c4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5639c8 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | store | 0x5639cc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5639cc | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5639d0 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5639d0 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5639d0 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5639d0 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5639d4 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5639d4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5639d8 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 8) (unique, 0x1000011f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5639d8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5639d8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011f, 4) (register, 0x4050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5639dc | 54 |
| expr_109 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000123, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5639dc | 55 |
| expr_111 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5639dc | 56 |
| expr_113 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb900, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5639dc | 57 |
| expr_115 | ExprNode | (unique, 0x10000123, 4) (register, 0x4050, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5639e0 | 58 |
| expr_117 | ExprNode | (unique, 0x67500, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5639e0 | 59 |
| expr_119 | ExprNode | (unique, 0x67600, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5639e0 | 60 |
| expr_121 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5639e0 | 61 |
| expr_123 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5639e0 | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5639e4 | 63 |
| expr_127 | ExprNode | (register, 0x4070, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5639e8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x1000005d, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5639e8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000005d, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x5639ec | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5639ec | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5639ec | 68 |
| expr_137 | ExprNode | (unique, 0x10000107, 8) (register, 0x4078, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5639ec | 69 |
| expr_139 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4070, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5639f4 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4068, 8), (unique, 0x100000dd, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x5639f4 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5639f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5639f4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000127, 8) (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x563a00 | 74 |
| expr_149 | ExprNode | (unique, 0x10000021, 4) (unique, 0x10000009, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x563a00 | 75 |
| expr_151 | ExprNode | (unique, 0x10000009, 4) (register, 0x5040, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x563a04 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000021, 4), (const, 0x3c888889, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x563a04 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | store | 0x563a0c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x563a0c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x563a10 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x563a10 | 81 |
| expr_163 | ExprNode | None (ram, 0x5639a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x563a14 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x563a14 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x563a18 | 84 |
| expr_169 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000080, 2), (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x563a1c | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 2) (unique, 0x10000080, 2), (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x563a20 | 86 |
| expr_173 | ExprNode | (unique, 0x10000080, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x563a24 | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 2) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x563a28 | 88 |
| expr_177 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x563a2c | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x563a2c | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000117, 2), (unique, 0x10000119, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x563a2c | 91 |
| expr_183 | ExprNode | (unique, 0x10000117, 2) (unique, 0x23d00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x563a2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000119, 2) (unique, 0x23d00, 2) | — | — |
| stmt_186 | StmtNode | store | 0x563a30 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x563a30 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_190 | StmtNode | call | 0x563a34 | 95 |
| expr_191 | ExprNode | None (ram, 0x563a58, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x563a38 | 96 |
| expr_193 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_194 | StmtNode | return | 0x563a44 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x563a44 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x563a44 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | return | 0x563a44 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | store | 0x563a4c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005f, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x563a4c | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x563a50 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x563a50 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563960 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x563960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x563964 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563964 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 4 | 0x56396c | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 5 | 0x56396c | if ((unique, 0x2200, 1)) goto (ram, 0x563978, 1) |  | (ram, 0x563978, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x563970 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x563974 | branch((ram, 0x563a38, 1)) |  | (ram, 0x563a38, 1) | inferred |
| 8 | 0x563978 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x563978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x56397c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x56397c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x56397c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x563984 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x56398c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 15 | 0x56398c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x56398c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 17 | 0x563990 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x563990 | if ((unique, 0x2800, 1)) goto (ram, 0x563a14, 1) |  | (ram, 0x563a14, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x56399c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x5639a4 | (unique, 0x7c800, 2) = (unique, 0x1000005f, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000005f, 2), (const, 0x1, 2) | exact |
| 21 | 0x5639a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x5639a4 | (register, 0x4060, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4060, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x5639a4 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 24 | 0x5639a8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 25 | 0x5639a8 | (register, 0x4050, 8) = int_zext((unique, 0x1000011b, 4)) | (register, 0x4050, 8) | (unique, 0x1000011b, 4) | inferred |
| 26 | 0x5639a8 | (unique, 0x1000005f, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 27 | 0x5639a8 | (unique, 0x1000011b, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000011b, 4) | (unique, 0x7cb00, 4) | inferred |
| 28 | 0x5639b0 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 29 | 0x5639b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5639b4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 31 | 0x5639b4 | if ((unique, 0x2800, 1)) goto (ram, 0x5639d0, 1) |  | (ram, 0x5639d0, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x5639b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5639b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x5639bc | (unique, 0x10000105, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000105, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x5639bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x46, 8) | inferred |
| 36 | 0x5639bc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000105, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000105, 2), (const, 0x0, 4) | inferred |
| 37 | 0x5639c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 38 | 0x5639c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x563a48, 1) |  | (ram, 0x563a48, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x5639c0 | (unique, 0x1000005b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000005b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 40 | 0x5639c0 | (unique, 0x1000005c, 1) = int_and((unique, 0x1000005b, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x1000005b, 1), (const, 0x1, 1) | inferred |
| 41 | 0x5639c4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x5639c8 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x5639cc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 44 | 0x5639cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5639d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x5639d0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 47 | 0x5639d0 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 48 | 0x5639d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5639d4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x5639d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5639d8 | (register, 0x4070, 8) = int_sext((unique, 0x1000011f, 4)) | (register, 0x4070, 8) | (unique, 0x1000011f, 4) | inferred |
| 52 | 0x5639d8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 53 | 0x5639d8 | (unique, 0x1000011f, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000011f, 4) | (register, 0x4050, 4) | inferred |
| 54 | 0x5639dc | (unique, 0xb700, 8) = int_sext((unique, 0x10000123, 4)) | (unique, 0xb700, 8) | (unique, 0x10000123, 4) | inferred |
| 55 | 0x5639dc | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 56 | 0x5639dc | (unique, 0x22800, 8) = (register, 0x4070, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb900, 8) | exact |
| 57 | 0x5639dc | (unique, 0x10000123, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000123, 4) | (register, 0x4050, 4) | inferred |
| 58 | 0x5639e0 | (unique, 0x67500, 8) = int_left((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5639e0 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 60 | 0x5639e0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 61 | 0x5639e0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff000000000, 8) | inferred |
| 62 | 0x5639e0 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 63 | 0x5639e4 | (register, 0x4070, 8) = int_mult((unique, 0x22800, 8), (const, 0x2, 8)) | (register, 0x4070, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | inferred |
| 64 | 0x5639e8 | (register, 0x108, 1) = int_equal((unique, 0x1000005d, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000005d, 2), (const, 0x0, 2) | inferred |
| 65 | 0x5639e8 | (unique, 0x1000005d, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000005d, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 66 | 0x5639ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5639ec | (unique, 0x3b500, 8) = phi((unique, 0x10000107, 8), (unique, 0x1000010f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000107, 8), (unique, 0x1000010f, 8) | inferred |
| 68 | 0x5639ec | (unique, 0x10000107, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000107, 8) | (register, 0x4078, 8) | inferred |
| 69 | 0x5639ec | (unique, 0x1000010f, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000010f, 8) | (register, 0x4070, 8) | inferred |
| 70 | 0x5639f4 | (unique, 0xbe00, 8) = ptradd((register, 0x4068, 8), (unique, 0x100000dd, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (unique, 0x100000dd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x5639f4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 72 | 0x5639f4 | (unique, 0x100000dd, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 73 | 0x5639f4 | (unique, 0x10000127, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000127, 8) | (unique, 0xbe00, 8) | inferred |
| 74 | 0x563a00 | (unique, 0x10000021, 4) = int2float((unique, 0x10000009, 4)) | (unique, 0x10000021, 4) | (unique, 0x10000009, 4) | inferred |
| 75 | 0x563a00 | (unique, 0x10000009, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000009, 4) | (register, 0x5040, 2) | inferred |
| 76 | 0x563a04 | (unique, 0x176400, 4) = float_mult((unique, 0x10000021, 4), (const, 0x3c888889, 4)) | (unique, 0x176400, 4) | (unique, 0x10000021, 4), (const, 0x3c888889, 4) | inferred |
| 77 | 0x563a04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x563a0c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x563a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 80 | 0x563a10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x563a10 | if ((unique, 0x2b00, 1)) goto (ram, 0x5639a4, 1) |  | (ram, 0x5639a4, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x563a14 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 83 | 0x563a14 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 84 | 0x563a18 | (unique, 0x7c800, 2) = (unique, 0x10000080, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x10000080, 2), (const, 0xffff, 2) | exact |
| 85 | 0x563a1c | (unique, 0x23d00, 2) = (unique, 0x10000080, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (unique, 0x10000080, 2), (const, 0xffff, 2) | exact |
| 86 | 0x563a20 | (unique, 0x10000080, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000080, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 87 | 0x563a24 | (unique, 0x23d00, 2) = (unique, 0x7c800, 2) + (unique, 0x4bb00, 2) | (unique, 0x23d00, 2) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | exact |
| 88 | 0x563a28 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 89 | 0x563a2c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 90 | 0x563a2c | (unique, 0x3b200, 2) = phi((unique, 0x10000117, 2), (unique, 0x10000119, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000117, 2), (unique, 0x10000119, 2) | inferred |
| 91 | 0x563a2c | (unique, 0x10000117, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x10000117, 2) | (unique, 0x23d00, 2) | inferred |
| 92 | 0x563a2c | (unique, 0x10000119, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x10000119, 2) | (unique, 0x23d00, 2) | inferred |
| 93 | 0x563a30 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 94 | 0x563a30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 95 | 0x563a34 | (ram, 0x563a58, 8)((register, 0x4000, 8)) |  | (ram, 0x563a58, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x563a38 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 97 | 0x563a44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x563a44 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 99 | 0x563a44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x563a44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 101 | 0x563a4c | *((unique, 0xbe00, 8)) = (unique, 0x1000005f, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005f, 2) | exact |
| 102 | 0x563a4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 103 | 0x563a50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 104 | 0x563a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x563954\n0x56396c"]
    BB1["Block 1\n0x563978\n0x563990"]
    BB2["Block 2\n0x563994\n0x5639a0"]
    BB3["Block 3\n0x5639a4\n0x5639b4"]
    BB4["Block 4\n0x5639b8\n0x5639c0"]
    BB5["Block 5\n0x563a38\n0x563a54"]
    BB6["Block 6\n0x5639c4\n0x5639cc"]
    BB7["Block 7\n0x5639d0\n0x5639ec"]
    BB8["Block 8\n0x5639ec\n0x5639ec"]
    BB9["Block 9\n0x5639ec\n0x563a10"]
    BB10["Block 10\n0x563a14\n0x563a2c"]
    BB11["Block 11\n0x563a2c\n0x563a2c"]
    BB12["Block 12\n0x563a2c\n0x563a34"]
    BB13["Block 13\n0x563970\n0x563974"]
    BB14["Block 14\n0x563a38\n0x563a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563954 | 0x56396c | 0 | 2 |
| 1 | 0x563978 | 0x563990 | 1 | 2 |
| 2 | 0x563994 | 0x5639a0 | 1 | 1 |
| 3 | 0x5639a4 | 0x5639b4 | 2 | 2 |
| 4 | 0x5639b8 | 0x5639c0 | 1 | 2 |
| 5 | 0x563a38 | 0x563a54 | 1 | 0 |
| 6 | 0x5639c4 | 0x5639cc | 1 | 1 |
| 7 | 0x5639d0 | 0x5639ec | 2 | 2 |
| 8 | 0x5639ec | 0x5639ec | 1 | 1 |
| 9 | 0x5639ec | 0x563a10 | 2 | 2 |
| 10 | 0x563a14 | 0x563a2c | 2 | 2 |
| 11 | 0x563a2c | 0x563a2c | 1 | 1 |
| 12 | 0x563a2c | 0x563a34 | 2 | 1 |
| 13 | 0x563970 | 0x563974 | 1 | 1 |
| 14 | 0x563a38 | 0x563a44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x563954\n0x56396f"]
    BB1["Block 1\n0x563970\n0x563977"]
    BB2["Block 2\n0x563978\n0x563993"]
    BB3["Block 3\n0x563994\n0x5639a3"]
    BB4["Block 4\n0x5639a4\n0x5639b7"]
    BB5["Block 5\n0x5639b8\n0x5639c3"]
    BB6["Block 6\n0x5639c4\n0x5639cf"]
    BB7["Block 7\n0x5639d0\n0x563a13"]
    BB8["Block 8\n0x563a14\n0x563a37"]
    BB9["Block 9\n0x563a38\n0x563a47"]
    BB10["Block 10\n0x563a48\n0x563a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563954 | 0x56396f | 7 |
| 1 | 0x563970 | 0x563977 | 2 |
| 2 | 0x563978 | 0x563993 | 7 |
| 3 | 0x563994 | 0x5639a3 | 4 |
| 4 | 0x5639a4 | 0x5639b7 | 5 |
| 5 | 0x5639b8 | 0x5639c3 | 3 |
| 6 | 0x5639c4 | 0x5639cf | 3 |
| 7 | 0x5639d0 | 0x563a13 | 17 |
| 8 | 0x563a14 | 0x563a37 | 9 |
| 9 | 0x563a38 | 0x563a47 | 4 |
| 10 | 0x563a48 | 0x563a57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x563a58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    NextKeyFrameCompressed["NextKeyFrameCompressed"]
    UpdateCompressed_caller["UpdateCompressed"]
    UpdateCompressed_caller --> NextKeyFrameCompressed
    CalcDeltasCompressed_callee["CalcDeltasCompressed"]
    NextKeyFrameCompressed -->|"call"| CalcDeltasCompressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCompressed` | `CAnimBlendNode` | `0x5636d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcDeltasCompressed` | `CAnimBlendNode` | `0x563a58` | `0x563a34` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875dc0` | — | — | INDIRECTION | No | Yes |
| `0x8c5490` | — | — | DATA | No | Yes |
| `0x563738` | CAnimBlendNode::UpdateCompressed | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendNode::NextKeyFrameCompressed | CAnimBlendNode | WRITE | Yes | Yes |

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

