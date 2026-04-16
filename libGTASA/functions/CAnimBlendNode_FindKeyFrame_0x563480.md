# Function: `FindKeyFrame`

> **Qualified Name:** `CAnimBlendNode::FindKeyFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563480` |
| **Signature** | `bool FindKeyFrame(CAnimBlendNode * this, float fCurrentTime)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x563480` .. `0x5636cf` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:308
DWARF DIE: 8329ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindKeyFrame(CAnimBlendNode * this, float fCurrentTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563480
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool FindKeyFrame(CAnimBlendNode * this, float fCurrentTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: undefined8 | undefined8
 */

/* AnimBlendNode.cpp:308
   DWARF DIE: 8329ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindKeyFrame(CAnimBlendNode * this, float fCurrentTime) */

bool __thiscall CAnimBlendNode::FindKeyFrame(CAnimBlendNode *this,float fCurrentTime)

{
  uint uVar1;
  uint8 *puVar2;
  long lVar3;
  ushort uVar4;
  short sVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  CAnimBlendSequence *pCVar9;
  ulong uVar10;
  ulong uVar11;
  uint8 *puVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  pCVar9 = this->m_pSequence;
  if (pCVar9->m_iNumKeyFrames < 1) {
    return false;
  }
  this->m_iCurrentFrame = 0;
  this->m_iPreviousFrame = 0;
  if (pCVar9->m_iNumKeyFrames == 1) {
    this->m_fTimeRemaining = 0.0;
                    /* Begin: inline void CalcDeltas(CAnimBlendNode * this) */
    if ((pCVar9->m_bitsFlag & 1) == 0) {
      return true;
    }
    pfVar7 = (float *)pCVar9->m_pKeyFrames;
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame@[???]
                       Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???] */
                    /* Begin: inline void CQuaternion(CQuaternion * this, QuaternionData * q) */
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
    fVar13 = pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7 + pfVar7[2] * pfVar7[2] +
             pfVar7[3] * pfVar7[3];
  }
  else {
    uVar8 = 1;
    this->m_iCurrentFrame = 1;
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
    uVar4 = pCVar9->m_bitsFlag;
    puVar12 = pCVar9->m_pKeyFrames;
    lVar3 = 0x20;
    if ((uVar4 & 2) == 0) {
      lVar3 = 0x14;
    }
    fVar13 = *(float *)(puVar12 + lVar3 + 0x10);
    uVar10 = 0;
    if (fVar13 < fCurrentTime) {
      uVar8 = 1;
      uVar11 = uVar10;
      do {
        uVar10 = uVar8;
        sVar5 = (short)uVar10;
        if ((int)pCVar9->m_iNumKeyFrames <= sVar5 + 1) {
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
          if (((byte)this->m_pAssociation->m_bitsFlag >> 1 & 1) == 0) {
            if ((uVar4 & 1) != 0) {
                    /* Begin: inline void CalcDeltas(CAnimBlendNode * this)
                       Begin: lexical_block_6_0
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
              uVar8 = -(uVar10 >> 0xf & 1) & 0xffffffffffe00000 | (uVar10 & 0xffff) << 5;
              uVar10 = -(uVar11 >> 0xf & 1) & 0xffffffffffe00000 | (uVar11 & 0xffff) << 5;
              if ((uVar4 >> 1 & 1) == 0) {
                uVar8 = ((long)sVar5 + (long)sVar5 * 4) * 4;
                uVar10 = ((long)(short)uVar11 + (long)(short)uVar11 * 4) * 4;
              }
              uVar14 = *(undefined8 *)(puVar12 + uVar10);
              uVar15 = *(undefined8 *)(puVar12 + uVar10 + 8);
              uVar16 = *(undefined8 *)(puVar12 + uVar8);
              uVar17 = *(undefined8 *)(puVar12 + uVar8 + 8);
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???] */
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
              fVar13 = (float)NEON_fminnm((float)uVar14 * (float)uVar16 +
                                          (float)((ulong)uVar14 >> 0x20) *
                                          (float)((ulong)uVar16 >> 0x20) +
                                          (float)uVar15 * (float)uVar17 +
                                          (float)((ulong)uVar15 >> 0x20) *
                                          (float)((ulong)uVar17 >> 0x20),0x3f800000);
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
            this->m_fTimeRemaining = 0.0;
            return false;
          }
          uVar10 = 0;
          this->m_iCurrentFrame = 0;
        }
        uVar1 = (int)uVar10 + 1;
        uVar8 = (ulong)uVar1;
        this->m_iPreviousFrame = (int16)uVar10;
        sVar5 = (short)uVar1;
        this->m_iCurrentFrame = sVar5;
        uVar4 = pCVar9->m_bitsFlag;
        puVar12 = pCVar9->m_pKeyFrames;
        uVar11 = -((ulong)(uVar1 >> 0xf) & 1) & 0xffffffffffe00000 | (uVar8 & 0xffff) << 5;
        if ((uVar4 & 2) == 0) {
          uVar11 = ((long)sVar5 + (long)sVar5 * 4) * 4;
        }
        fCurrentTime = fCurrentTime - fVar13;
        fVar13 = *(float *)(puVar12 + uVar11 + 0x10);
        uVar11 = uVar10;
      } while (fVar13 < fCurrentTime);
    }
    this->m_fTimeRemaining = fVar13 - fCurrentTime;
                    /* Begin: inline void CalcDeltas(CAnimBlendNode * this) */
    if ((pCVar9->m_bitsFlag & 1) == 0) {
      return true;
    }
                    /* Begin: lexical_block_7_1 - Disjoint
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    uVar11 = -(uVar8 >> 0xf & 1) & 0xffffffffffe00000 | (uVar8 & 0xffff) << 5;
    uVar6 = -(uVar10 >> 0xf & 1) & 0xffffffffffe00000 | (uVar10 & 0xffff) << 5;
    if ((pCVar9->m_bitsFlag & 2) == 0) {
      uVar11 = ((long)(short)uVar8 + (long)(short)uVar8 * 4) * 4;
      uVar6 = ((long)(short)uVar10 + (long)(short)uVar10 * 4) * 4;
    }
    puVar12 = pCVar9->m_pKeyFrames + uVar6;
    puVar2 = pCVar9->m_pKeyFrames + uVar11;
    uVar14 = *(undefined8 *)puVar12;
    uVar15 = *(undefined8 *)(puVar12 + 8);
    uVar16 = *(undefined8 *)puVar2;
    uVar17 = *(undefined8 *)(puVar2 + 8);
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta) */
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
    fVar13 = (float)uVar14 * (float)uVar16 +
             (float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar16 >> 0x20) +
             (float)uVar15 * (float)uVar17 +
             (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar17 >> 0x20);
  }
  fVar13 = (float)NEON_fminnm(fVar13,0x3f800000);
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
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563494` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x563494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563498` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x563498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5634a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 5 | `0x5634a0` | **CBRANCH** | `` | `(ram, 0x5634e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5634a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x5634a4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5634a4` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5634a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x5634a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x5634a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5634ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 13 | `0x5634b0` | **CBRANCH** | `` | `(ram, 0x5634ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5634b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x5634b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5634b8` | **LOAD** | `(unique, 0x1000024b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5634b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5634bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bd, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 19 | `0x5634bc` | **CBRANCH** | `` | `(ram, 0x56362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5634bc` | **INT_AND** | `(unique, 0x100000bd, 1)` | `(unique, 0x1000024b, 2), (const, 0x1, 2)` | Bitwise AND |
| 21 | `0x5634c0` | **LOAD** | `(unique, 0x1000039b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5634c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5634c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 24 | `0x5634c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x5634c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x5634c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5634cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x5634cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x5634cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5634cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5634d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x5634d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x5634d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x5634d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x5634d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x5634dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 37 | `0x5634dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x5634e0` | **BRANCH** | `` | `(ram, 0x563604, 1)` | Unconditional jump to target address |
| 39 | `0x5634ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 40 | `0x5634f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 41 | `0x5634f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5634f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x5634f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5634f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x5634f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x563504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000be, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 47 | `0x563504` | **INT_AND** | `(unique, 0x100000be, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 48 | `0x563508` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 49 | `0x563508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x563508` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 51 | `0x563508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x563510` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x563510` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 54 | `0x563510` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 55 | `0x563510` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x563514` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x563518` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 58 | `0x56351c` | **CBRANCH** | `` | `(ram, 0x563598, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x563520` | **INT_RIGHT** | `(unique, 0x1000013d, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x563520` | **INT_AND** | `(unique, 0x1000013f, 2)` | `(unique, 0x1000013d, 2), (const, 0x1, 2)` | Bitwise AND |
| 61 | `0x563524` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 62 | `0x563524` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 63 | `0x563524` | **COPY** | `(unique, 0x100002d7, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 64 | `0x563528` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x563528` | **MULTIEQUAL** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x563528` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002d7, 8), (unique, 0x100002df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x563528` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x563528` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x563528` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x563528` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x563528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x563528` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x100002cf, 8)` | Direct copy/assignment of a value |
| 73 | `0x56352c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x56352c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x563530` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x563534` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x563538` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4070, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x563538` | **CBRANCH** | `` | `(ram, 0x563550, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56353c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x56353c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x563540` | **LOAD** | `(unique, 0x1000024d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x563540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x563540` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000024d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x563544` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x563544` | **CBRANCH** | `` | `(ram, 0x563640, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x563544` | **INT_RIGHT** | `(unique, 0x100000c0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x563544` | **INT_AND** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0x563548` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x56354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x56354c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x563550` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x563554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x563554` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x563554` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x563558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 96 | `0x563558` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x563558` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x56355c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 99 | `0x56355c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x56355c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x563560` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x563560` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x563564` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x563564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x563568` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x74a00, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x56356c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x74a00, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x56356c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 108 | `0x56356c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb900, 8)` | Integer addition |
| 109 | `0x563570` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000d2, 8), (const, 0x5, 8)` | Left bit shift |
| 110 | `0x563570` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000055, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x563570` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 112 | `0x563570` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 113 | `0x563570` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 114 | `0x563570` | **INT_OR** | `(register, 0x4070, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 115 | `0x563570` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 116 | `0x563570` | **INT_AND** | `(unique, 0x100000d2, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 117 | `0x563574` | **INT_MULT** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x563578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 119 | `0x563578` | **INT_AND** | `(unique, 0x100000c2, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 120 | `0x56357c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x56357c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002af, 8), (unique, 0x100002b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x56357c` | **COPY** | `(unique, 0x100002af, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 123 | `0x56357c` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 124 | `0x563584` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 125 | `0x563588` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x563588` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 127 | `0x563588` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 128 | `0x563588` | **CAST** | `(unique, 0x10000353, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x563594` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 130 | `0x563594` | **CBRANCH** | `` | `(ram, 0x563528, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x563594` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 132 | `0x563594` | **COPY** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 133 | `0x563598` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 134 | `0x563598` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x563598` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x563598` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x563598` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x56359c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 139 | `0x56359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5635a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x5635a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5635a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 143 | `0x5635a4` | **CBRANCH** | `` | `(ram, 0x56362c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5635a4` | **INT_AND** | `(unique, 0x100000c8, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 145 | `0x5635a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5635a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5635ac` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x5635ac` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5635b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000075, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 150 | `0x5635b0` | **INT_AND** | `(unique, 0x10000075, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 151 | `0x5635b4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 152 | `0x5635b4` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x5635b8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000e2, 8), (const, 0x5, 8)` | Left bit shift |
| 154 | `0x5635b8` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 155 | `0x5635b8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 156 | `0x5635b8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 157 | `0x5635b8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 158 | `0x5635b8` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 159 | `0x5635b8` | **INT_AND** | `(unique, 0x100000e2, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 160 | `0x5635bc` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x5635bc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 162 | `0x5635bc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xb900, 8)` | Integer addition |
| 163 | `0x5635c0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000f2, 8), (const, 0x5, 8)` | Left bit shift |
| 164 | `0x5635c0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 165 | `0x5635c0` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 166 | `0x5635c0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 167 | `0x5635c0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 168 | `0x5635c0` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 169 | `0x5635c0` | **INT_AND** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 170 | `0x5635c4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x5635c4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 172 | `0x5635c4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 173 | `0x5635c8` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 174 | `0x5635cc` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 175 | `0x5635d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5635d0` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 177 | `0x5635d0` | **COPY** | `(unique, 0x100002f7, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 178 | `0x5635d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5635d4` | **MULTIEQUAL** | `(unique, 0x10000124, 8)` | `(unique, 0x100002f7, 8), (unique, 0x100002ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5635d4` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 181 | `0x5635d4` | **COPY** | `(unique, 0x100002ff, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 182 | `0x5635d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000124, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5635dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5635e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 185 | `0x5635e0` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5635e0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 187 | `0x5635e0` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 188 | `0x5635e0` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 189 | `0x5635e4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 190 | `0x5635e4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5635e4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 192 | `0x5635e4` | **CAST** | `(unique, 0x1000036b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 193 | `0x5635e4` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 194 | `0x5635ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 195 | `0x5635ec` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 196 | `0x5635ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5635ec` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000024f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x5635ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x5635ec` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000257, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5635ec` | **INT_RIGHT** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000037b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x5635ec` | **INT_RIGHT** | `(unique, 0x10000257, 8)` | `(unique, 0x10000383, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x5635ec` | **CAST** | `(unique, 0x1000037b, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 203 | `0x5635ec` | **CAST** | `(unique, 0x10000383, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 204 | `0x5635f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 205 | `0x5635f0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 206 | `0x5635f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x5635f0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000025f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5635f0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x5635f0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000267, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x5635f0` | **INT_RIGHT** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000038b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x5635f0` | **INT_RIGHT** | `(unique, 0x10000267, 8)` | `(unique, 0x10000393, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x5635f0` | **CAST** | `(unique, 0x1000038b, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 213 | `0x5635f0` | **CAST** | `(unique, 0x10000393, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 214 | `0x5635f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 215 | `0x5635fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 216 | `0x563600` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 217 | `0x563604` | **CALLOTHER** | `(unique, 0x100003a3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x563604` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x563604` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| 220 | `0x563608` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 221 | `0x56360c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 222 | `0x563610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x5000, 4)` | Store value to memory address |
| 223 | `0x563610` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x563614` | **CBRANCH** | `` | `(ram, 0x563624, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 225 | `0x563618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 226 | `0x56361c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 227 | `0x563620` | **BRANCH** | `` | `(ram, 0x563628, 1)` | Unconditional jump to target address |
| 228 | `0x563624` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x563628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 230 | `0x563628` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x563628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x56363c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 233 | `0x56363c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x56363c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 235 | `0x56363c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 236 | `0x56363c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x56363c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 238 | `0x56363c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x56363c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 240 | `0x56363c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x56363c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 242 | `0x563640` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fa, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 243 | `0x563640` | **CBRANCH** | `` | `(ram, 0x5636c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x563640` | **INT_AND** | `(unique, 0x100000fa, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 245 | `0x563644` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x563644` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x563648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000013f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 248 | `0x56364c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x563650` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000104, 8), (const, 0x5, 8)` | Left bit shift |
| 250 | `0x563650` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 251 | `0x563650` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 252 | `0x563650` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 253 | `0x563650` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 254 | `0x563650` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 255 | `0x563650` | **INT_AND** | `(unique, 0x10000104, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 256 | `0x563654` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 257 | `0x563654` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 258 | `0x563654` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 259 | `0x563658` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000114, 8), (const, 0x5, 8)` | Left bit shift |
| 260 | `0x563658` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 261 | `0x563658` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 262 | `0x563658` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 263 | `0x563658` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 264 | `0x563658` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 265 | `0x563658` | **INT_AND** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Bitwise AND |
| 266 | `0x56365c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x56365c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x4, 8)` | Integer multiplication |
| 268 | `0x56365c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4068, 8), (unique, 0xb900, 8)` | Integer addition |
| 269 | `0x563660` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 270 | `0x563664` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 271 | `0x563668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x563668` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 273 | `0x563668` | **COPY** | `(unique, 0x100002e7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 274 | `0x56366c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x56366c` | **MULTIEQUAL** | `(unique, 0x1000011c, 8)` | `(unique, 0x100002e7, 8), (unique, 0x100002ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x56366c` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 277 | `0x56366c` | **COPY** | `(unique, 0x100002ef, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 278 | `0x563670` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x1000011c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x563674` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x563678` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 281 | `0x563678` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x563678` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 283 | `0x563678` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 284 | `0x563678` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 285 | `0x56367c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 286 | `0x56367c` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x56367c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 288 | `0x56367c` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 289 | `0x56367c` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 290 | `0x563684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 291 | `0x563684` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 292 | `0x563684` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x563684` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x563684` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x563684` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000277, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x563684` | **INT_RIGHT** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000032f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 297 | `0x563684` | **INT_RIGHT** | `(unique, 0x10000277, 8)` | `(unique, 0x10000337, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x563684` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 299 | `0x563684` | **CAST** | `(unique, 0x10000337, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 300 | `0x563688` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 301 | `0x563688` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 302 | `0x563688` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x563688` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000027f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x563688` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x563688` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000287, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x563688` | **INT_RIGHT** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000033f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x563688` | **INT_RIGHT** | `(unique, 0x10000287, 8)` | `(unique, 0x10000347, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x563688` | **CAST** | `(unique, 0x1000033f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 309 | `0x563688` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 310 | `0x56368c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 311 | `0x563694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 312 | `0x563698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 313 | `0x56369c` | **CALLOTHER** | `(unique, 0x1000034f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x56369c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| 315 | `0x5636a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 316 | `0x5636a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 317 | `0x5636a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (register, 0x5000, 4)` | Store value to memory address |
| 318 | `0x5636a8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5636ac` | **CBRANCH** | `` | `(ram, 0x5636bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 320 | `0x5636b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 321 | `0x5636b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 322 | `0x5636b8` | **BRANCH** | `` | `(ram, 0x5636c0, 1)` | Unconditional jump to target address |
| 323 | `0x5636bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x5636c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 325 | `0x5636c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5636c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5636c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 328 | `0x5636c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar9 | (register, 0x4048, 8) | ? | — | 19 | 2037 | 2018 |
| uVar8 | (unique, 0x3b500, 8) | ? | — | 613 | 908 | 295 |
| uVar8 | (unique, 0x1000028f, 8) | ? | — | 908 | 2067 | 1159 |
| uVar8 | (unique, 0x10000297, 8) | ? | — | 908 | 2068 | 1160 |
| uVar8 | (unique, 0x100002bf, 8) | ? | — | 1267 | 2073 | 806 |
| uVar8 | (unique, 0x100002c7, 8) | ? | — | 1267 | 2074 | 807 |
| uVar8 | (unique, 0x100002cf, 8) | ? | — | 1267 | 2075 | 808 |
| uVar8 | (register, 0x4040, 8) | ? | — | 423 | 1944 | 1521 |
| uVar8 | (register, 0x4040, 8) | ? | — | 159 | 1266 | 1107 |
| uVar8 | (register, 0x4040, 8) | ? | — | 267 | 2074 | 1807 |
| uVar11 | (unique, 0x3b500, 8) | ? | — | 914 | 2034 | 1120 |
| uVar11 | (unique, 0x3b500, 8) | ? | — | 464 | 912 | 448 |
| uVar11 | (unique, 0x1000029f, 8) | ? | — | 912 | 2069 | 1157 |
| uVar11 | (unique, 0x100002a7, 8) | ? | — | 912 | 2070 | 1158 |
| uVar11 | (unique, 0x100002af, 8) | ? | — | 914 | 2071 | 1157 |
| uVar11 | (unique, 0x100002b7, 8) | ? | — | 914 | 2072 | 1158 |
| uVar11 | (unique, 0x100002d7, 8) | ? | — | 1297 | 2076 | 779 |
| uVar11 | (unique, 0x100002df, 8) | ? | — | 1297 | 2077 | 780 |
| uVar11 | (register, 0x4050, 8) | ? | — | 546 | 1947 | 1401 |
| uVar10 | (unique, 0x1000011c, 8) | ? | — | 606 | 1951 | 1345 |
| uVar10 | (unique, 0x100002e7, 8) | ? | — | 1951 | 2078 | 127 |
| uVar10 | (unique, 0x100002ef, 8) | ? | — | 1951 | 2079 | 128 |
| uVar10 | (register, 0x4040, 8) | ? | — | 1022 | 2077 | 1055 |
| uVar10 | (register, 0x4040, 8) | ? | — | 572 | 2075 | 1503 |
| uVar10 | (register, 0x4040, 8) | ? | — | 255 | 1265 | 1010 |
| uVar10 | (register, 0x4050, 8) | ? | — | 397 | 1942 | 1545 |
| uVar10 | (register, 0x4050, 8) | ? | — | 196 | 2076 | 1880 |
| sVar5 | (unique, 0x74a00, 2) | ? | — | 273 | 1023 | 750 |
| sVar5 | (unique, 0x7c800, 2) | ? | — | 224 | 1041 | 817 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 1846 | 1945 | 99 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 164 | 1937 | 1773 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 275 | 1937 | 1662 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 72 | 2101 | 2029 |
| uVar6 | (unique, 0x10000124, 8) | ? | — | 457 | 1952 | 1495 |
| uVar6 | (unique, 0x100002f7, 8) | ? | — | 1952 | 2080 | 128 |
| uVar6 | (unique, 0x100002ff, 8) | ? | — | 1952 | 2081 | 129 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 264 | 1856 | 1592 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 919 | 2025 | 1106 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 178 | 919 | 741 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 180 | 919 | 739 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 464 | 2095 | 1631 |
| this | (register, 0x4000, 8) | ? | — | 2012 | 2056 | 44 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 362 | 1860 | 1498 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 327 | 1858 | 1531 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 1843 | 1860 | 17 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 327 | 1860 | 1533 |
| uVar17 | (register, 0x5060, 8) | ? | — | 633 | 2090 | 1457 |
| uVar17 | (register, 0x5060, 8) | ? | — | 484 | 2100 | 1616 |
| uVar16 | (register, 0x5040, 8) | ? | — | 628 | 2088 | 1460 |
| uVar16 | (register, 0x5040, 8) | ? | — | 479 | 2098 | 1619 |
| fVar13 | (register, 0x5000, 4) | ? | — | 674 | 2091 | 1417 |
| fVar13 | (register, 0x5000, 4) | ? | — | 674 | 1917 | 1243 |
| fVar13 | (register, 0x5000, 4) | ? | — | 700 | 1923 | 1223 |
| fVar13 | (register, 0x5000, 4) | ? | — | 693 | 1923 | 1230 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1923 | 1924 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 692 | 693 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 107 | 1830 | 1723 |
| fVar13 | (register, 0x5000, 4) | ? | — | 105 | 1830 | 1725 |
| fVar13 | (register, 0x5000, 4) | ? | — | 518 | 1830 | 1312 |
| fVar13 | (register, 0x5000, 4) | ? | — | 109 | 2102 | 1993 |
| fVar13 | (register, 0x5000, 4) | ? | — | 109 | 1892 | 1783 |
| fVar13 | (register, 0x5000, 4) | ? | — | 135 | 1898 | 1763 |
| fVar13 | (register, 0x5000, 4) | ? | — | 128 | 1898 | 1770 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1898 | 1899 | 1 |
| fVar13 | (register, 0x5000, 4) | ? | — | 127 | 128 | 1 |
| fVar13 | (register, 0x5020, 4) | ? | — | 327 | 1840 | 1513 |
| fVar13 | (register, 0x5020, 4) | ? | — | 362 | 1839 | 1477 |
| fVar13 | (register, 0x5020, 4) | ? | — | 190 | 1843 | 1653 |
| fVar13 | (register, 0x5020, 4) | ? | — | 333 | 1840 | 1507 |
| puVar12 | (unique, 0x24100, 8) | ? | — | 457 | 2093 | 1636 |
| puVar12 | (register, 0x4058, 8) | ? | — | 606 | 1310 | 704 |
| puVar12 | (register, 0x4058, 8) | ? | — | 167 | 1310 | 1143 |
| puVar12 | (register, 0x4058, 8) | ? | — | 278 | 1310 | 1032 |
| uVar15 | (register, 0x5020, 8) | ? | — | 623 | 2089 | 1466 |
| uVar15 | (register, 0x5020, 8) | ? | — | 474 | 2099 | 1625 |
| uVar14 | (register, 0x5000, 8) | ? | — | 618 | 2087 | 1469 |
| uVar14 | (register, 0x5000, 8) | ? | — | 469 | 2097 | 1628 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |
| fCurrentTime | float | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3b500, 8) | 0x56366c | PTRADD@0x563674 |
| uVar8 | (unique, 0x100002cf, 8) | 0x563528 | COPY@0x563528 |
| uVar8 | (register, 0x4040, 8) | 0x563598 | SUBPIECE@0x5635b4, INT_AND@0x5635c0, INT_RIGHT@0x5635c0 |
| uVar11 | (unique, 0x3b500, 8) | 0x56357c | INT_ADD@0x563588 |
| uVar11 | (unique, 0x3b500, 8) | 0x5635d4 | PTRADD@0x5635dc |
| uVar11 | (register, 0x4050, 8) | 0x563528 | SUBPIECE@0x563644, INT_AND@0x563650, INT_RIGHT@0x563650 |
| uVar10 | (unique, 0x1000011c, 8) | 0x56366c | PTRADD@0x563670 |
| uVar10 | (register, 0x4040, 8) | 0x563550 | SUBPIECE@0x563554, SUBPIECE@0x563558, COPY@0x563594, MULTIEQUAL@0x563598 |
| uVar10 | (register, 0x4050, 8) | 0x563598 | SUBPIECE@0x5635ac, INT_AND@0x5635b8, INT_RIGHT@0x5635b8 |
| uVar4 | (unique, 0x4a500, 2) | 0x563528 | INT_RIGHT@0x563520, INT_AND@0x563640 |
| uVar6 | (unique, 0x10000124, 8) | 0x5635d4 | PTRADD@0x5635d8 |
| lVar3 | (unique, 0x3b500, 8) | 0x563508 | INT_ADD@0x563510 |
| fCurrentTime | (register, 0x5000, 4) | 0x563598 | FLOAT_SUB@0x563598 |
| fCurrentTime | (register, 0x5000, 4) | 0x563528 | FLOAT_SUB@0x563584 |
| fVar13 | (register, 0x5000, 4) | 0x5636c0 | STORE@0x5636c0 |
| fVar13 | (register, 0x5000, 4) | 0x563604 | CALLOTHER@0x563604 |
| fVar13 | (register, 0x5000, 4) | 0x563628 | STORE@0x563628 |
| fVar13 | (register, 0x5020, 4) | 0x563528 | FLOAT_SUB@0x563584 |
| fVar13 | (register, 0x5020, 4) | 0x563598 | FLOAT_SUB@0x563598 |
| puVar12 | (register, 0x4058, 8) | 0x563528 | PTRADD@0x563670, PTRADD@0x563674 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 228

## Decompiler AST

Nodes: 692 | Edges: 691

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563480 | — |
| block_1 | BlockNode | B1 | 0x5634e4 | — |
| block_2 | BlockNode | B2 | 0x5634a4 | — |
| block_3 | BlockNode | B3 | 0x5634ec | — |
| block_4 | BlockNode | B4 | 0x563508 | — |
| block_5 | BlockNode | B5 | 0x563508 | — |
| block_6 | BlockNode | B6 | 0x563520 | — |
| block_7 | BlockNode | B7 | 0x563528 | — |
| block_8 | BlockNode | B8 | 0x56353c | — |
| block_9 | BlockNode | B9 | 0x563640 | — |
| block_10 | BlockNode | B10 | 0x563644 | — |
| block_11 | BlockNode | B11 | 0x563668 | — |
| block_12 | BlockNode | B12 | 0x56366c | — |
| block_13 | BlockNode | B13 | 0x5636bc | — |
| block_14 | BlockNode | B14 | 0x5636b0 | — |
| block_15 | BlockNode | B15 | 0x5636c0 | — |
| block_16 | BlockNode | B16 | 0x563630 | — |
| block_17 | BlockNode | B17 | 0x563548 | — |
| block_18 | BlockNode | B18 | 0x563550 | — |
| block_19 | BlockNode | B19 | 0x56357c | — |
| block_20 | BlockNode | B20 | 0x56357c | — |
| block_21 | BlockNode | B21 | 0x563598 | — |
| block_22 | BlockNode | B22 | 0x56362c | — |
| block_23 | BlockNode | B23 | 0x5635a8 | — |
| block_24 | BlockNode | B24 | 0x5635d0 | — |
| block_25 | BlockNode | B25 | 0x5635d4 | — |
| block_26 | BlockNode | B26 | 0x5634b4 | — |
| block_27 | BlockNode | B27 | 0x56362c | — |
| block_28 | BlockNode | B28 | 0x5634c0 | — |
| block_29 | BlockNode | B29 | 0x563604 | — |
| block_30 | BlockNode | B30 | 0x563624 | — |
| block_31 | BlockNode | B31 | 0x563618 | — |
| block_32 | BlockNode | B32 | 0x563628 | — |
| stmt_0 | StmtNode | load | 0x563494 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x563494 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x563498 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x563498 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5634a0 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5634a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5634e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | store | 0x5634a4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5634a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5634a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5634a4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | load | 0x5634a8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5634a8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5634ac | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x5634b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5634ec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5634b4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5634b4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5634b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000024b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5634b8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5634bc | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bd, 1), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x5634bc | 19 |
| expr_39 | ExprNode | None (ram, 0x56362c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5634bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x1000024b, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | load | 0x5634c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000039b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5634c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5634c0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5634c8 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5634c8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5634c8 | 26 |
| expr_53 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5634cc | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5634cc | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5634cc | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5634cc | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5634d0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5634d4 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5634d4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5634d8 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5634d8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5634dc | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5634dc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5634e0 | 38 |
| expr_77 | ExprNode | None (ram, 0x563604, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5634ec | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5634f0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5634f0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5634f4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5634f4 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5634f8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5634f8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x563504 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x100000be, 2), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x563504 | 47 |
| expr_95 | ExprNode | (unique, 0x100000be, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x563508 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x563508 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x563508 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x563508 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x563510 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (unique, 0x100001a9, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | load | 0x563510 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x563510 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x563510 | 55 |
| expr_111 | ExprNode | (unique, 0x10000307, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x563514 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x563518 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x56351c | 58 |
| expr_117 | ExprNode | None (ram, 0x563598, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x563520 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013d, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x563520 | 60 |
| expr_121 | ExprNode | (unique, 0x1000013f, 2) (unique, 0x1000013d, 2), (const, 0x1, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x563524 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x563524 | 62 |
| expr_125 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x563524 | 63 |
| expr_127 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | load | 0x563528 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x563528 | 65 |
| expr_131 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x563528 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x100002d7, 8), (unique, 0x100002df, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x563528 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x563528 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x563528 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x563528 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x563528 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x563528 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56352c | 73 |
| expr_147 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x56352c | 74 |
| expr_149 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x563530 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x563534 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x563538 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (register, 0x4070, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x563538 | 78 |
| expr_157 | ExprNode | None (ram, 0x563550, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x56353c | 79 |
| expr_159 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56353c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x563540 | 81 |
| expr_163 | ExprNode | (unique, 0x1000024d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x563540 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x46, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x563540 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000024d, 2), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x563544 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c1, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x563544 | 85 |
| expr_171 | ExprNode | None (ram, 0x563640, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x563544 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x563544 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100000c0, 1), (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x563548 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x56354c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x56354c | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x563550 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x563554 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x563554 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x563554 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | store | 0x563558 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x563558 | 96 |
| expr_193 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x563558 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_196 | StmtNode | store | 0x56355c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x56355c | 99 |
| expr_199 | ExprNode | (unique, 0x74a00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x56355c | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x563560 | 101 |
| expr_203 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x563560 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x563564 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x563564 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x563568 | 105 |
| expr_211 | ExprNode | (register, 0x4068, 8) (unique, 0x74a00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x56356c | 106 |
| expr_213 | ExprNode | (unique, 0xb500, 8) (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x56356c | 107 |
| expr_215 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56356c | 108 |
| expr_217 | ExprNode | (unique, 0x22800, 8) (register, 0x4068, 8), (unique, 0xb900, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x563570 | 109 |
| expr_219 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000d2, 8), (const, 0x5, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x563570 | 110 |
| expr_221 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000055, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x563570 | 111 |
| expr_223 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x563570 | 112 |
| expr_225 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x563570 | 113 |
| expr_227 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x563570 | 114 |
| expr_229 | ExprNode | (register, 0x4070, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x563570 | 115 |
| expr_231 | ExprNode | (unique, 0x10000055, 4) (unique, 0x22f00, 4), (const, 0xf, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x563570 | 116 |
| expr_233 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x563574 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x563578 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x100000c2, 2), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x563578 | 119 |
| expr_239 | ExprNode | (unique, 0x100000c2, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x56357c | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x56357c | 121 |
| expr_243 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56357c | 122 |
| expr_245 | ExprNode | (unique, 0x100002af, 8) (register, 0x4070, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56357c | 123 |
| expr_247 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4068, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x563584 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x563588 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (unique, 0x100001f1, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | load | 0x563588 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x563588 | 127 |
| expr_255 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x563588 | 128 |
| expr_257 | ExprNode | (unique, 0x10000353, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x563594 | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x563594 | 130 |
| expr_261 | ExprNode | None (ram, 0x563528, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x563594 | 131 |
| expr_263 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x563594 | 132 |
| expr_265 | ExprNode | (unique, 0x100002df, 8) (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x563598 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x563598 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x563598 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x563598 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x563598 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | store | 0x56359c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56359c | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5635a0 | 140 |
| expr_281 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5635a0 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5635a4 | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c8, 2), (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x5635a4 | 143 |
| expr_287 | ExprNode | None (ram, 0x56362c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5635a4 | 144 |
| expr_289 | ExprNode | (unique, 0x100000c8, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_290 | StmtNode | load | 0x5635a8 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5635a8 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5635ac | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x5635ac | 148 |
| expr_297 | ExprNode | (unique, 0x7c400, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5635b0 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x10000075, 2), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5635b0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000075, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x5635b4 | 151 |
| expr_303 | ExprNode | (register, 0x4058, 8) (unique, 0x7c400, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5635b4 | 152 |
| expr_305 | ExprNode | (unique, 0x7c400, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5635b8 | 153 |
| expr_307 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000e2, 8), (const, 0x5, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5635b8 | 154 |
| expr_309 | ExprNode | (unique, 0x67600, 8) (register, 0x4050, 8), (const, 0xf, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5635b8 | 155 |
| expr_311 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5635b8 | 156 |
| expr_313 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5635b8 | 157 |
| expr_315 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5635b8 | 158 |
| expr_317 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5635b8 | 159 |
| expr_319 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5635bc | 160 |
| expr_321 | ExprNode | (unique, 0xb500, 8) (unique, 0x7c400, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x5635bc | 161 |
| expr_323 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5635bc | 162 |
| expr_325 | ExprNode | (unique, 0x22800, 8) (register, 0x4060, 8), (unique, 0xb900, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5635c0 | 163 |
| expr_327 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000f2, 8), (const, 0x5, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5635c0 | 164 |
| expr_329 | ExprNode | (unique, 0x67600, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5635c0 | 165 |
| expr_331 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5635c0 | 166 |
| expr_333 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5635c0 | 167 |
| expr_335 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5635c0 | 168 |
| expr_337 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5635c0 | 169 |
| expr_339 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5635c4 | 170 |
| expr_341 | ExprNode | (unique, 0xb500, 8) (unique, 0x7c400, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5635c4 | 171 |
| expr_343 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5635c4 | 172 |
| expr_345 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb900, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5635c8 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5635cc | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5635d0 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5635d0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4060, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5635d0 | 177 |
| expr_355 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4068, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5635d4 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5635d4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100002f7, 8), (unique, 0x100002ff, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5635d4 | 180 |
| expr_361 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5635d4 | 181 |
| expr_363 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4050, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5635d8 | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10000124, 8), (const, ... | — | — |
| stmt_366 | StmtNode | assignment | 0x5635dc | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | load | 0x5635e0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5635e0 | 185 |
| expr_371 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5635e0 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5635e0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5635e0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5635e4 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5635e4 | 190 |
| expr_381 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5635e4 | 191 |
| expr_383 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5635e4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x24100, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5635e4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5635ec | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5635ec | 195 |
| expr_391 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5635ec | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5635ec | 197 |
| expr_395 | ExprNode | (register, 0x5004, 4) (unique, 0x1000024f, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5635ec | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5635ec | 199 |
| expr_399 | ExprNode | (register, 0x5044, 4) (unique, 0x10000257, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5635ec | 200 |
| expr_401 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000037b, 8), (const, 0x20, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5635ec | 201 |
| expr_403 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000383, 8), (const, 0x20, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5635ec | 202 |
| expr_405 | ExprNode | (unique, 0x1000037b, 8) (register, 0x5000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5635ec | 203 |
| expr_407 | ExprNode | (unique, 0x10000383, 8) (register, 0x5040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5635f0 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5635f0 | 205 |
| expr_411 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5635f0 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5635f0 | 207 |
| expr_415 | ExprNode | (register, 0x5024, 4) (unique, 0x1000025f, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5635f0 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5635f0 | 209 |
| expr_419 | ExprNode | (register, 0x5064, 4) (unique, 0x10000267, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5635f0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000038b, 8), (const, 0x20, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5635f0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000393, 8), (const, 0x20, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5635f0 | 212 |
| expr_425 | ExprNode | (unique, 0x1000038b, 8) (register, 0x5020, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5635f0 | 213 |
| expr_427 | ExprNode | (unique, 0x10000393, 8) (register, 0x5060, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5635f4 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5635fc | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x563600 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_434 | StmtNode | call | 0x563604 | 217 |
| expr_435 | ExprNode | (unique, 0x100003a3, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_436 | StmtNode | assignment | 0x563604 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x563604 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a3, 4) | — | — |
| stmt_440 | StmtNode | call | 0x563608 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x56360c | 221 |
| expr_443 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | store | 0x563610 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x563610 | 223 |
| expr_447 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | branch | 0x563614 | 224 |
| expr_449 | ExprNode | None (ram, 0x563624, 1), (register, 0x101, 1) | — | — |
| stmt_450 | StmtNode | call | 0x563618 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x56361c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x563620 | 227 |
| expr_455 | ExprNode | None (ram, 0x563628, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x563624 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | store | 0x563628 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x563628 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x563628 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | return | 0x56363c | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563494 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x563494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x563498 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x563498 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 4 | 0x5634a0 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 5 | 0x5634a0 | if ((unique, 0x2400, 1)) goto (ram, 0x5634e4, 1) |  | (ram, 0x5634e4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x5634a4 | *((unique, 0x1000023b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 2) | exact |
| 7 | 0x5634a4 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5634a4 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 9 | 0x5634a4 | *((unique, 0x10000243, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 2) | exact |
| 10 | 0x5634a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x5634a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 12 | 0x5634ac | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 13 | 0x5634b0 | if ((register, 0x108, 1)) goto (ram, 0x5634ec, 1) |  | (ram, 0x5634ec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5634b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x5634b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x5634b8 | (unique, 0x1000024b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000024b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5634b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5634bc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bd, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000bd, 1), (const, 0x0, 2) | inferred |
| 19 | 0x5634bc | if ((unique, 0x30c00, 1)) goto (ram, 0x56362c, 1) |  | (ram, 0x56362c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5634bc | (unique, 0x100000bd, 1) = int_and((unique, 0x1000024b, 2), (const, 0x1, 2)) | (unique, 0x100000bd, 1) | (unique, 0x1000024b, 2), (const, 0x1, 2) | inferred |
| 21 | 0x5634c0 | (unique, 0x1000039b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5634c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5634c0 | (register, 0x4040, 8) = cast((unique, 0x1000039b, 8)) | (register, 0x4040, 8) | (unique, 0x1000039b, 8) | inferred |
| 24 | 0x5634c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x5634c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x5634c8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5634cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x5634cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x5634cc | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5634cc | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 31 | 0x5634d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5634d4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x5634d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x5634d8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x5634d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x5634dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x5634dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x5634e0 | branch((ram, 0x563604, 1)) |  | (ram, 0x563604, 1) | inferred |
| 39 | 0x5634ec | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 40 | 0x5634f0 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 41 | 0x5634f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5634f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x5634f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5634f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x5634f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 46 | 0x563504 | (register, 0x108, 1) = int_equal((unique, 0x100000be, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000be, 2), (const, 0x0, 2) | inferred |
| 47 | 0x563504 | (unique, 0x100000be, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000be, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 48 | 0x563508 | (unique, 0x3b500, 8) = copy((const, 0x20, 8)) | (unique, 0x3b500, 8) | (const, 0x20, 8) | inferred |
| 49 | 0x563508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x563508 | (unique, 0x3b500, 8) = copy((const, 0x14, 8)) | (unique, 0x3b500, 8) | (const, 0x14, 8) | inferred |
| 51 | 0x563508 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 52 | 0x563510 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x563510 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 54 | 0x563510 | (unique, 0x100001a9, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x100001a9, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 55 | 0x563510 | (unique, 0x10000307, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000307, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x563514 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x563518 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x56351c | if ((register, 0x100, 1)) goto (ram, 0x563598, 1) |  | (ram, 0x563598, 1), (register, 0x100, 1) | inferred |
| 59 | 0x563520 | (unique, 0x1000013d, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000013d, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 60 | 0x563520 | (unique, 0x1000013f, 2) = int_and((unique, 0x1000013d, 2), (const, 0x1, 2)) | (unique, 0x1000013f, 2) | (unique, 0x1000013d, 2), (const, 0x1, 2) | inferred |
| 61 | 0x563524 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 62 | 0x563524 | (unique, 0x100002bf, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x563524 | (unique, 0x100002d7, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002d7, 8) | (register, 0x4050, 8) | inferred |
| 64 | 0x563528 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x563528 | (unique, 0x100002cf, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002c7, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | inferred |
| 66 | 0x563528 | (register, 0x4050, 8) = phi((unique, 0x100002d7, 8), (unique, 0x100002df, 8)) | (register, 0x4050, 8) | (unique, 0x100002d7, 8), (unique, 0x100002df, 8) | inferred |
| 67 | 0x563528 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 68 | 0x563528 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x563528 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x563528 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 71 | 0x563528 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x6, 8) | inferred |
| 72 | 0x563528 | (register, 0x4040, 8) = copy((unique, 0x100002cf, 8)) | (register, 0x4040, 8) | (unique, 0x100002cf, 8) | inferred |
| 73 | 0x56352c | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 74 | 0x56352c | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 75 | 0x563530 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 76 | 0x563534 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 77 | 0x563538 | (unique, 0x2400, 1) = int_slessequal((register, 0x4070, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (register, 0x4070, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x563538 | if ((unique, 0x2400, 1)) goto (ram, 0x563550, 1) |  | (ram, 0x563550, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x56353c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x56353c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x563540 | (unique, 0x1000024d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000024d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x563540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x46, 8) | inferred |
| 83 | 0x563540 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000024d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000024d, 2), (const, 0x0, 4) | inferred |
| 84 | 0x563544 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c1, 1), (const, 0x0, 1) | inferred |
| 85 | 0x563544 | if ((unique, 0x30c00, 1)) goto (ram, 0x563640, 1) |  | (ram, 0x563640, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x563544 | (unique, 0x100000c0, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000c0, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 87 | 0x563544 | (unique, 0x100000c1, 1) = int_and((unique, 0x100000c0, 1), (const, 0x1, 1)) | (unique, 0x100000c1, 1) | (unique, 0x100000c0, 1), (const, 0x1, 1) | inferred |
| 88 | 0x563548 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x56354c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 90 | 0x56354c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x563550 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x563554 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 93 | 0x563554 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 94 | 0x563554 | (register, 0x4050, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 95 | 0x563558 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 96 | 0x563558 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 97 | 0x563558 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 98 | 0x56355c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 99 | 0x56355c | (unique, 0x74a00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x56355c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x563560 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x563560 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 103 | 0x563564 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x563564 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 105 | 0x563568 | (register, 0x4068, 8) = int_sext((unique, 0x74a00, 2)) | (register, 0x4068, 8) | (unique, 0x74a00, 2) | inferred |
| 106 | 0x56356c | (unique, 0xb500, 8) = int_sext((unique, 0x74a00, 2)) | (unique, 0xb500, 8) | (unique, 0x74a00, 2) | inferred |
| 107 | 0x56356c | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 108 | 0x56356c | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb900, 8) | exact |
| 109 | 0x563570 | (unique, 0x67500, 8) = int_left((unique, 0x100000d2, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x100000d2, 8), (const, 0x5, 8) | inferred |
| 110 | 0x563570 | (unique, 0x67600, 8) = int_zext((unique, 0x10000055, 4)) | (unique, 0x67600, 8) | (unique, 0x10000055, 4) | inferred |
| 111 | 0x563570 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 112 | 0x563570 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 113 | 0x563570 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 114 | 0x563570 | (register, 0x4070, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4070, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 115 | 0x563570 | (unique, 0x10000055, 4) = int_right((unique, 0x22f00, 4), (const, 0xf, 8)) | (unique, 0x10000055, 4) | (unique, 0x22f00, 4), (const, 0xf, 8) | inferred |
| 116 | 0x563570 | (unique, 0x100000d2, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x100000d2, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 117 | 0x563574 | (register, 0x4068, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 118 | 0x563578 | (register, 0x108, 1) = int_equal((unique, 0x100000c2, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000c2, 2), (const, 0x0, 2) | inferred |
| 119 | 0x563578 | (unique, 0x100000c2, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000c2, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 120 | 0x56357c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x56357c | (unique, 0x3b500, 8) = phi((unique, 0x100002af, 8), (unique, 0x100002b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | inferred |
| 122 | 0x56357c | (unique, 0x100002af, 8) = copy((register, 0x4070, 8)) | (unique, 0x100002af, 8) | (register, 0x4070, 8) | inferred |
| 123 | 0x56357c | (unique, 0x100002b7, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002b7, 8) | (register, 0x4068, 8) | inferred |
| 124 | 0x563584 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x563588 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (unique, 0x100001f1, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (unique, 0x100001f1, 8), (const, 0x1, 8) | inferred |
| 126 | 0x563588 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 127 | 0x563588 | (unique, 0x100001f1, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x100001f1, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 128 | 0x563588 | (unique, 0x10000353, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000353, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x563594 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x563594 | if ((unique, 0x2800, 1)) goto (ram, 0x563528, 1) |  | (ram, 0x563528, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x563594 | (unique, 0x100002c7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8) | inferred |
| 132 | 0x563594 | (unique, 0x100002df, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002df, 8) | (register, 0x4040, 8) | inferred |
| 133 | 0x563598 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x563598 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 135 | 0x563598 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x563598 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x563598 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x56359c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 139 | 0x56359c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 140 | 0x5635a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x5635a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 142 | 0x5635a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c8, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c8, 2), (const, 0x0, 2) | inferred |
| 143 | 0x5635a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x56362c, 1) |  | (ram, 0x56362c, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x5635a4 | (unique, 0x100000c8, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100000c8, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 145 | 0x5635a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5635a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5635ac | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 148 | 0x5635ac | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 149 | 0x5635b0 | (register, 0x108, 1) = int_equal((unique, 0x10000075, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000075, 2), (const, 0x0, 2) | inferred |
| 150 | 0x5635b0 | (unique, 0x10000075, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000075, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 151 | 0x5635b4 | (register, 0x4058, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4058, 8) | (unique, 0x7c400, 2) | inferred |
| 152 | 0x5635b4 | (unique, 0x7c400, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 153 | 0x5635b8 | (unique, 0x67500, 8) = int_left((unique, 0x100000e2, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x100000e2, 8), (const, 0x5, 8) | inferred |
| 154 | 0x5635b8 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0xf, 8) | inferred |
| 155 | 0x5635b8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 156 | 0x5635b8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 157 | 0x5635b8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 158 | 0x5635b8 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 159 | 0x5635b8 | (unique, 0x100000e2, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x100000e2, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 160 | 0x5635bc | (unique, 0xb500, 8) = int_sext((unique, 0x7c400, 2)) | (unique, 0xb500, 8) | (unique, 0x7c400, 2) | inferred |
| 161 | 0x5635bc | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 162 | 0x5635bc | (unique, 0x22800, 8) = (register, 0x4060, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0xb900, 8) | exact |
| 163 | 0x5635c0 | (unique, 0x67500, 8) = int_left((unique, 0x100000f2, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x100000f2, 8), (const, 0x5, 8) | inferred |
| 164 | 0x5635c0 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 165 | 0x5635c0 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 166 | 0x5635c0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 167 | 0x5635c0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 168 | 0x5635c0 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 169 | 0x5635c0 | (unique, 0x100000f2, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 170 | 0x5635c4 | (unique, 0xb500, 8) = int_sext((unique, 0x7c400, 2)) | (unique, 0xb500, 8) | (unique, 0x7c400, 2) | inferred |
| 171 | 0x5635c4 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5635c4 | (unique, 0x22800, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 173 | 0x5635c8 | (register, 0x4050, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 174 | 0x5635cc | (register, 0x4040, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 175 | 0x5635d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 176 | 0x5635d0 | (unique, 0x1000029f, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000029f, 8) | (register, 0x4060, 8) | inferred |
| 177 | 0x5635d0 | (unique, 0x100002f7, 8) = copy((register, 0x4068, 8)) | (unique, 0x100002f7, 8) | (register, 0x4068, 8) | inferred |
| 178 | 0x5635d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | inferred |
| 179 | 0x5635d4 | (unique, 0x10000124, 8) = phi((unique, 0x100002f7, 8), (unique, 0x100002ff, 8)) | (unique, 0x10000124, 8) | (unique, 0x100002f7, 8), (unique, 0x100002ff, 8) | inferred |
| 180 | 0x5635d4 | (unique, 0x100002a7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a7, 8) | (register, 0x4040, 8) | inferred |
| 181 | 0x5635d4 | (unique, 0x100002ff, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002ff, 8) | (register, 0x4050, 8) | inferred |
| 182 | 0x5635d8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000124, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000124, 8), (const, 0x1, 8) | inferred |
| 183 | 0x5635dc | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 184 | 0x5635e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 185 | 0x5635e0 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 186 | 0x5635e0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 187 | 0x5635e0 | (unique, 0x1000035b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000035b, 8) | (unique, 0x24100, 8) | inferred |
| 188 | 0x5635e0 | (unique, 0x10000363, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000363, 8) | (unique, 0x1a2700, 8) | inferred |
| 189 | 0x5635e4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 190 | 0x5635e4 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 191 | 0x5635e4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 192 | 0x5635e4 | (unique, 0x1000036b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000036b, 8) | (unique, 0x24100, 8) | inferred |
| 193 | 0x5635e4 | (unique, 0x10000373, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000373, 8) | (unique, 0x1a2700, 8) | inferred |
| 194 | 0x5635ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 195 | 0x5635ec | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 196 | 0x5635ec | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 197 | 0x5635ec | (register, 0x5004, 4) = subpiece((unique, 0x1000024f, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000024f, 8), (const, 0x0, 4) | inferred |
| 198 | 0x5635ec | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 199 | 0x5635ec | (register, 0x5044, 4) = subpiece((unique, 0x10000257, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000257, 8), (const, 0x0, 4) | inferred |
| 200 | 0x5635ec | (unique, 0x1000024f, 8) = int_right((unique, 0x1000037b, 8), (const, 0x20, 4)) | (unique, 0x1000024f, 8) | (unique, 0x1000037b, 8), (const, 0x20, 4) | inferred |
| 201 | 0x5635ec | (unique, 0x10000257, 8) = int_right((unique, 0x10000383, 8), (const, 0x20, 4)) | (unique, 0x10000257, 8) | (unique, 0x10000383, 8), (const, 0x20, 4) | inferred |
| 202 | 0x5635ec | (unique, 0x1000037b, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000037b, 8) | (register, 0x5000, 8) | inferred |
| 203 | 0x5635ec | (unique, 0x10000383, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000383, 8) | (register, 0x5040, 8) | inferred |
| 204 | 0x5635f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x5635f0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 206 | 0x5635f0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 207 | 0x5635f0 | (register, 0x5024, 4) = subpiece((unique, 0x1000025f, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000025f, 8), (const, 0x0, 4) | inferred |
| 208 | 0x5635f0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 209 | 0x5635f0 | (register, 0x5064, 4) = subpiece((unique, 0x10000267, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000267, 8), (const, 0x0, 4) | inferred |
| 210 | 0x5635f0 | (unique, 0x1000025f, 8) = int_right((unique, 0x1000038b, 8), (const, 0x20, 4)) | (unique, 0x1000025f, 8) | (unique, 0x1000038b, 8), (const, 0x20, 4) | inferred |
| 211 | 0x5635f0 | (unique, 0x10000267, 8) = int_right((unique, 0x10000393, 8), (const, 0x20, 4)) | (unique, 0x10000267, 8) | (unique, 0x10000393, 8), (const, 0x20, 4) | inferred |
| 212 | 0x5635f0 | (unique, 0x1000038b, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000038b, 8) | (register, 0x5020, 8) | inferred |
| 213 | 0x5635f0 | (unique, 0x10000393, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000393, 8) | (register, 0x5060, 8) | inferred |
| 214 | 0x5635f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 215 | 0x5635fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x563600 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 217 | 0x563604 | (unique, 0x100003a3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003a3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 218 | 0x563604 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x563604 | (register, 0x5000, 4) = cast((unique, 0x100003a3, 4)) | (register, 0x5000, 4) | (unique, 0x100003a3, 4) | inferred |
| 220 | 0x563608 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 221 | 0x56360c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 222 | 0x563610 | *((unique, 0x10000211, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x5000, 4) | exact |
| 223 | 0x563610 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x563614 | if ((register, 0x101, 1)) goto (ram, 0x563624, 1) |  | (ram, 0x563624, 1), (register, 0x101, 1) | inferred |
| 225 | 0x563618 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 226 | 0x56361c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x563620 | branch((ram, 0x563628, 1)) |  | (ram, 0x563628, 1) | inferred |
| 228 | 0x563624 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x563628 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 230 | 0x563628 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x563628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 232 | 0x56363c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 233 | 0x56363c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x56363c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 235 | 0x56363c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 236 | 0x56363c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 237 | 0x56363c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 238 | 0x56363c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x56363c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 240 | 0x56363c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x56363c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 242 | 0x563640 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fa, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000fa, 2), (const, 0x0, 2) | inferred |
| 243 | 0x563640 | if ((unique, 0x30c00, 1)) goto (ram, 0x5636c4, 1) |  | (ram, 0x5636c4, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x563640 | (unique, 0x100000fa, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100000fa, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 245 | 0x563644 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 246 | 0x563644 | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 247 | 0x563648 | (register, 0x108, 1) = int_equal((unique, 0x1000013f, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000013f, 2), (const, 0x0, 2) | inferred |
| 248 | 0x56364c | (register, 0x4068, 8) = int_sext((unique, 0x7c800, 2)) | (register, 0x4068, 8) | (unique, 0x7c800, 2) | inferred |
| 249 | 0x563650 | (unique, 0x67500, 8) = int_left((unique, 0x10000104, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x10000104, 8), (const, 0x5, 8) | inferred |
| 250 | 0x563650 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0xf, 8) | inferred |
| 251 | 0x563650 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 252 | 0x563650 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 253 | 0x563650 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 254 | 0x563650 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 255 | 0x563650 | (unique, 0x10000104, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x10000104, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 256 | 0x563654 | (unique, 0xb500, 8) = int_sext((unique, 0x7c400, 2)) | (unique, 0xb500, 8) | (unique, 0x7c400, 2) | inferred |
| 257 | 0x563654 | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 258 | 0x563654 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb900, 8) | exact |
| 259 | 0x563658 | (unique, 0x67500, 8) = int_left((unique, 0x10000114, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (unique, 0x10000114, 8), (const, 0x5, 8) | inferred |
| 260 | 0x563658 | (unique, 0x67600, 8) = int_right((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 261 | 0x563658 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 262 | 0x563658 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 263 | 0x563658 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 264 | 0x563658 | (register, 0x4050, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4050, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 265 | 0x563658 | (unique, 0x10000114, 8) = int_and((register, 0x4040, 8), (const, 0xffff, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 266 | 0x56365c | (unique, 0xb500, 8) = int_sext((unique, 0x7c800, 2)) | (unique, 0xb500, 8) | (unique, 0x7c800, 2) | inferred |
| 267 | 0x56365c | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 268 | 0x56365c | (unique, 0x22800, 8) = (register, 0x4068, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4068, 8), (unique, 0xb900, 8) | exact |
| 269 | 0x563660 | (register, 0x4048, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 270 | 0x563664 | (register, 0x4040, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 271 | 0x563668 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x563668 | (unique, 0x1000028f, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000028f, 8) | (register, 0x4050, 8) | inferred |
| 273 | 0x563668 | (unique, 0x100002e7, 8) = copy((register, 0x4060, 8)) | (unique, 0x100002e7, 8) | (register, 0x4060, 8) | inferred |
| 274 | 0x56366c | (unique, 0x3b500, 8) = phi((unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | inferred |
| 275 | 0x56366c | (unique, 0x1000011c, 8) = phi((unique, 0x100002e7, 8), (unique, 0x100002ef, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100002e7, 8), (unique, 0x100002ef, 8) | inferred |
| 276 | 0x56366c | (unique, 0x10000297, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000297, 8) | (register, 0x4040, 8) | inferred |
| 277 | 0x56366c | (unique, 0x100002ef, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002ef, 8) | (register, 0x4048, 8) | inferred |
| 278 | 0x563670 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000011c, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x1000011c, 8), (const, 0x1, 8) | inferred |
| 279 | 0x563674 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 280 | 0x563678 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 281 | 0x563678 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 282 | 0x563678 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 283 | 0x563678 | (unique, 0x1000030f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000030f, 8) | (unique, 0x24100, 8) | inferred |
| 284 | 0x563678 | (unique, 0x10000317, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000317, 8) | (unique, 0x1a2700, 8) | inferred |
| 285 | 0x56367c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 286 | 0x56367c | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 287 | 0x56367c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 288 | 0x56367c | (unique, 0x1000031f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000031f, 8) | (unique, 0x24100, 8) | inferred |
| 289 | 0x56367c | (unique, 0x10000327, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x10000327, 8) | (unique, 0x1a2700, 8) | inferred |
| 290 | 0x563684 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 291 | 0x563684 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 292 | 0x563684 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 293 | 0x563684 | (register, 0x5004, 4) = subpiece((unique, 0x1000026f, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 294 | 0x563684 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 295 | 0x563684 | (register, 0x5044, 4) = subpiece((unique, 0x10000277, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000277, 8), (const, 0x0, 4) | inferred |
| 296 | 0x563684 | (unique, 0x1000026f, 8) = int_right((unique, 0x1000032f, 8), (const, 0x20, 4)) | (unique, 0x1000026f, 8) | (unique, 0x1000032f, 8), (const, 0x20, 4) | inferred |
| 297 | 0x563684 | (unique, 0x10000277, 8) = int_right((unique, 0x10000337, 8), (const, 0x20, 4)) | (unique, 0x10000277, 8) | (unique, 0x10000337, 8), (const, 0x20, 4) | inferred |
| 298 | 0x563684 | (unique, 0x1000032f, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000032f, 8) | (register, 0x5000, 8) | inferred |
| 299 | 0x563684 | (unique, 0x10000337, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000337, 8) | (register, 0x5040, 8) | inferred |
| 300 | 0x563688 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 301 | 0x563688 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 302 | 0x563688 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 303 | 0x563688 | (register, 0x5024, 4) = subpiece((unique, 0x1000027f, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000027f, 8), (const, 0x0, 4) | inferred |
| 304 | 0x563688 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 305 | 0x563688 | (register, 0x5064, 4) = subpiece((unique, 0x10000287, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000287, 8), (const, 0x0, 4) | inferred |
| 306 | 0x563688 | (unique, 0x1000027f, 8) = int_right((unique, 0x1000033f, 8), (const, 0x20, 4)) | (unique, 0x1000027f, 8) | (unique, 0x1000033f, 8), (const, 0x20, 4) | inferred |
| 307 | 0x563688 | (unique, 0x10000287, 8) = int_right((unique, 0x10000347, 8), (const, 0x20, 4)) | (unique, 0x10000287, 8) | (unique, 0x10000347, 8), (const, 0x20, 4) | inferred |
| 308 | 0x563688 | (unique, 0x1000033f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000033f, 8) | (register, 0x5020, 8) | inferred |
| 309 | 0x563688 | (unique, 0x10000347, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000347, 8) | (register, 0x5060, 8) | inferred |
| 310 | 0x56368c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 311 | 0x563694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x563698 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 313 | 0x56369c | (unique, 0x1000034f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000034f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 314 | 0x56369c | (register, 0x5000, 4) = cast((unique, 0x1000034f, 4)) | (register, 0x5000, 4) | (unique, 0x1000034f, 4) | inferred |
| 315 | 0x5636a0 | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 316 | 0x5636a4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 317 | 0x5636a8 | *((unique, 0x10000221, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (register, 0x5000, 4) | exact |
| 318 | 0x5636a8 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5636ac | if ((register, 0x101, 1)) goto (ram, 0x5636bc, 1) |  | (ram, 0x5636bc, 1), (register, 0x101, 1) | inferred |
| 320 | 0x5636b0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 321 | 0x5636b4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x5636b8 | branch((ram, 0x5636c0, 1)) |  | (ram, 0x5636c0, 1) | inferred |
| 323 | 0x5636bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x5636c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 325 | 0x5636c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x5636c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 327 | 0x5636c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 328 | 0x5636c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x563480\n0x5634a0"]
    BB1["Block 1\n0x5634e4\n0x56363c"]
    BB2["Block 2\n0x5634a4\n0x5634b0"]
    BB3["Block 3\n0x5634ec\n0x563508"]
    BB4["Block 4\n0x563508\n0x563508"]
    BB5["Block 5\n0x563508\n0x56351c"]
    BB6["Block 6\n0x563520\n0x563524"]
    BB7["Block 7\n0x563528\n0x563538"]
    BB8["Block 8\n0x56353c\n0x563544"]
    BB9["Block 9\n0x563640\n0x563640"]
    BB10["Block 10\n0x563644\n0x563668"]
    BB11["Block 11\n0x563668\n0x56366c"]
    BB12["Block 12\n0x56366c\n0x5636ac"]
    BB13["Block 13\n0x5636bc\n0x5636bc"]
    BB14["Block 14\n0x5636b0\n0x5636b8"]
    BB15["Block 15\n0x5636c0\n0x5636c0"]
    BB16["Block 16\n0x563630\n0x5636cc"]
    BB17["Block 17\n0x563548\n0x56354c"]
    BB18["Block 18\n0x563550\n0x56357c"]
    BB19["Block 19\n0x56357c\n0x56357c"]
    BB20["Block 20\n0x56357c\n0x563594"]
    BB21["Block 21\n0x563598\n0x5635a4"]
    BB22["Block 22\n0x56362c\n0x56363c"]
    BB23["Block 23\n0x5635a8\n0x5635d0"]
    BB24["Block 24\n0x5635d0\n0x5635d4"]
    BB25["Block 25\n0x5635d4\n0x563600"]
    BB26["Block 26\n0x5634b4\n0x5634bc"]
    BB27["Block 27\n0x56362c\n0x56363c"]
    BB28["Block 28\n0x5634c0\n0x5634e0"]
    BB29["Block 29\n0x563604\n0x563614"]
    BB30["Block 30\n0x563624\n0x563624"]
    BB31["Block 31\n0x563618\n0x563620"]
    BB32["Block 32\n0x563628\n0x56363c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB26
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB7
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563480 | 0x5634a0 | 0 | 2 |
| 1 | 0x5634e4 | 0x56363c | 1 | 0 |
| 2 | 0x5634a4 | 0x5634b0 | 1 | 2 |
| 3 | 0x5634ec | 0x563508 | 1 | 2 |
| 4 | 0x563508 | 0x563508 | 1 | 1 |
| 5 | 0x563508 | 0x56351c | 2 | 2 |
| 6 | 0x563520 | 0x563524 | 1 | 1 |
| 7 | 0x563528 | 0x563538 | 2 | 2 |
| 8 | 0x56353c | 0x563544 | 1 | 2 |
| 9 | 0x563640 | 0x563640 | 1 | 2 |
| 10 | 0x563644 | 0x563668 | 1 | 2 |
| 11 | 0x563668 | 0x56366c | 1 | 1 |
| 12 | 0x56366c | 0x5636ac | 2 | 2 |
| 13 | 0x5636bc | 0x5636bc | 1 | 1 |
| 14 | 0x5636b0 | 0x5636b8 | 1 | 1 |
| 15 | 0x5636c0 | 0x5636c0 | 2 | 1 |
| 16 | 0x563630 | 0x5636cc | 2 | 0 |
| 17 | 0x563548 | 0x56354c | 1 | 1 |
| 18 | 0x563550 | 0x56357c | 2 | 2 |
| 19 | 0x56357c | 0x56357c | 1 | 1 |
| 20 | 0x56357c | 0x563594 | 2 | 2 |
| 21 | 0x563598 | 0x5635a4 | 2 | 2 |
| 22 | 0x56362c | 0x56363c | 1 | 0 |
| 23 | 0x5635a8 | 0x5635d0 | 1 | 2 |
| 24 | 0x5635d0 | 0x5635d4 | 1 | 1 |
| 25 | 0x5635d4 | 0x563600 | 2 | 1 |
| 26 | 0x5634b4 | 0x5634bc | 1 | 2 |
| 27 | 0x56362c | 0x56363c | 1 | 0 |
| 28 | 0x5634c0 | 0x5634e0 | 1 | 1 |
| 29 | 0x563604 | 0x563614 | 2 | 2 |
| 30 | 0x563624 | 0x563624 | 1 | 1 |
| 31 | 0x563618 | 0x563620 | 1 | 1 |
| 32 | 0x563628 | 0x56363c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x563480\n0x5634a3"]
    BB1["Block 1\n0x5634a4\n0x5634b3"]
    BB2["Block 2\n0x5634b4\n0x5634bf"]
    BB3["Block 3\n0x5634c0\n0x5634e3"]
    BB4["Block 4\n0x5634e4\n0x5634eb"]
    BB5["Block 5\n0x5634ec\n0x56351f"]
    BB6["Block 6\n0x563520\n0x563527"]
    BB7["Block 7\n0x563528\n0x56353b"]
    BB8["Block 8\n0x56353c\n0x563547"]
    BB9["Block 9\n0x563548\n0x56354f"]
    BB10["Block 10\n0x563550\n0x563597"]
    BB11["Block 11\n0x563598\n0x5635a7"]
    BB12["Block 12\n0x5635a8\n0x563603"]
    BB13["Block 13\n0x563604\n0x563617"]
    BB14["Block 14\n0x563618\n0x563623"]
    BB15["Block 15\n0x563624\n0x563627"]
    BB16["Block 16\n0x563628\n0x56362b"]
    BB17["Block 17\n0x56362c\n0x56362f"]
    BB18["Block 18\n0x563630\n0x56363f"]
    BB19["Block 19\n0x563640\n0x563643"]
    BB20["Block 20\n0x563644\n0x5636af"]
    BB21["Block 21\n0x5636b0\n0x5636bb"]
    BB22["Block 22\n0x5636bc\n0x5636bf"]
    BB23["Block 23\n0x5636c0\n0x5636c3"]
    BB24["Block 24\n0x5636c4\n0x5636cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563480 | 0x5634a3 | 9 |
| 1 | 0x5634a4 | 0x5634b3 | 4 |
| 2 | 0x5634b4 | 0x5634bf | 3 |
| 3 | 0x5634c0 | 0x5634e3 | 9 |
| 4 | 0x5634e4 | 0x5634eb | 2 |
| 5 | 0x5634ec | 0x56351f | 13 |
| 6 | 0x563520 | 0x563527 | 2 |
| 7 | 0x563528 | 0x56353b | 5 |
| 8 | 0x56353c | 0x563547 | 3 |
| 9 | 0x563548 | 0x56354f | 2 |
| 10 | 0x563550 | 0x563597 | 18 |
| 11 | 0x563598 | 0x5635a7 | 4 |
| 12 | 0x5635a8 | 0x563603 | 23 |
| 13 | 0x563604 | 0x563617 | 5 |
| 14 | 0x563618 | 0x563623 | 3 |
| 15 | 0x563624 | 0x563627 | 1 |
| 16 | 0x563628 | 0x56362b | 1 |
| 17 | 0x56362c | 0x56362f | 1 |
| 18 | 0x563630 | 0x56363f | 4 |
| 19 | 0x563640 | 0x563643 | 1 |
| 20 | 0x563644 | 0x5636af | 27 |
| 21 | 0x5636b0 | 0x5636bb | 3 |
| 22 | 0x5636bc | 0x5636bf | 1 |
| 23 | 0x5636c0 | 0x5636c3 | 1 |
| 24 | 0x5636c4 | 0x5636cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 9 | 16 |
| 8 | 17 |
| 7 | 18 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 2 | 26 |
| 26 | 28 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |
| parameter | fCurrentTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    FindKeyFrame["FindKeyFrame"]
    FindKeyFrame_caller["FindKeyFrame"]
    FindKeyFrame_caller --> FindKeyFrame
    None_callee[""]
    FindKeyFrame -->|"call"| None_callee
    acosf_callee["acosf"]
    FindKeyFrame -->|"call"| acosf_callee
    sinf_callee["sinf"]
    FindKeyFrame -->|"call"| sinf_callee
    None_callee[""]
    FindKeyFrame -->|"call"| None_callee
    acosf_callee["acosf"]
    FindKeyFrame -->|"call"| acosf_callee
    sinf_callee["sinf"]
    FindKeyFrame -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindKeyFrame` | `CAnimBlendNode` | `0x3252c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x563604` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x563608` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x563618` | No | Yes | sinf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56369c` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x5636a0` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5636b0` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a10` | — | — | DATA | No | Yes |
| `0x3252cc` | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875db0` | — | — | INDIRECTION | No | Yes |
| `0x8c5448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendNode::FindKeyFrame | CAnimBlendNode | WRITE | Yes | Yes |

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

