# Function: `Init`

> **Qualified Name:** `BoneNode_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d19dc` |
| **Signature** | `bool8 Init(BoneNode_c * this, int32 boneTag, RpHAnimBlendInterpFrame * pAnimKeyFrame)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x6d19dc` .. `0x6d1aa3` |

## Function Metadata

**Comment:**

BoneNode.cpp:114
DWARF DIE: e4aaab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(BoneNode_c * this, int32 boneTag, RpHAnimBlendInterpFrame * pAnimKeyFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d19dc
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: bool8 Init(BoneNode_c * this, int32 boneTag, RpHAnimBlendInterpFrame * pAnimKeyFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: BoneInfo_t * | BoneInfo_t
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: int | int
 * TYPE: long | long
 */

/* BoneNode.cpp:114
   DWARF DIE: e4aaab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(BoneNode_c * this, int32 boneTag, RpHAnimBlendInterpFrame *
   pAnimKeyFrame) */

bool8 __thiscall
BoneNode_c::Init(BoneNode_c *this,int32 boneTag,RpHAnimBlendInterpFrame *pAnimKeyFrame)

{
  bool bVar1;
  RwReal RVar2;
  RwReal RVar3;
  BoneInfo_t *pBVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  this->m_boneTag = boneTag;
  this->m_pAnimKeyFrame = pAnimKeyFrame;
  RVar2 = (pAnimKeyFrame->q).imag.x;
  RVar3 = (pAnimKeyFrame->q).imag.y;
  *(undefined8 *)&(this->m_keyFrameQuat).imag.z = *(undefined8 *)&(pAnimKeyFrame->q).imag.z;
  (this->m_keyFrameQuat).imag.x = RVar2;
  (this->m_keyFrameQuat).imag.y = RVar3;
  (this->m_keyFrameTrans).z = (pAnimKeyFrame->t).z;
  RVar2 = (pAnimKeyFrame->t).x;
  RVar3 = (pAnimKeyFrame->t).y;
  this->m_parent = (BoneNode_c *)0x0;
  (this->m_keyFrameTrans).x = RVar2;
  (this->m_keyFrameTrans).y = RVar3;
  List_c::RemoveAll(&this->m_childList);
                    /* Begin: inline void InitLimits(BoneNode_c * this)
                       Unresolved local var: BoneInfo_t boneInfo@[???] */
  pBVar4 = BoneNodeManager_c::ms_boneInfos;
  lVar6 = 0;
  do {
                    /* Begin: inline int32 GetIdFromBoneTag(int32 boneTag)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int32 i@[???] */
    if (this->m_boneTag == (int)pBVar4->boneTag) goto LAB_006d1a4c;
    pBVar4 = pBVar4 + 1;
    bVar1 = lVar6 < 0x1f;
    lVar6 = lVar6 + 1;
  } while (bVar1);
  lVar6 = -1;
LAB_006d1a4c:
  iVar5 = (int)lVar6;
  fVar7 = BoneNodeManager_c::ms_boneInfos[iVar5].poseRots[0];
  fVar8 = BoneNodeManager_c::ms_boneInfos[iVar5].poseRots[1];
  fVar9 = BoneNodeManager_c::ms_boneInfos[iVar5].poseRots[2];
  fVar10 = BoneNodeManager_c::ms_boneInfos[iVar5].xLimits[1];
  fVar11 = BoneNodeManager_c::ms_boneInfos[iVar5].yLimits[0];
  fVar12 = BoneNodeManager_c::ms_boneInfos[iVar5].yLimits[1];
  fVar13 = BoneNodeManager_c::ms_boneInfos[iVar5].zLimits[0];
  fVar14 = BoneNodeManager_c::ms_boneInfos[iVar5].zLimits[1];
  (this->m_minLimit).x = fVar7 - BoneNodeManager_c::ms_boneInfos[iVar5].xLimits[0];
  (this->m_minLimit).y = fVar8 - fVar11;
  (this->m_minLimit).z = fVar9 - fVar13;
  (this->m_maxLimit).x = fVar7 + fVar10;
  (this->m_maxLimit).y = fVar8 + fVar12;
  (this->m_maxLimit).z = fVar9 + fVar14;
  this->m_speed = 1.0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d19ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x6d19ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d19f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 3 | `0x6d19f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d19f4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045d, 8)` | Load value from memory address |
| 5 | `0x6d19f4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d19f4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d19f4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x100002bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d19f4` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d19f4` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d19f4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d19f4` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d19f4` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d19f4` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d19f4` | **LOAD** | `(unique, 0x10000385, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 15 | `0x6d19f4` | **LOAD** | `(unique, 0x10000389, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 16 | `0x6d19f4` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 17 | `0x6d19f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (register, 0x5008, 8)` | Store value to memory address |
| 19 | `0x6d19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000385, 4)` | Store value to memory address |
| 20 | `0x6d19fc` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d19fc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d19fc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d19fc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d19fc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d19fc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d19fc` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d19fc` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d19fc` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d19fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000389, 4)` | Store value to memory address |
| 30 | `0x6d19fc` | **CAST** | `(unique, 0x10000465, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 31 | `0x6d1a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6d1a00` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d1a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d1a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x6d1a04` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d1a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d1a08` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d1a08` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d1a08` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d1a08` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d1a08` | **LOAD** | `(unique, 0x100003dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8)` | Load value from memory address |
| 42 | `0x6d1a08` | **LOAD** | `(unique, 0x100003e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 43 | `0x6d1a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6d1a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d1a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003dd, 4)` | Store value to memory address |
| 46 | `0x6d1a10` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d1a10` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d1a10` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d1a10` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d1a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100003e1, 4)` | Store value to memory address |
| 51 | `0x6d1a14` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x6d1a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x6d1a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d1a20` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d1a24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x6d1a28` | **COPY** | `(unique, 0x1000044d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 57 | `0x6d1a2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 58 | `0x6d1a2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000044d, 8), (unique, 0x10000455, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d1a2c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6d1a2c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d1a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 62 | `0x6d1a30` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6d1a34` | **CBRANCH** | `` | `(ram, 0x6d1a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6d1a3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x6d1a40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d1a44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 67 | `0x6d1a44` | **CBRANCH** | `` | `(ram, 0x6d1a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6d1a44` | **COPY** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x6d1a48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 70 | `0x6d1a4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6d1a50` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x10000405, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x1000040d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x10000415, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x1000041d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x10000425, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x1000042d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x10000435, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x1000043d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x6d1a50` | **INT_SEXT** | `(unique, 0x10000445, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6d1a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x6d1a54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x6d1a54` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d1a54` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d1a54` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000025, 8), (unique, 0x10000405, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6d1a54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d1a54` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000035, 8), (unique, 0x1000040d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6d1a54` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d1a54` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000215, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d1a58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x6d1a58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x6d1a58` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d1a58` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d1a58` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x10000045, 8), (unique, 0x10000415, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6d1a58` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d1a58` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000055, 8), (unique, 0x1000041d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6d1a58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d1a58` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000022d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6d1a5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 100 | `0x6d1a5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x6d1a5c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d1a5c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d1a5c` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000065, 8), (unique, 0x10000425, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6d1a5c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d1a5c` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x10000075, 8), (unique, 0x1000042d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d1a5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000265, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d1a5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6d1a60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 109 | `0x6d1a60` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 110 | `0x6d1a60` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d1a60` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d1a60` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x10000085, 8), (unique, 0x10000435, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6d1a60` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6d1a60` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000095, 8), (unique, 0x1000043d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6d1a60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d1a60` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6d1a64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x6d1a64` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d1a64` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x100000a5, 8), (unique, 0x10000445, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6d1a64` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d1a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d1a6c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x6d1a70` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 124 | `0x6d1a74` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 125 | `0x6d1a78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 126 | `0x6d1a7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 127 | `0x6d1a80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 128 | `0x6d1a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 129 | `0x6d1a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 130 | `0x6d1a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d1a84` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6d1a84` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d1a84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d1a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 135 | `0x6d1a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x6d1a88` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d1a88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d1a88` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d1a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d1a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 141 | `0x6d1a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 142 | `0x6d1a8c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6d1a8c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d1a8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d1a8c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6d1a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 147 | `0x6d1a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d1aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 149 | `0x6d1aa0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x50e0, 4) | ? | — | 144 | 168 | 24 |
| fVar14 | (register, 0x5200, 4) | ? | — | 150 | 183 | 33 |
| boneTag | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| pAnimKeyFrame | (register, 0x4010, 8) | ? | — | 20 | 478 | 458 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 93 | 94 | 1 |
| RVar2 | (unique, 0x10000385, 4) | ? | — | 222 | 467 | 245 |
| RVar2 | (unique, 0x100003dd, 4) | ? | — | 45 | 480 | 435 |
| RVar3 | (unique, 0x10000389, 4) | ? | — | 468 | 475 | 7 |
| RVar3 | (unique, 0x100003e1, 4) | ? | — | 481 | 486 | 5 |
| pBVar4 | (unique, 0x23700, 8) | ? | — | 284 | 449 | 165 |
| pBVar4 | (register, 0x4040, 8) | ? | — | 53 | 284 | 231 |
| pBVar4 | (register, 0x4058, 8) | ? | — | 284 | 449 | 165 |
| this | (register, 0x4000, 8) | ? | — | 377 | 484 | 107 |
| fVar9 | (register, 0x5040, 4) | ? | — | 114 | 183 | 69 |
| fVar10 | (register, 0x5080, 4) | ? | — | 126 | 173 | 47 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 132 | 163 | 31 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 138 | 178 | 40 |
| iVar5 | (register, 0x4048, 4) | ? | — | 273 | 495 | 222 |
| lVar6 | (unique, 0x1000044d, 8) | ? | — | 277 | 496 | 219 |
| lVar6 | (unique, 0x10000455, 8) | ? | — | 277 | 497 | 220 |
| lVar6 | (register, 0x4048, 8) | ? | — | 273 | 276 | 3 |
| lVar6 | (register, 0x4048, 8) | ? | — | 82 | 277 | 195 |
| lVar6 | (register, 0x4048, 8) | ? | — | 95 | 276 | 181 |
| fVar7 | (register, 0x5000, 4) | ? | — | 102 | 173 | 71 |
| fVar8 | (register, 0x5020, 4) | ? | — | 108 | 178 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |
| pAnimKeyFrame | RpHAnimBlendInterpFrame * | 1 |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar4 | (register, 0x4058, 8) | 0x6d1a2c | PTRSUB@0x6d1a2c, PTRADD@0x6d1a40 |
| lVar6 | (register, 0x4048, 8) | 0x6d1a4c | SUBPIECE@0x6d1a50 |
| lVar6 | (register, 0x4048, 8) | 0x6d1a2c | INT_ADD@0x6d1a3c, INT_SLESS@0x6d1a44, MULTIEQUAL@0x6d1a4c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 84

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d19dc | — |
| block_1 | BlockNode | B1 | 0x6d1a2c | — |
| block_2 | BlockNode | B2 | 0x6d1a38 | — |
| block_3 | BlockNode | B3 | 0x6d1a48 | — |
| block_4 | BlockNode | B4 | 0x6d1a4c | — |
| stmt_0 | StmtNode | store | 0x6d19ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d19ec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d19f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d19f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6d19f4 | 4 |
| expr_9 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000045d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d19f4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d19f4 | 6 |
| expr_13 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d19f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100002bd, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d19f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000355, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d19f4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d19f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d19f4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d19f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d19f4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d19f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000385, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d19f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000389, 4) (const, 0x1b1, 4), (unique, 0x1000037d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d19f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000009, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d19f8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6d19fc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000465, 8), (register, 0x5008, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6d19fc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000385, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d19fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d19fc | 21 |
| expr_43 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d19fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000011, 8) (unique, 0x100002cd, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d19fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d19fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d19fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d19fc | 26 |
| expr_53 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d19fc | 27 |
| expr_55 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d19fc | 28 |
| expr_57 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6d19fc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000389, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d19fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000465, 8) (unique, 0x10000011, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6d1a00 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1a00 | 32 |
| expr_65 | ExprNode | (unique, 0x10000105, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d1a00 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d1a04 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1a04 | 35 |
| expr_71 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d1a04 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1a08 | 37 |
| expr_75 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d1a08 | 38 |
| expr_77 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d1a08 | 39 |
| expr_79 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d1a08 | 40 |
| expr_81 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6d1a08 | 41 |
| expr_83 | ExprNode | (unique, 0x100003dd, 4) (const, 0x1b1, 4), (unique, 0x100003c5, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6d1a08 | 42 |
| expr_85 | ExprNode | (unique, 0x100003e1, 4) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6d1a0c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d1a0c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6d1a10 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003dd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1a10 | 46 |
| expr_93 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d1a10 | 47 |
| expr_95 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d1a10 | 48 |
| expr_97 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d1a10 | 49 |
| expr_99 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6d1a10 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100003e1, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6d1a14 | 51 |
| expr_103 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6d1a1c | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d1a1c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d1a20 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d1a24 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d1a28 | 56 |
| expr_113 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6d1a2c | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1a2c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (unique, 0x1000044d, 8), (unique, 0x10000455, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1a2c | 59 |
| expr_119 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d1a2c | 60 |
| expr_121 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d1a30 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1a30 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x6d1a34 | 63 |
| expr_127 | ExprNode | None (ram, 0x6d1a4c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1a3c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1a40 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1a44 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6d1a44 | 67 |
| expr_135 | ExprNode | None (ram, 0x6d1a2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1a44 | 68 |
| expr_137 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1a48 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d1a4c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d1a50 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1a50 | 72 |
| expr_145 | ExprNode | (unique, 0x10000405, 8) (register, 0x4048, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1a50 | 73 |
| expr_147 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d1a50 | 74 |
| expr_149 | ExprNode | (unique, 0x10000415, 8) (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d1a50 | 75 |
| expr_151 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d1a50 | 76 |
| expr_153 | ExprNode | (unique, 0x10000425, 8) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d1a50 | 77 |
| expr_155 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d1a50 | 78 |
| expr_157 | ExprNode | (unique, 0x10000435, 8) (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d1a50 | 79 |
| expr_159 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4048, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d1a50 | 80 |
| expr_161 | ExprNode | (unique, 0x10000445, 8) (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6d1a54 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6d1a54 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d1a54 | 83 |
| expr_167 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d1a54 | 84 |
| expr_169 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1a54 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000025, 8), (unique, 0x10000405, 8), (co... | — | — |
| stmt_172 | StmtNode | assignment | 0x6d1a54 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fd, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1a54 | 87 |
| expr_175 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000035, 8), (unique, 0x1000040d, 8), (co... | — | — |
| stmt_176 | StmtNode | assignment | 0x6d1a54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d1a54 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000215, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6d1a58 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6d1a58 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d1a58 | 92 |
| expr_185 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d1a58 | 93 |
| expr_187 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d1a58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000045, 8), (unique, 0x10000415, 8), (co... | — | — |
| stmt_190 | StmtNode | assignment | 0x6d1a58 | 95 |
| expr_191 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d1a58 | 96 |
| expr_193 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000055, 8), (unique, 0x1000041d, 8), (co... | — | — |
| stmt_194 | StmtNode | assignment | 0x6d1a58 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023d, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d1a58 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000022d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6d1a5c | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6d1a5c | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d1a5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d1a5c | 102 |
| expr_205 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d1a5c | 103 |
| expr_207 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000065, 8), (unique, 0x10000425, 8), (co... | — | — |
| stmt_208 | StmtNode | assignment | 0x6d1a5c | 104 |
| expr_209 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d1a5c | 105 |
| expr_211 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000075, 8), (unique, 0x1000042d, 8), (co... | — | — |
| stmt_212 | StmtNode | assignment | 0x6d1a5c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000265, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d1a5c | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6d1a60 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6d1a60 | 109 |
| expr_219 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d1a60 | 110 |
| expr_221 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d1a60 | 111 |
| expr_223 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d1a60 | 112 |
| expr_225 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000085, 8), (unique, 0x10000435, 8), (co... | — | — |
| stmt_226 | StmtNode | assignment | 0x6d1a60 | 113 |
| expr_227 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d1a60 | 114 |
| expr_229 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000095, 8), (unique, 0x1000043d, 8), (co... | — | — |
| stmt_230 | StmtNode | assignment | 0x6d1a60 | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028d, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d1a60 | 116 |
| expr_233 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6d1a64 | 117 |
| expr_235 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d1a64 | 118 |
| expr_237 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d1a64 | 119 |
| expr_239 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100000a5, 8), (unique, 0x10000445, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x6d1a64 | 120 |
| expr_241 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d1a64 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d1a6c | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d1a70 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d1a74 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d1a78 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d1a7c | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d1a80 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_256 | StmtNode | store | 0x6d1a84 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | store | 0x6d1a84 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d1a84 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d1a84 | 131 |
| expr_263 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d1a84 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d1a84 | 133 |
| expr_267 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6d1a88 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_270 | StmtNode | store | 0x6d1a88 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d1a88 | 136 |
| expr_273 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d1a88 | 137 |
| expr_275 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d1a88 | 138 |
| expr_277 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d1a88 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6d1a8c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | store | 0x6d1a8c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d1a8c | 142 |
| expr_285 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d1a8c | 143 |
| expr_287 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d1a8c | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d5, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d1a8c | 145 |
| expr_291 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6d1a90 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d1a90 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_296 | StmtNode | return | 0x6d1aa0 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d1aa0 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d19ec | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x6d19ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d19f0 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 3 | 0x6d19f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d19f4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000045d, 8) | exact |
| 5 | 0x6d19f4 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d19f4 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d19f4 | (unique, 0x10000009, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x100002bd, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6d19f4 | (unique, 0x10000355, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d19f4 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d19f4 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d19f4 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d19f4 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d19f4 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x4, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6d19f4 | (unique, 0x10000385, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000385, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 15 | 0x6d19f4 | (unique, 0x10000389, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000389, 4) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 16 | 0x6d19f4 | (unique, 0x1000045d, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x1000045d, 8) | (unique, 0x10000009, 8) | inferred |
| 17 | 0x6d19f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 18 | 0x6d19fc | *((unique, 0x10000465, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000465, 8), (register, 0x5008, 8) | exact |
| 19 | 0x6d19fc | *((unique, 0x1000039d, 8)) = (unique, 0x10000385, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (unique, 0x10000385, 4) | exact |
| 20 | 0x6d19fc | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6d19fc | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d19fc | (unique, 0x10000011, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6d19fc | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6d19fc | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d19fc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d19fc | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6d19fc | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d19fc | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x4, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8) | inferred |
| 29 | 0x6d19fc | *((unique, 0x100003b5, 8)) = (unique, 0x10000389, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000389, 4) | exact |
| 30 | 0x6d19fc | (unique, 0x10000465, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000011, 8) | inferred |
| 31 | 0x6d1a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6d1a00 | (unique, 0x10000105, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6d1a00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6d1a04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x6d1a04 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6d1a04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6d1a08 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100003bd, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6d1a08 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d1a08 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100003cd, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d1a08 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x4, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6d1a08 | (unique, 0x100003dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003dd, 4) | (const, 0x1b1, 4), (unique, 0x100003c5, 8) | exact |
| 42 | 0x6d1a08 | (unique, 0x100003e1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e1, 4) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 43 | 0x6d1a0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x6d1a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x6d1a10 | *((unique, 0x100003ed, 8)) = (unique, 0x100003dd, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (unique, 0x100003dd, 4) | exact |
| 46 | 0x6d1a10 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x6d1a10 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d1a10 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6d1a10 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x4, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x4, 8) | inferred |
| 50 | 0x6d1a10 | *((unique, 0x100003fd, 8)) = (unique, 0x100003e1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (unique, 0x100003e1, 4) | exact |
| 51 | 0x6d1a14 | (ram, 0x32cb90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6d1a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x6d1a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6d1a20 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 55 | 0x6d1a24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x6d1a28 | (unique, 0x1000044d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000044d, 8) | (register, 0x4048, 8) | inferred |
| 57 | 0x6d1a2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 58 | 0x6d1a2c | (register, 0x4048, 8) = phi((unique, 0x1000044d, 8), (unique, 0x10000455, 8)) | (register, 0x4048, 8) | (unique, 0x1000044d, 8), (unique, 0x10000455, 8) | inferred |
| 59 | 0x6d1a2c | (register, 0x4058, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x6d1a2c | (unique, 0x100002ed, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d1a30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 62 | 0x6d1a30 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 63 | 0x6d1a34 | if ((register, 0x108, 1)) goto (ram, 0x6d1a4c, 1) |  | (ram, 0x6d1a4c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x6d1a3c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 65 | 0x6d1a40 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 66 | 0x6d1a44 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 67 | 0x6d1a44 | if ((unique, 0x2400, 1)) goto (ram, 0x6d1a2c, 1) |  | (ram, 0x6d1a2c, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x6d1a44 | (unique, 0x10000455, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6d1a48 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 70 | 0x6d1a4c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x6d1a50 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6d1a50 | (unique, 0x10000405, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000405, 8) | (register, 0x4048, 4) | inferred |
| 73 | 0x6d1a50 | (unique, 0x1000040d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000040d, 8) | (register, 0x4048, 4) | inferred |
| 74 | 0x6d1a50 | (unique, 0x10000415, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000415, 8) | (register, 0x4048, 4) | inferred |
| 75 | 0x6d1a50 | (unique, 0x1000041d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000041d, 8) | (register, 0x4048, 4) | inferred |
| 76 | 0x6d1a50 | (unique, 0x10000425, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000425, 8) | (register, 0x4048, 4) | inferred |
| 77 | 0x6d1a50 | (unique, 0x1000042d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000042d, 8) | (register, 0x4048, 4) | inferred |
| 78 | 0x6d1a50 | (unique, 0x10000435, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000435, 8) | (register, 0x4048, 4) | inferred |
| 79 | 0x6d1a50 | (unique, 0x1000043d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000043d, 8) | (register, 0x4048, 4) | inferred |
| 80 | 0x6d1a50 | (unique, 0x10000445, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000445, 8) | (register, 0x4048, 4) | inferred |
| 81 | 0x6d1a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x6d1a54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x6d1a54 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 84 | 0x6d1a54 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 85 | 0x6d1a54 | (unique, 0x100001fd, 8) = ptradd((unique, 0x10000025, 8), (unique, 0x10000405, 8), (const, 0x28, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000025, 8), (unique, 0x10000405, 8), (const, 0x28, 8) | inferred |
| 86 | 0x6d1a54 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fd, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6d1a54 | (unique, 0x1000020d, 8) = ptradd((unique, 0x10000035, 8), (unique, 0x1000040d, 8), (const, 0x28, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000035, 8), (unique, 0x1000040d, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6d1a54 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6d1a54 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000215, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000215, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 90 | 0x6d1a58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x6d1a58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x6d1a58 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 93 | 0x6d1a58 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 94 | 0x6d1a58 | (unique, 0x10000225, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x10000415, 8), (const, 0x28, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000045, 8), (unique, 0x10000415, 8), (const, 0x28, 8) | inferred |
| 95 | 0x6d1a58 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x4, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | inferred |
| 96 | 0x6d1a58 | (unique, 0x1000023d, 8) = ptradd((unique, 0x10000055, 8), (unique, 0x1000041d, 8), (const, 0x28, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000055, 8), (unique, 0x1000041d, 8), (const, 0x28, 8) | inferred |
| 97 | 0x6d1a58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023d, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6d1a58 | (unique, 0xef00, 8) = ptradd((unique, 0x1000022d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000022d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6d1a5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 100 | 0x6d1a5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x6d1a5c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 102 | 0x6d1a5c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 103 | 0x6d1a5c | (unique, 0x1000024d, 8) = ptradd((unique, 0x10000065, 8), (unique, 0x10000425, 8), (const, 0x28, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000065, 8), (unique, 0x10000425, 8), (const, 0x28, 8) | inferred |
| 104 | 0x6d1a5c | (unique, 0x10000255, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x10, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6d1a5c | (unique, 0x10000265, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x1000042d, 8), (const, 0x28, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000075, 8), (unique, 0x1000042d, 8), (const, 0x28, 8) | inferred |
| 106 | 0x6d1a5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000265, 8), (const, 0x18, 8) | inferred |
| 107 | 0x6d1a5c | (unique, 0xef00, 8) = ptradd((unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000255, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 108 | 0x6d1a60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 109 | 0x6d1a60 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 110 | 0x6d1a60 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 111 | 0x6d1a60 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 112 | 0x6d1a60 | (unique, 0x10000275, 8) = ptradd((unique, 0x10000085, 8), (unique, 0x10000435, 8), (const, 0x28, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000085, 8), (unique, 0x10000435, 8), (const, 0x28, 8) | inferred |
| 113 | 0x6d1a60 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x18, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6d1a60 | (unique, 0x1000028d, 8) = ptradd((unique, 0x10000095, 8), (unique, 0x1000043d, 8), (const, 0x28, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000095, 8), (unique, 0x1000043d, 8), (const, 0x28, 8) | inferred |
| 115 | 0x6d1a60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028d, 8), (const, 0x20, 8) | inferred |
| 116 | 0x6d1a60 | (unique, 0xef00, 8) = ptradd((unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 117 | 0x6d1a64 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x6d1a64 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 119 | 0x6d1a64 | (unique, 0x1000029d, 8) = ptradd((unique, 0x100000a5, 8), (unique, 0x10000445, 8), (const, 0x28, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100000a5, 8), (unique, 0x10000445, 8), (const, 0x28, 8) | inferred |
| 120 | 0x6d1a64 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x20, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x20, 8) | inferred |
| 121 | 0x6d1a64 | (unique, 0xc000, 8) = ptradd((unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 122 | 0x6d1a6c | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x6d1a70 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 124 | 0x6d1a74 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x6d1a78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 126 | 0x6d1a7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 127 | 0x6d1a80 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 128 | 0x6d1a84 | *((unique, 0x1000019d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4) | exact |
| 129 | 0x6d1a84 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 130 | 0x6d1a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 131 | 0x6d1a84 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6d1a84 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 133 | 0x6d1a84 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6d1a88 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 135 | 0x6d1a88 | *((unique, 0x100001cd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x5000, 4) | exact |
| 136 | 0x6d1a88 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 137 | 0x6d1a88 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 138 | 0x6d1a88 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6d1a88 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6d1a8c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 141 | 0x6d1a8c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 142 | 0x6d1a8c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 143 | 0x6d1a8c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 144 | 0x6d1a8c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d5, 8), (const, 0x4, 8) | inferred |
| 145 | 0x6d1a8c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6d1a90 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 147 | 0x6d1a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 148 | 0x6d1aa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 149 | 0x6d1aa0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d19dc\n0x6d1a28"]
    BB1["Block 1\n0x6d1a2c\n0x6d1a34"]
    BB2["Block 2\n0x6d1a38\n0x6d1a44"]
    BB3["Block 3\n0x6d1a48\n0x6d1a48"]
    BB4["Block 4\n0x6d1a4c\n0x6d1aa0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d19dc | 0x6d1a28 | 0 | 1 |
| 1 | 0x6d1a2c | 0x6d1a34 | 2 | 2 |
| 2 | 0x6d1a38 | 0x6d1a44 | 1 | 2 |
| 3 | 0x6d1a48 | 0x6d1a48 | 1 | 1 |
| 4 | 0x6d1a4c | 0x6d1aa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d19dc\n0x6d1a2b"]
    BB1["Block 1\n0x6d1a2c\n0x6d1a37"]
    BB2["Block 2\n0x6d1a38\n0x6d1a47"]
    BB3["Block 3\n0x6d1a48\n0x6d1a4b"]
    BB4["Block 4\n0x6d1a4c\n0x6d1aa3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d19dc | 0x6d1a2b | 20 |
| 1 | 0x6d1a2c | 0x6d1a37 | 3 |
| 2 | 0x6d1a38 | 0x6d1a47 | 4 |
| 3 | 0x6d1a48 | 0x6d1a4b | 1 |
| 4 | 0x6d1a4c | 0x6d1aa3 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef int32 sdword |
| parameter | pAnimKeyFrame | RpHAnimBlendInterpFrame * |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    RemoveAll_callee["RemoveAll"]
    Init -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `BoneNode_c` | `0x321340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x6d1a14` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a50` | — | — | DATA | No | Yes |
| `0x32134c` | BoneNode_c::Init | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e590` | — | — | INDIRECTION | No | Yes |
| `0x8e8ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | BoneNode_c::Init | BoneNode_c | WRITE | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

