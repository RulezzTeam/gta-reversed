# Function: `NextKeyFrame`

> **Qualified Name:** `CAnimBlendNode::NextKeyFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563114` |
| **Signature** | `bool NextKeyFrame(CAnimBlendNode * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x563114` .. `0x56329b` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:166
DWARF DIE: 832401
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool NextKeyFrame(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563114
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool NextKeyFrame(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: uint8 * | uint8
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendNode.cpp:166
   DWARF DIE: 832401
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool NextKeyFrame(CAnimBlendNode * this) */

bool __thiscall CAnimBlendNode::NextKeyFrame(CAnimBlendNode *this)

{
  uint8 *puVar1;
  uint8 *puVar2;
  ulong uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  ulong uVar8;
  CAnimBlendSequence *pCVar9;
  uint uVar10;
  ulong uVar11;
  bool bVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
                    /* Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: int32 numKeys@[???] */
  pCVar9 = this->m_pSequence;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
  uVar5 = pCVar9->m_iNumKeyFrames;
  if ((short)uVar5 < 2) {
    bVar12 = false;
  }
  else {
    fVar13 = this->m_fTimeRemaining;
    uVar4 = this->m_iCurrentFrame;
    uVar11 = (ulong)uVar4;
    bVar12 = false;
    uVar10 = (uint)uVar4;
    this->m_iPreviousFrame = uVar4;
    if (fVar13 <= 0.0) {
      do {
        sVar7 = (short)uVar10 + 1;
        uVar11 = (ulong)(uint)(int)sVar7;
        this->m_iCurrentFrame = sVar7;
        if ((int)(short)uVar5 <= (int)sVar7) {
          if (((byte)this->m_pAssociation->m_bitsFlag >> 1 & 1) == 0) {
            this->m_iCurrentFrame = (short)uVar10;
            this->m_fTimeRemaining = 0.0;
            return false;
          }
          uVar11 = 0;
          bVar12 = true;
          this->m_iCurrentFrame = 0;
        }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
        uVar10 = (uint)uVar11;
        uVar3 = -(uVar11 >> 0x1f) & 0xffffffe000000000 | uVar11 << 5;
        if ((pCVar9->m_bitsFlag & 2) == 0) {
          uVar3 = ((long)(int)uVar10 + (long)(int)uVar10 * 4) * 4;
        }
        fVar13 = *(float *)(pCVar9->m_pKeyFrames + uVar3 + 0x10) + fVar13;
        this->m_fTimeRemaining = fVar13;
      } while (fVar13 <= 0.0);
    }
    uVar6 = (uint)uVar11 - 1;
    uVar10 = (uint)uVar5 + (uVar6 & 0xffff);
    if (-1 < (short)uVar6) {
      uVar10 = ((uint)uVar11 & 0xffff) + 0xffff;
    }
    sVar7 = (short)uVar10;
    this->m_iPreviousFrame = sVar7;
                    /* Begin: inline void CalcDeltas(CAnimBlendNode * this) */
    if ((pCVar9->m_bitsFlag & 1) != 0) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
      uVar3 = -(uVar11 >> 0xf & 1) & 0xffffffffffe00000 | (uVar11 & 0xffff) << 5;
      uVar8 = -((ulong)(uVar10 >> 0xf) & 1) & 0xffffffffffe00000 | ((ulong)uVar10 & 0xffff) << 5;
      if ((pCVar9->m_bitsFlag & 2) == 0) {
        uVar3 = ((long)(short)uVar11 + (long)(short)uVar11 * 4) * 4;
        uVar8 = ((long)sVar7 + (long)sVar7 * 4) * 4;
      }
      puVar1 = pCVar9->m_pKeyFrames + uVar8;
      puVar2 = pCVar9->m_pKeyFrames + uVar3;
      uVar14 = *(undefined8 *)puVar1;
      uVar15 = *(undefined8 *)(puVar1 + 8);
      uVar16 = *(undefined8 *)puVar2;
      uVar17 = *(undefined8 *)(puVar2 + 8);
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???] */
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
      fVar13 = (float)NEON_fminnm((float)uVar14 * (float)uVar16 +
                                  (float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar16 >> 0x20) +
                                  (float)uVar15 * (float)uVar17 +
                                  (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar17 >> 0x20),
                                  0x3f800000);
      fVar13 = acosf(fVar13);
      this->m_fTheta = fVar13;
      if (fVar13 == 0.0) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = sinf(fVar13);
        fVar13 = 1.0 / fVar13;
      }
      this->m_fOOSinTheta = fVar13;
    }
  }
  return bVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x563128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56312c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x56312c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x563134` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100001bd, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 5 | `0x563134` | **CBRANCH** | `` | `(ram, 0x563140, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x563134` | **CAST** | `(unique, 0x100001bd, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 7 | `0x563138` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x56313c` | **BRANCH** | `` | `(ram, 0x563288, 1)` | Unconditional jump to target address |
| 9 | `0x563140` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x563140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x563144` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x563144` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x563144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x563148` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4bb00, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x56314c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x563154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 17 | `0x563154` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x563154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x563158` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 20 | `0x563158` | **CBRANCH** | `` | `(ram, 0x5631cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x56315c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100001bf, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x56315c` | **CAST** | `(unique, 0x100001bf, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 23 | `0x563164` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000079, 2), (const, 0x1, 2)` | Integer addition |
| 24 | `0x563164` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x563164` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x563164` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x563168` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x563168` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001c1, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x563168` | **SUBPIECE** | `(unique, 0x10000079, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x563168` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 31 | `0x563170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 32 | `0x563170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x563174` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x563174` | **CBRANCH** | `` | `(ram, 0x563190, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x563178` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x563178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56317c` | **LOAD** | `(unique, 0x10000163, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x56317c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56317c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000163, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x563180` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x563180` | **CBRANCH** | `` | `(ram, 0x563270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x563180` | **INT_RIGHT** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x563180` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000073, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x563184` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x563188` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x56318c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x56318c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x563190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x563190` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x563190` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x563190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x563194` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x563194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x563198` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x100001c5, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x563198` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x563198` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 57 | `0x56319c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001c9, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x56319c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 59 | `0x56319c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xb900, 8)` | Integer addition |
| 60 | `0x56319c` | **CAST** | `(unique, 0x100001c9, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 61 | `0x5631a0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Left bit shift |
| 62 | `0x5631a0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 63 | `0x5631a0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 64 | `0x5631a0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 65 | `0x5631a0` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 66 | `0x5631a4` | **INT_MULT** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 67 | `0x5631a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000075, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 68 | `0x5631a8` | **INT_AND** | `(unique, 0x10000075, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 69 | `0x5631ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5631ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5631ac` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 72 | `0x5631ac` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 73 | `0x5631b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (unique, 0x1000011b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5631b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 75 | `0x5631b4` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 76 | `0x5631b4` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x5631bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 78 | `0x5631c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x5631c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5631c8` | **CBRANCH** | `` | `(ram, 0x563164, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5631c8` | **FLOAT_LESSEQUAL** | `(unique, 0x100000b1, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 82 | `0x5631cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 83 | `0x5631cc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x5631cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5631cc` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5631d4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x5631d8` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 88 | `0x5631d8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x9700, 4), (const, 0xffff, 4)` | Integer addition |
| 89 | `0x5631dc` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x5631dc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer addition |
| 91 | `0x5631e0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 92 | `0x5631e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5631e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x5631e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5631e4` | **COPY** | `(unique, 0x10000185, 4)` | `(unique, 0x22400, 4)` | Direct copy/assignment of a value |
| 96 | `0x5631e4` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x22400, 4)` | Direct copy/assignment of a value |
| 97 | `0x5631e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 98 | `0x5631e8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x5631e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5631ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x5631ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5631f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000077, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 103 | `0x5631f0` | **CBRANCH** | `` | `(ram, 0x563288, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5631f0` | **INT_AND** | `(unique, 0x10000077, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 105 | `0x5631f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x5631f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5631f8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x74a00, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x5631fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 109 | `0x5631fc` | **INT_AND** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 110 | `0x563200` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x563200` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x563204` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000095, 8), (const, 0x5, 8)` | Left bit shift |
| 113 | `0x563204` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000058, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x563204` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 115 | `0x563204` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 116 | `0x563204` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 117 | `0x563204` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 118 | `0x563204` | **INT_RIGHT** | `(unique, 0x10000058, 4)` | `(unique, 0x3b200, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 119 | `0x563204` | **INT_AND** | `(unique, 0x10000095, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 120 | `0x563208` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x74a00, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x563208` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 122 | `0x563208` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xb900, 8)` | Integer addition |
| 123 | `0x56320c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000a5, 8), (const, 0x5, 8)` | Left bit shift |
| 124 | `0x56320c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 125 | `0x56320c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 126 | `0x56320c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 127 | `0x56320c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 128 | `0x56320c` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 129 | `0x56320c` | **INT_AND** | `(unique, 0x100000a5, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 130 | `0x563210` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x563210` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 132 | `0x563210` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 133 | `0x563214` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 134 | `0x563218` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 135 | `0x56321c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x56321c` | **COPY** | `(unique, 0x1000018d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 137 | `0x56321c` | **COPY** | `(unique, 0x100001ad, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 138 | `0x563220` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018d, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x563220` | **MULTIEQUAL** | `(unique, 0x100000b2, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x563220` | **COPY** | `(unique, 0x10000195, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 141 | `0x563220` | **COPY** | `(unique, 0x100001b5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 142 | `0x563224` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100000b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x563228` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x56322c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 145 | `0x56322c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x56322c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 147 | `0x56322c` | **CAST** | `(unique, 0x100001d5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 148 | `0x56322c` | **CAST** | `(unique, 0x100001dd, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 149 | `0x563230` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 150 | `0x563230` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x563230` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 152 | `0x563230` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 153 | `0x563230` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 154 | `0x563238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x563238` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 156 | `0x563238` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x563238` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000165, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x563238` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x563238` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000016d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x563238` | **INT_RIGHT** | `(unique, 0x10000165, 8)` | `(unique, 0x100001f5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x563238` | **INT_RIGHT** | `(unique, 0x1000016d, 8)` | `(unique, 0x100001fd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x563238` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 163 | `0x563238` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 164 | `0x56323c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 165 | `0x56323c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 166 | `0x56323c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x56323c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000175, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x56323c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x56323c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000017d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x56323c` | **INT_RIGHT** | `(unique, 0x10000175, 8)` | `(unique, 0x10000205, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x56323c` | **INT_RIGHT** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000020d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x56323c` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 173 | `0x56323c` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 174 | `0x563240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 175 | `0x563248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 176 | `0x56324c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 177 | `0x563250` | **CALLOTHER** | `(unique, 0x10000215, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x563250` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| 179 | `0x563254` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 180 | `0x563258` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 181 | `0x56325c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x56325c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x563260` | **CBRANCH** | `` | `(ram, 0x563280, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 184 | `0x563264` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 185 | `0x563268` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 186 | `0x56326c` | **BRANCH** | `` | `(ram, 0x563284, 1)` | Unconditional jump to target address |
| 187 | `0x563274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000079, 2)` | Store value to memory address |
| 188 | `0x563274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x563278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x563278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x563280` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x563284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 193 | `0x563284` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x563284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x563288` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x563298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 197 | `0x563298` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 198 | `0x563298` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x563298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar12 | (register, 0x40a0, 1) | ? | — | 738 | 1158 | 420 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1155 | 1158 | 3 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1158 | 1159 | 1 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1159 | 1166 | 7 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1159 | 1165 | 6 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1163 | 1165 | 2 |
| bVar12 | (register, 0x40a0, 1) | ? | — | 1163 | 1164 | 1 |
| uVar11 | (register, 0x4048, 8) | ? | — | 327 | 1116 | 789 |
| uVar11 | (register, 0x4048, 8) | ? | — | 72 | 765 | 693 |
| uVar11 | (register, 0x4048, 8) | ? | — | 166 | 765 | 599 |
| uVar11 | (register, 0x4048, 8) | ? | — | 110 | 764 | 654 |
| uVar11 | (register, 0x4048, 8) | ? | — | 138 | 764 | 626 |
| uVar14 | (register, 0x5000, 8) | ? | — | 373 | 1213 | 840 |
| fVar13 | (register, 0x5000, 4) | ? | — | 202 | 1036 | 834 |
| fVar13 | (register, 0x5000, 4) | ? | — | 65 | 1036 | 971 |
| fVar13 | (register, 0x5000, 4) | ? | — | 202 | 1124 | 922 |
| fVar13 | (register, 0x5000, 4) | ? | — | 429 | 1217 | 788 |
| fVar13 | (register, 0x5000, 4) | ? | — | 429 | 1095 | 666 |
| fVar13 | (register, 0x5000, 4) | ? | — | 455 | 1101 | 646 |
| fVar13 | (register, 0x5000, 4) | ? | — | 448 | 1101 | 653 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1101 | 1102 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 447 | 448 | 1 |
| uVar16 | (register, 0x5040, 8) | ? | — | 383 | 1214 | 831 |
| uVar15 | (register, 0x5020, 8) | ? | — | 378 | 1215 | 837 |
| uVar17 | (register, 0x5060, 8) | ? | — | 388 | 1216 | 828 |
| this | (register, 0x4000, 8) | ? | — | 1167 | 1186 | 19 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 368 | 1211 | 843 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 361 | 1209 | 848 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 71 | 747 | 676 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 591 | 1178 | 587 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 368 | 588 | 220 |
| uVar3 | (unique, 0x1000018d, 8) | ? | — | 588 | 1197 | 609 |
| uVar3 | (unique, 0x10000195, 8) | ? | — | 588 | 1198 | 610 |
| uVar3 | (unique, 0x1000019d, 8) | ? | — | 591 | 1199 | 608 |
| uVar3 | (unique, 0x100001a5, 8) | ? | — | 591 | 1200 | 609 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 225 | 659 | 434 |
| uVar5 | (unique, 0x4bb00, 2) | ? | — | 25 | 1204 | 1179 |
| uVar8 | (unique, 0x100000b2, 8) | ? | — | 361 | 1125 | 764 |
| uVar8 | (unique, 0x100001ad, 8) | ? | — | 1125 | 1201 | 76 |
| uVar8 | (unique, 0x100001b5, 8) | ? | — | 1125 | 1202 | 77 |
| sVar7 | (unique, 0x74a00, 2) | ? | — | 272 | 647 | 375 |
| sVar7 | (unique, 0x7c800, 2) | ? | — | 104 | 122 | 18 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 269 | 1081 | 812 |
| uVar10 | (unique, 0x10000185, 4) | ? | — | 586 | 1195 | 609 |
| uVar10 | (unique, 0x10000189, 4) | ? | — | 586 | 1196 | 610 |
| uVar10 | (register, 0x4048, 4) | ? | — | 747 | 1053 | 306 |
| uVar10 | (register, 0x4048, 4) | ? | — | 753 | 1207 | 454 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1053 | 1109 | 56 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 23 | 1182 | 1159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar12 | (register, 0x40a0, 1) | 0x563288 | COPY@0x563298 |
| bVar12 | (register, 0x40a0, 1) | 0x5631cc | MULTIEQUAL@0x563288, MULTIEQUAL@0x563288 |
| bVar12 | (register, 0x40a0, 1) | 0x563190 | MULTIEQUAL@0x563164, MULTIEQUAL@0x5631cc |
| bVar12 | (register, 0x40a0, 1) | 0x563164 | MULTIEQUAL@0x563190 |
| uVar11 | (register, 0x4048, 8) | 0x5631cc | SUBPIECE@0x5631cc, SUBPIECE@0x563200, INT_AND@0x56320c, INT_RIGHT@0x56320c |
| uVar11 | (register, 0x4048, 8) | 0x563190 | SUBPIECE@0x563198, INT_LEFT@0x5631a0, INT_RIGHT@0x5631a0, MULTIEQUAL@0x5631cc |
| fVar13 | (register, 0x5000, 4) | 0x563164 | FLOAT_ADD@0x5631bc |
| fVar13 | (register, 0x5000, 4) | 0x563284 | STORE@0x563284 |
| uVar3 | (unique, 0x3b500, 8) | 0x5631ac | INT_ADD@0x5631b4 |
| uVar3 | (unique, 0x3b500, 8) | 0x563220 | PTRADD@0x563228 |
| uVar8 | (unique, 0x100000b2, 8) | 0x563220 | PTRADD@0x563224 |
| uVar10 | (unique, 0x3b200, 4) | 0x5631e4 | INT_ZEXT@0x5631e4, SUBPIECE@0x5631e8, INT_RIGHT@0x563204 |
| uVar10 | (register, 0x4060, 4) | 0x563164 | SUBPIECE@0x563168 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 145

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563114 | — |
| block_1 | BlockNode | B1 | 0x563140 | — |
| block_2 | BlockNode | B2 | 0x56315c | — |
| block_3 | BlockNode | B3 | 0x563164 | — |
| block_4 | BlockNode | B4 | 0x563178 | — |
| block_5 | BlockNode | B5 | 0x563270 | — |
| block_6 | BlockNode | B6 | 0x563184 | — |
| block_7 | BlockNode | B7 | 0x563190 | — |
| block_8 | BlockNode | B8 | 0x5631ac | — |
| block_9 | BlockNode | B9 | 0x5631ac | — |
| block_10 | BlockNode | B10 | 0x5631cc | — |
| block_11 | BlockNode | B11 | 0x5631e4 | — |
| block_12 | BlockNode | B12 | 0x5631e4 | — |
| block_13 | BlockNode | B13 | 0x5631f4 | — |
| block_14 | BlockNode | B14 | 0x56321c | — |
| block_15 | BlockNode | B15 | 0x563220 | — |
| block_16 | BlockNode | B16 | 0x563280 | — |
| block_17 | BlockNode | B17 | 0x563264 | — |
| block_18 | BlockNode | B18 | 0x563284 | — |
| block_19 | BlockNode | B19 | 0x563138 | — |
| block_20 | BlockNode | B20 | 0x563288 | — |
| stmt_0 | StmtNode | load | 0x563128 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563128 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56312c | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56312c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x563134 | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x100001bd, 2), (const, 0x2, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x563134 | 5 |
| expr_11 | ExprNode | None (ram, 0x563140, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x563134 | 6 |
| expr_13 | ExprNode | (unique, 0x100001bd, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x563138 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x56313c | 8 |
| expr_17 | ExprNode | None (ram, 0x563288, 1) | — | — |
| stmt_18 | StmtNode | load | 0x563140 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x563140 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x563144 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x563144 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x563144 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x563148 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x56314c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x563154 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x563154 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x563154 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x563158 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x563158 | 20 |
| expr_41 | ExprNode | None (ram, 0x5631cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56315c | 21 |
| expr_43 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100001bf, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x56315c | 22 |
| expr_45 | ExprNode | (unique, 0x100001bf, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x563164 | 23 |
| expr_47 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000079, 2), (const, 0x1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x563164 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x563164 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x563164 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x563168 | 27 |
| expr_55 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x563168 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x100001c1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x563168 | 29 |
| expr_59 | ExprNode | (unique, 0x10000079, 2) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x563168 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_62 | StmtNode | store | 0x563170 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x563170 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x563174 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x563174 | 34 |
| expr_69 | ExprNode | None (ram, 0x563190, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | load | 0x563178 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x563178 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x56317c | 37 |
| expr_75 | ExprNode | (unique, 0x10000163, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56317c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x46, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56317c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000163, 2), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x563180 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x563180 | 41 |
| expr_83 | ExprNode | None (ram, 0x563270, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x563180 | 42 |
| expr_85 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x563180 | 43 |
| expr_87 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000073, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x563184 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x563188 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | store | 0x56318c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x56318c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x563190 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x563190 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x563190 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x563190 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x563194 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x563194 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x563198 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (unique, 0x100001c5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x563198 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x563198 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c5, 4) (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56319c | 57 |
| expr_115 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001c9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56319c | 58 |
| expr_117 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56319c | 59 |
| expr_119 | ExprNode | (unique, 0x22800, 8) (register, 0x4070, 8), (unique, 0xb900, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56319c | 60 |
| expr_121 | ExprNode | (unique, 0x100001c9, 4) (register, 0x4048, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5631a0 | 61 |
| expr_123 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5631a0 | 62 |
| expr_125 | ExprNode | (unique, 0x67600, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5631a0 | 63 |
| expr_127 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5631a0 | 64 |
| expr_129 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5631a0 | 65 |
| expr_131 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5631a4 | 66 |
| expr_133 | ExprNode | (register, 0x4070, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5631a8 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x10000075, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5631a8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000075, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x5631ac | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5631ac | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5631ac | 71 |
| expr_143 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4078, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5631ac | 72 |
| expr_145 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4070, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5631b4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (unique, 0x1000011b, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | load | 0x5631b4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5631b4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5631b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5631bc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | store | 0x5631c4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5631c4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5631c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x563164, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5631c8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b1, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5631cc | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5631cc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5631cc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5631cc | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5631d4 | 86 |
| expr_173 | ExprNode | (unique, 0x7c800, 2) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5631d8 | 87 |
| expr_175 | ExprNode | (unique, 0x9700, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5631d8 | 88 |
| expr_177 | ExprNode | (unique, 0x22400, 4) (unique, 0x9700, 4), (const, 0xffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5631dc | 89 |
| expr_179 | ExprNode | (unique, 0x9700, 4) (unique, 0x78c00, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5631dc | 90 |
| expr_181 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5631e0 | 91 |
| expr_183 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x5631e4 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5631e4 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5631e4 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000185, 4), (unique, 0x10000189, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5631e4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 4) (unique, 0x22400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5631e4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000189, 4) (unique, 0x22400, 4) | — | — |
| stmt_194 | StmtNode | store | 0x5631e8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5631e8 | 98 |
| expr_197 | ExprNode | (unique, 0x74a00, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5631e8 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5631ec | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5631ec | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5631f0 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000077, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x5631f0 | 103 |
| expr_207 | ExprNode | None (ram, 0x563288, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5631f0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000077, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_210 | StmtNode | load | 0x5631f4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5631f4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5631f8 | 107 |
| expr_215 | ExprNode | (register, 0x4060, 8) (unique, 0x74a00, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5631fc | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x1000004a, 2), (const, 0x0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5631fc | 109 |
| expr_219 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x563200 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (unique, 0x7c400, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x563200 | 111 |
| expr_223 | ExprNode | (unique, 0x7c400, 2) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x563204 | 112 |
| expr_225 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000095, 8), (const, 0x5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x563204 | 113 |
| expr_227 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000058, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x563204 | 114 |
| expr_229 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x563204 | 115 |
| expr_231 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x563204 | 116 |
| expr_233 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x563204 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x563204 | 118 |
| expr_237 | ExprNode | (unique, 0x10000058, 4) (unique, 0x3b200, 4), (const, 0xf, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x563204 | 119 |
| expr_239 | ExprNode | (unique, 0x10000095, 8) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x563208 | 120 |
| expr_241 | ExprNode | (unique, 0xb500, 8) (unique, 0x74a00, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x563208 | 121 |
| expr_243 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x563208 | 122 |
| expr_245 | ExprNode | (unique, 0x22800, 8) (register, 0x4060, 8), (unique, 0xb900, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56320c | 123 |
| expr_247 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000a5, 8), (const, 0x5, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x56320c | 124 |
| expr_249 | ExprNode | (unique, 0x67600, 8) (register, 0x4048, 8), (const, 0xf, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56320c | 125 |
| expr_251 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56320c | 126 |
| expr_253 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56320c | 127 |
| expr_255 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56320c | 128 |
| expr_257 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56320c | 129 |
| expr_259 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4048, 8), (const, 0xffff, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x563210 | 130 |
| expr_261 | ExprNode | (unique, 0xb500, 8) (unique, 0x7c400, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x563210 | 131 |
| expr_263 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x563210 | 132 |
| expr_265 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb900, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x563214 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x563218 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x56321c | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x56321c | 136 |
| expr_273 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4060, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56321c | 137 |
| expr_275 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4068, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x563220 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x563220 | 139 |
| expr_279 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x563220 | 140 |
| expr_281 | ExprNode | (unique, 0x10000195, 8) (register, 0x4048, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x563220 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x563224 | 142 |
| expr_285 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x100000b2, 8), (const, ... | — | — |
| stmt_286 | StmtNode | assignment | 0x563228 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_288 | StmtNode | load | 0x56322c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x56322c | 145 |
| expr_291 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x56322c | 146 |
| expr_293 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x56322c | 147 |
| expr_295 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56322c | 148 |
| expr_297 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x563230 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x563230 | 150 |
| expr_301 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | load | 0x563230 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x563230 | 152 |
| expr_305 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x563230 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x563238 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x563238 | 155 |
| expr_311 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x563238 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x563238 | 157 |
| expr_315 | ExprNode | (register, 0x5004, 4) (unique, 0x10000165, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x563238 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x563238 | 159 |
| expr_319 | ExprNode | (register, 0x5044, 4) (unique, 0x1000016d, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x563238 | 160 |
| expr_321 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100001f5, 8), (const, 0x20, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x563238 | 161 |
| expr_323 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100001fd, 8), (const, 0x20, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x563238 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f5, 8) (register, 0x5000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x563238 | 163 |
| expr_327 | ExprNode | (unique, 0x100001fd, 8) (register, 0x5040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56323c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56323c | 165 |
| expr_331 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x56323c | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56323c | 167 |
| expr_335 | ExprNode | (register, 0x5024, 4) (unique, 0x10000175, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x56323c | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x56323c | 169 |
| expr_339 | ExprNode | (register, 0x5064, 4) (unique, 0x1000017d, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56323c | 170 |
| expr_341 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000205, 8), (const, 0x20, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x56323c | 171 |
| expr_343 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000020d, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x56323c | 172 |
| expr_345 | ExprNode | (unique, 0x10000205, 8) (register, 0x5020, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x56323c | 173 |
| expr_347 | ExprNode | (unique, 0x1000020d, 8) (register, 0x5060, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x563240 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x563248 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x56324c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_354 | StmtNode | call | 0x563250 | 177 |
| expr_355 | ExprNode | (unique, 0x10000215, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_356 | StmtNode | assignment | 0x563250 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x10000215, 4) | — | — |
| stmt_358 | StmtNode | call | 0x563254 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x563258 | 180 |
| expr_361 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x56325c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x56325c | 182 |
| expr_365 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x563260 | 183 |
| expr_367 | ExprNode | None (ram, 0x563280, 1), (register, 0x101, 1) | — | — |
| stmt_368 | StmtNode | call | 0x563264 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x563268 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x56326c | 186 |
| expr_373 | ExprNode | None (ram, 0x563284, 1) | — | — |
| stmt_374 | StmtNode | store | 0x563274 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000079, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x563274 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | store | 0x563278 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x563278 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x563280 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | store | 0x563284 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x563284 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x563284 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x563288 | 195 |
| expr_391 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_392 | StmtNode | return | 0x563298 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x563298 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x563298 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | return | 0x563298 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x563128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56312c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x56312c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 4 | 0x563134 | (unique, 0x2200, 1) = int_sless((unique, 0x100001bd, 2), (const, 0x2, 2)) | (unique, 0x2200, 1) | (unique, 0x100001bd, 2), (const, 0x2, 2) | inferred |
| 5 | 0x563134 | if ((unique, 0x2200, 1)) goto (ram, 0x563140, 1) |  | (ram, 0x563140, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x563134 | (unique, 0x100001bd, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100001bd, 2) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x563138 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x56313c | branch((ram, 0x563288, 1)) |  | (ram, 0x563288, 1) | inferred |
| 9 | 0x563140 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x563140 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 11 | 0x563144 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x563144 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 13 | 0x563144 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x563148 | (unique, 0x24300, 4) = int_zext((unique, 0x4bb00, 2)) | (unique, 0x24300, 4) | (unique, 0x4bb00, 2) | inferred |
| 15 | 0x56314c | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x563154 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 17 | 0x563154 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x563154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 19 | 0x563158 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x563158 | if ((unique, 0x2800, 1)) goto (ram, 0x5631cc, 1) |  | (ram, 0x5631cc, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x56315c | (unique, 0x7cb00, 4) = int_sext((unique, 0x100001bf, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100001bf, 2) | inferred |
| 22 | 0x56315c | (unique, 0x100001bf, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100001bf, 2) | (unique, 0x4bb00, 2) | inferred |
| 23 | 0x563164 | (unique, 0x7c800, 2) = (unique, 0x10000079, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000079, 2), (const, 0x1, 2) | exact |
| 24 | 0x563164 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x563164 | (register, 0x4060, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4060, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x563164 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 27 | 0x563168 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 28 | 0x563168 | (register, 0x4048, 8) = int_zext((unique, 0x100001c1, 4)) | (register, 0x4048, 8) | (unique, 0x100001c1, 4) | inferred |
| 29 | 0x563168 | (unique, 0x10000079, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x10000079, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 30 | 0x563168 | (unique, 0x100001c1, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100001c1, 4) | (unique, 0x7cb00, 4) | inferred |
| 31 | 0x563170 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 32 | 0x563170 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x563174 | (unique, 0x2800, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 34 | 0x563174 | if ((unique, 0x2800, 1)) goto (ram, 0x563190, 1) |  | (ram, 0x563190, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x563178 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x563178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x56317c | (unique, 0x10000163, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000163, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x56317c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 39 | 0x56317c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000163, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000163, 2), (const, 0x0, 4) | inferred |
| 40 | 0x563180 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 41 | 0x563180 | if ((unique, 0x30c00, 1)) goto (ram, 0x563270, 1) |  | (ram, 0x563270, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x563180 | (unique, 0x10000073, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 43 | 0x563180 | (unique, 0x10000074, 1) = int_and((unique, 0x10000073, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000073, 1), (const, 0x1, 1) | inferred |
| 44 | 0x563184 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x563188 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x56318c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 47 | 0x56318c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x563190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x563190 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 50 | 0x563190 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 51 | 0x563190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 52 | 0x563194 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x563194 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x563198 | (register, 0x4070, 8) = int_sext((unique, 0x100001c5, 4)) | (register, 0x4070, 8) | (unique, 0x100001c5, 4) | inferred |
| 55 | 0x563198 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 56 | 0x563198 | (unique, 0x100001c5, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001c5, 4) | (register, 0x4048, 4) | inferred |
| 57 | 0x56319c | (unique, 0xb700, 8) = int_sext((unique, 0x100001c9, 4)) | (unique, 0xb700, 8) | (unique, 0x100001c9, 4) | inferred |
| 58 | 0x56319c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 59 | 0x56319c | (unique, 0x22800, 8) = (register, 0x4070, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4070, 8), (unique, 0xb900, 8) | exact |
| 60 | 0x56319c | (unique, 0x100001c9, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001c9, 4) | (register, 0x4048, 4) | inferred |
| 61 | 0x5631a0 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 62 | 0x5631a0 | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 63 | 0x5631a0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 64 | 0x5631a0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 65 | 0x5631a0 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 66 | 0x5631a4 | (register, 0x4070, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4070, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5631a8 | (register, 0x108, 1) = int_equal((unique, 0x10000075, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000075, 2), (const, 0x0, 2) | inferred |
| 68 | 0x5631a8 | (unique, 0x10000075, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000075, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 69 | 0x5631ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5631ac | (unique, 0x3b500, 8) = phi((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 71 | 0x5631ac | (unique, 0x1000019d, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000019d, 8) | (register, 0x4078, 8) | inferred |
| 72 | 0x5631ac | (unique, 0x100001a5, 8) = copy((register, 0x4070, 8)) | (unique, 0x100001a5, 8) | (register, 0x4070, 8) | inferred |
| 73 | 0x5631b4 | (unique, 0xc000, 8) = ptradd((register, 0x4068, 8), (unique, 0x1000011b, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (unique, 0x1000011b, 8), (const, 0x1, 8) | inferred |
| 74 | 0x5631b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 75 | 0x5631b4 | (unique, 0x1000011b, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x1000011b, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 76 | 0x5631b4 | (unique, 0x100001cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cd, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x5631bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x5631c4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 79 | 0x5631c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 80 | 0x5631c8 | if ((unique, 0x100000b1, 1)) goto (ram, 0x563164, 1) |  | (ram, 0x563164, 1), (unique, 0x100000b1, 1) | inferred |
| 81 | 0x5631c8 | (unique, 0x100000b1, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000b1, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x5631cc | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 83 | 0x5631cc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 84 | 0x5631cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 85 | 0x5631cc | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 86 | 0x5631d4 | (unique, 0x7c800, 2) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x5631d8 | (unique, 0x9700, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 88 | 0x5631d8 | (unique, 0x22400, 4) = (unique, 0x9700, 4) + (const, 0xffff, 4) | (unique, 0x22400, 4) | (unique, 0x9700, 4), (const, 0xffff, 4) | exact |
| 89 | 0x5631dc | (unique, 0x9700, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x5631dc | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x9700, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x9700, 4) | exact |
| 91 | 0x5631e0 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 92 | 0x5631e4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 93 | 0x5631e4 | (register, 0x4050, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4050, 8) | (unique, 0x3b200, 4) | inferred |
| 94 | 0x5631e4 | (unique, 0x3b200, 4) = phi((unique, 0x10000185, 4), (unique, 0x10000189, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000185, 4), (unique, 0x10000189, 4) | inferred |
| 95 | 0x5631e4 | (unique, 0x10000185, 4) = copy((unique, 0x22400, 4)) | (unique, 0x10000185, 4) | (unique, 0x22400, 4) | inferred |
| 96 | 0x5631e4 | (unique, 0x10000189, 4) = copy((unique, 0x22400, 4)) | (unique, 0x10000189, 4) | (unique, 0x22400, 4) | inferred |
| 97 | 0x5631e8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 98 | 0x5631e8 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 99 | 0x5631e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 100 | 0x5631ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x5631ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 102 | 0x5631f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000077, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000077, 2), (const, 0x0, 2) | inferred |
| 103 | 0x5631f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x563288, 1) |  | (ram, 0x563288, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x5631f0 | (unique, 0x10000077, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x10000077, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 105 | 0x5631f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x5631f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5631f8 | (register, 0x4060, 8) = int_sext((unique, 0x74a00, 2)) | (register, 0x4060, 8) | (unique, 0x74a00, 2) | inferred |
| 108 | 0x5631fc | (register, 0x108, 1) = int_equal((unique, 0x1000004a, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000004a, 2), (const, 0x0, 2) | inferred |
| 109 | 0x5631fc | (unique, 0x1000004a, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000004a, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 110 | 0x563200 | (register, 0x4058, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4058, 8) | (unique, 0x7c400, 2) | inferred |
| 111 | 0x563200 | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 112 | 0x563204 | (unique, 0x67500, 8) = int_left((unique, 0x10000095, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x10000095, 8), (const, 0x5, 8) | inferred |
| 113 | 0x563204 | (unique, 0x67600, 8) = int_zext((unique, 0x10000058, 4)) | (unique, 0x67600, 8) | (unique, 0x10000058, 4) | inferred |
| 114 | 0x563204 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 115 | 0x563204 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 116 | 0x563204 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 117 | 0x563204 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 118 | 0x563204 | (unique, 0x10000058, 4) = int_right((unique, 0x3b200, 4), (const, 0xf, 8)) | (unique, 0x10000058, 4) | (unique, 0x3b200, 4), (const, 0xf, 8) | inferred |
| 119 | 0x563204 | (unique, 0x10000095, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x10000095, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 120 | 0x563208 | (unique, 0xb500, 8) = int_sext((unique, 0x74a00, 2)) | (unique, 0xb500, 8) | (unique, 0x74a00, 2) | inferred |
| 121 | 0x563208 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 122 | 0x563208 | (unique, 0x22800, 8) = (register, 0x4060, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0xb900, 8) | exact |
| 123 | 0x56320c | (unique, 0x67500, 8) = int_left((unique, 0x100000a5, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x100000a5, 8), (const, 0x5, 8) | inferred |
| 124 | 0x56320c | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0xf, 8) | inferred |
| 125 | 0x56320c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 126 | 0x56320c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 127 | 0x56320c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 128 | 0x56320c | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 129 | 0x56320c | (unique, 0x100000a5, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (unique, 0x100000a5, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 130 | 0x563210 | (unique, 0xb500, 8) = int_sext((unique, 0x7c400, 2)) | (unique, 0xb500, 8) | (unique, 0x7c400, 2) | inferred |
| 131 | 0x563210 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 132 | 0x563210 | (unique, 0x22800, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 133 | 0x563214 | (register, 0x4050, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 134 | 0x563218 | (register, 0x4048, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 135 | 0x56321c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 136 | 0x56321c | (unique, 0x1000018d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000018d, 8) | (register, 0x4060, 8) | inferred |
| 137 | 0x56321c | (unique, 0x100001ad, 8) = copy((register, 0x4068, 8)) | (unique, 0x100001ad, 8) | (register, 0x4068, 8) | inferred |
| 138 | 0x563220 | (unique, 0x3b500, 8) = phi((unique, 0x1000018d, 8), (unique, 0x10000195, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | inferred |
| 139 | 0x563220 | (unique, 0x100000b2, 8) = phi((unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | inferred |
| 140 | 0x563220 | (unique, 0x10000195, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000195, 8) | (register, 0x4048, 8) | inferred |
| 141 | 0x563220 | (unique, 0x100001b5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001b5, 8) | (register, 0x4050, 8) | inferred |
| 142 | 0x563224 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000b2, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x100000b2, 8), (const, 0x1, 8) | inferred |
| 143 | 0x563228 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 144 | 0x56322c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 145 | 0x56322c | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 146 | 0x56322c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 147 | 0x56322c | (unique, 0x100001d5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001d5, 8) | (unique, 0x24100, 8) | inferred |
| 148 | 0x56322c | (unique, 0x100001dd, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1a2700, 8) | inferred |
| 149 | 0x563230 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 150 | 0x563230 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 151 | 0x563230 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 152 | 0x563230 | (unique, 0x100001e5, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001e5, 8) | (unique, 0x24100, 8) | inferred |
| 153 | 0x563230 | (unique, 0x100001ed, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1a2700, 8) | inferred |
| 154 | 0x563238 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x563238 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 156 | 0x563238 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 157 | 0x563238 | (register, 0x5004, 4) = subpiece((unique, 0x10000165, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000165, 8), (const, 0x0, 4) | inferred |
| 158 | 0x563238 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 159 | 0x563238 | (register, 0x5044, 4) = subpiece((unique, 0x1000016d, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000016d, 8), (const, 0x0, 4) | inferred |
| 160 | 0x563238 | (unique, 0x10000165, 8) = int_right((unique, 0x100001f5, 8), (const, 0x20, 4)) | (unique, 0x10000165, 8) | (unique, 0x100001f5, 8), (const, 0x20, 4) | inferred |
| 161 | 0x563238 | (unique, 0x1000016d, 8) = int_right((unique, 0x100001fd, 8), (const, 0x20, 4)) | (unique, 0x1000016d, 8) | (unique, 0x100001fd, 8), (const, 0x20, 4) | inferred |
| 162 | 0x563238 | (unique, 0x100001f5, 8) = cast((register, 0x5000, 8)) | (unique, 0x100001f5, 8) | (register, 0x5000, 8) | inferred |
| 163 | 0x563238 | (unique, 0x100001fd, 8) = cast((register, 0x5040, 8)) | (unique, 0x100001fd, 8) | (register, 0x5040, 8) | inferred |
| 164 | 0x56323c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x56323c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 166 | 0x56323c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 167 | 0x56323c | (register, 0x5024, 4) = subpiece((unique, 0x10000175, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000175, 8), (const, 0x0, 4) | inferred |
| 168 | 0x56323c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 169 | 0x56323c | (register, 0x5064, 4) = subpiece((unique, 0x1000017d, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000017d, 8), (const, 0x0, 4) | inferred |
| 170 | 0x56323c | (unique, 0x10000175, 8) = int_right((unique, 0x10000205, 8), (const, 0x20, 4)) | (unique, 0x10000175, 8) | (unique, 0x10000205, 8), (const, 0x20, 4) | inferred |
| 171 | 0x56323c | (unique, 0x1000017d, 8) = int_right((unique, 0x1000020d, 8), (const, 0x20, 4)) | (unique, 0x1000017d, 8) | (unique, 0x1000020d, 8), (const, 0x20, 4) | inferred |
| 172 | 0x56323c | (unique, 0x10000205, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000205, 8) | (register, 0x5020, 8) | inferred |
| 173 | 0x56323c | (unique, 0x1000020d, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000020d, 8) | (register, 0x5060, 8) | inferred |
| 174 | 0x563240 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 175 | 0x563248 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x56324c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 177 | 0x563250 | (unique, 0x10000215, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000215, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 178 | 0x563250 | (register, 0x5000, 4) = cast((unique, 0x10000215, 4)) | (register, 0x5000, 4) | (unique, 0x10000215, 4) | inferred |
| 179 | 0x563254 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 180 | 0x563258 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 181 | 0x56325c | *((unique, 0x10000143, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x5000, 4) | exact |
| 182 | 0x56325c | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x563260 | if ((register, 0x101, 1)) goto (ram, 0x563280, 1) |  | (ram, 0x563280, 1), (register, 0x101, 1) | inferred |
| 184 | 0x563264 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 185 | 0x563268 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x56326c | branch((ram, 0x563284, 1)) |  | (ram, 0x563284, 1) | inferred |
| 187 | 0x563274 | *((unique, 0xbe00, 8)) = (unique, 0x10000079, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000079, 2) | exact |
| 188 | 0x563274 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 189 | 0x563278 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 190 | 0x563278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 191 | 0x563280 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x563284 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 193 | 0x563284 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x563284 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 195 | 0x563288 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 196 | 0x563298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 197 | 0x563298 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 198 | 0x563298 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x563298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x563114\n0x563134"]
    BB1["Block 1\n0x563140\n0x563158"]
    BB2["Block 2\n0x56315c\n0x563160"]
    BB3["Block 3\n0x563164\n0x563174"]
    BB4["Block 4\n0x563178\n0x563180"]
    BB5["Block 5\n0x563270\n0x563298"]
    BB6["Block 6\n0x563184\n0x56318c"]
    BB7["Block 7\n0x563190\n0x5631ac"]
    BB8["Block 8\n0x5631ac\n0x5631ac"]
    BB9["Block 9\n0x5631ac\n0x5631c8"]
    BB10["Block 10\n0x5631cc\n0x5631e4"]
    BB11["Block 11\n0x5631e4\n0x5631e4"]
    BB12["Block 12\n0x5631e4\n0x5631f0"]
    BB13["Block 13\n0x5631f4\n0x56321c"]
    BB14["Block 14\n0x56321c\n0x563220"]
    BB15["Block 15\n0x563220\n0x563260"]
    BB16["Block 16\n0x563280\n0x563280"]
    BB17["Block 17\n0x563264\n0x56326c"]
    BB18["Block 18\n0x563284\n0x563284"]
    BB19["Block 19\n0x563138\n0x56313c"]
    BB20["Block 20\n0x563288\n0x563298"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563114 | 0x563134 | 0 | 2 |
| 1 | 0x563140 | 0x563158 | 1 | 2 |
| 2 | 0x56315c | 0x563160 | 1 | 1 |
| 3 | 0x563164 | 0x563174 | 2 | 2 |
| 4 | 0x563178 | 0x563180 | 1 | 2 |
| 5 | 0x563270 | 0x563298 | 1 | 0 |
| 6 | 0x563184 | 0x56318c | 1 | 1 |
| 7 | 0x563190 | 0x5631ac | 2 | 2 |
| 8 | 0x5631ac | 0x5631ac | 1 | 1 |
| 9 | 0x5631ac | 0x5631c8 | 2 | 2 |
| 10 | 0x5631cc | 0x5631e4 | 2 | 2 |
| 11 | 0x5631e4 | 0x5631e4 | 1 | 1 |
| 12 | 0x5631e4 | 0x5631f0 | 2 | 2 |
| 13 | 0x5631f4 | 0x56321c | 1 | 2 |
| 14 | 0x56321c | 0x563220 | 1 | 1 |
| 15 | 0x563220 | 0x563260 | 2 | 2 |
| 16 | 0x563280 | 0x563280 | 1 | 1 |
| 17 | 0x563264 | 0x56326c | 1 | 1 |
| 18 | 0x563284 | 0x563284 | 2 | 1 |
| 19 | 0x563138 | 0x56313c | 1 | 1 |
| 20 | 0x563288 | 0x563298 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x563114\n0x563137"]
    BB1["Block 1\n0x563138\n0x56313f"]
    BB2["Block 2\n0x563140\n0x56315b"]
    BB3["Block 3\n0x56315c\n0x563163"]
    BB4["Block 4\n0x563164\n0x563177"]
    BB5["Block 5\n0x563178\n0x563183"]
    BB6["Block 6\n0x563184\n0x56318f"]
    BB7["Block 7\n0x563190\n0x5631cb"]
    BB8["Block 8\n0x5631cc\n0x5631f3"]
    BB9["Block 9\n0x5631f4\n0x563263"]
    BB10["Block 10\n0x563264\n0x56326f"]
    BB11["Block 11\n0x563270\n0x56327f"]
    BB12["Block 12\n0x563280\n0x563283"]
    BB13["Block 13\n0x563284\n0x563287"]
    BB14["Block 14\n0x563288\n0x56329b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB14
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563114 | 0x563137 | 9 |
| 1 | 0x563138 | 0x56313f | 2 |
| 2 | 0x563140 | 0x56315b | 7 |
| 3 | 0x56315c | 0x563163 | 2 |
| 4 | 0x563164 | 0x563177 | 5 |
| 5 | 0x563178 | 0x563183 | 3 |
| 6 | 0x563184 | 0x56318f | 3 |
| 7 | 0x563190 | 0x5631cb | 15 |
| 8 | 0x5631cc | 0x5631f3 | 10 |
| 9 | 0x5631f4 | 0x563263 | 28 |
| 10 | 0x563264 | 0x56326f | 3 |
| 11 | 0x563270 | 0x56327f | 4 |
| 12 | 0x563280 | 0x563283 | 1 |
| 13 | 0x563284 | 0x563287 | 1 |
| 14 | 0x563288 | 0x56329b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 0 | 19 |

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
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NextKeyFrame["NextKeyFrame"]
    Update_caller["Update"]
    Update_caller --> NextKeyFrame
    None_callee[""]
    NextKeyFrame -->|"call"| None_callee
    acosf_callee["acosf"]
    NextKeyFrame -->|"call"| acosf_callee
    sinf_callee["sinf"]
    NextKeyFrame -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAnimBlendNode` | `0x562f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x563250` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x563254` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x563264` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d90` | — | — | INDIRECTION | No | Yes |
| `0x8c53d8` | — | — | DATA | No | Yes |
| `0x562fdc` | CAnimBlendNode::Update | CAnimBlendNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendNode::NextKeyFrame | CAnimBlendNode | WRITE | Yes | Yes |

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

