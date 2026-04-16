# Function: `FrameUpdateCallBackWithVelocityExtractionSkinned`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566280` |
| **Signature** | `void FrameUpdateCallBackWithVelocityExtractionSkinned(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 249 |
| **Body Range** | `0x566280` .. `0x566663` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:727
DWARF DIE: 83d827
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566280
 * Signature: void FrameUpdateCallBackWithVelocityExtractionSkinned(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTranslation @ 0x320d10 | CAnimBlendNode
 * CALLEE: Update @ 0x31f5f0 | CAnimBlendNode
 * CALLEE: GetEndTranslation @ 0x32f5c0 | CAnimBlendNode
 * TYPE: float | float
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: undefined8 * | undefined8
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long * | long
 * TYPE: RpHAnimBlendInterpFrame * | RpHAnimBlendInterpFrame
 * TYPE: /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   floa | /DWARF/Quaternion.h/CQuaternion
pack()
Structure CQuaternion {
   0   float   4   x   ""
   4   float   4   y   ""
   8   float   4   z   ""
   12   float   4   w   ""
}
Length: 16 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* AnimBlendUpdate.cpp:727
   DWARF DIE: 83d827
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameUpdateCallBackWithVelocityExtractionSkinned(AnimBlendFrameData *pFrameData,void *pData)

{
  byte bVar1;
  ushort uVar2;
  CAnimBlendClumpData *pCVar3;
  bool bVar4;
  CAnimBlendNode *pCVar5;
  undefined8 *puVar6;
  CAnimBlendNode *pCVar7;
  RpHAnimBlendInterpFrame *pRVar8;
  long *plVar9;
  byte bVar10;
  float fVar11;
  RwReal RVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  RwReal RVar16;
  float fVar18;
  RwReal RVar19;
  float fVar21;
  RwReal RVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1[16] local_d0;
  undefined1[16] local_c0;
  CQuaternion local_b0;
  CVector local_a0;
  float local_48;
  float local_44;
  undefined8 uVar17;
  undefined8 uVar20;
  
                    /* Unresolved local var: AnimBlendUpdateData * pAnimBlendUpdateData@[???]
                       Unresolved local var: float partialBlend@[???]
                       Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: RpHAnimBlendInterpFrame * pStdKeyFrame@[???]
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CQuaternion quat@[???]
                       Unresolved local var: CVector translationBefore@[???]
                       Unresolved local var: CVector translationAfter@[???]
                       Unresolved local var: CVector endTrans@[???]
                       Unresolved local var: CVector tempTrans@[???]
                       Unresolved local var: CQuaternion tempQuat@[???] */
  pRVar8 = (pFrameData->field_2).pStdKeyFrame;
  plVar9 = (long *)((long)pData + 8);
  fVar23 = 0.0;
  fVar11 = 0.0;
  pCVar5 = (CAnimBlendNode *)*plVar9;
  if (*(int *)pData != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendNode * * ppAnimBlendNode@[???]
                       Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
    fVar11 = 0.0;
    puVar6 = (undefined8 *)((long)pData + 0x10);
    pCVar7 = pCVar5;
    do {
      if ((pCVar7->m_pSequence != (CAnimBlendSequence *)0x0) &&
         ((pCVar7->m_pAssociation->m_bitsFlag & 0x410) == 0x10)) {
        fVar11 = fVar11 + pCVar7->m_pAssociation->m_fBlendAmount;
      }
      pCVar7 = (CAnimBlendNode *)*puVar6;
      puVar6 = puVar6 + 1;
    } while (pCVar7 != (CAnimBlendNode *)0x0);
  }
  fVar11 = 1.0 - fVar11;
  fVar24 = 0.0;
  puVar6 = (undefined8 *)((long)pData + 0x10);
  do {
    if (((pCVar5->m_pSequence != (CAnimBlendSequence *)0x0) &&
        (((byte)pCVar5->m_pSequence->m_bitsFlag >> 1 & 1) != 0)) &&
       ((pCVar5->m_pAssociation->m_bitsFlag & 0x2040) == 0x40)) {
      CAnimBlendNode::GetCurrentTranslation(pCVar5,&local_a0,fVar11);
      fVar24 = fVar24 + local_a0.super_RwV3d.y;
      if (*(char *)(*(long *)(puVar6[-1] + 0x18) + 0x46) < '\0') {
        fVar23 = fVar23 + local_a0.super_RwV3d.x;
      }
    }
    pCVar5 = (CAnimBlendNode *)*puVar6;
    puVar6 = puVar6 + 1;
  } while (pCVar5 != (CAnimBlendNode *)0x0);
  pCVar5 = (CAnimBlendNode *)*plVar9;
  local_c0 = 0;
  local_48 = 0.0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  RVar16 = 0.0;
  RVar22 = 0.0;
  RVar19 = 0.0;
  bVar10 = 0;
  fVar26 = 0.0;
  local_44 = 0.0;
  fVar25 = 0.0;
  fVar18 = 0.0;
  uVar17 = 0;
  fVar21 = 0.0;
  uVar20 = 0;
  local_d0 = 0;
  do {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: bool animHasLooped@[???] */
    if (pCVar5->m_pSequence != (CAnimBlendSequence *)0x0) {
      bVar4 = CAnimBlendNode::Update(pCVar5,&local_a0,&local_b0,fVar11);
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
      pCVar5 = (CAnimBlendNode *)*plVar9;
      fVar21 = (float)((ulong)local_d0 >> 0x20);
      fVar18 = (float)((ulong)local_c0 >> 0x20);
      iVar13 = -(uint)((float)local_d0 * local_b0.x + fVar21 * local_b0.y +
                       (float)local_c0 * local_b0.z + fVar18 * local_b0.w < 0.0);
      uVar15 = CONCAT44(iVar13,iVar13);
      uVar14 = local_b0._8_8_ ^ (local_b0._8_8_ ^ CONCAT44(-local_b0.w,-local_b0.z)) & uVar15;
      uVar15 = local_b0._0_8_ ^ (local_b0._0_8_ ^ CONCAT44(-local_b0.y,-local_b0.x)) & uVar15;
      RVar16 = (float)local_c0 + (float)uVar14;
      fVar18 = fVar18 + (float)(uVar14 >> 0x20);
      uVar17 = CONCAT44(fVar18,RVar16);
      RVar19 = (float)local_d0 + (float)uVar15;
      RVar22 = fVar21 + (float)(uVar15 >> 0x20);
      uVar20 = CONCAT44(RVar22,RVar19);
      fVar21 = RVar22;
      local_d0 = uVar20;
      local_c0 = uVar17;
      if ((((byte)pCVar5->m_pSequence->m_bitsFlag >> 1 & 1) != 0) &&
         (uVar2 = pCVar5->m_pAssociation->m_bitsFlag, (uVar2 >> 0xd & 1) == 0)) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar25 = fVar25 + local_a0.super_RwV3d.x;
        fVar26 = fVar26 + local_a0.super_RwV3d.z;
        local_44 = local_44 + local_a0.super_RwV3d.y;
        if ((uVar2 >> 6 & 1) != 0) {
          bVar10 = bVar10 | bVar4;
          local_48 = local_48 + local_a0.super_RwV3d.y;
          fVar27 = local_d4 + local_a0.super_RwV3d.x;
          if ((uVar2 & 0x80) == 0) {
            fVar27 = local_d4;
          }
          local_d4 = fVar27;
          if (bVar4) {
            CAnimBlendNode::GetEndTranslation(pCVar5,&local_a0,fVar11);
            pCVar5 = (CAnimBlendNode *)*plVar9;
            local_d8 = local_d8 + local_a0.super_RwV3d.y;
            if ((char)pCVar5->m_pAssociation->m_bitsFlag < '\0') {
              local_dc = local_dc + local_a0.super_RwV3d.x;
            }
          }
        }
      }
    }
    *plVar9 = (long)(pCVar5 + 1);
    plVar9 = plVar9 + 1;
    pCVar5 = (CAnimBlendNode *)*plVar9;
  } while (pCVar5 != (CAnimBlendNode *)0x0);
  bVar1 = pFrameData->Flags;
  if ((bVar1 >> 1 & 1) == 0) {
    fVar27 = (float)uVar20;
                    /* Begin: inline void Normalise(CQuaternion * this)
                       Unresolved local var: float lenSqr@[???]
                       Unresolved local var: float det@[???]
                       Begin: inline float GetLengthSquared(CQuaternion * this) */
    fVar28 = (float)uVar17;
    fVar11 = fVar27 * fVar27 + fVar21 * fVar21 + fVar28 * fVar28 + fVar18 * fVar18;
    if (fVar11 == 0.0) {
      RVar12 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar11 = 1.0 / SQRT(fVar11);
      RVar19 = fVar27 * fVar11;
      RVar22 = fVar21 * fVar11;
      RVar16 = fVar28 * fVar11;
      RVar12 = fVar18 * fVar11;
    }
    (pRVar8->q).imag.x = RVar19;
    (pRVar8->q).imag.y = RVar22;
    (pRVar8->q).imag.z = RVar16;
    (pRVar8->q).real = RVar12;
    bVar1 = pFrameData->Flags;
  }
  pCVar3 = gpAnimBlendClump;
  if ((bVar1 >> 2 & 1) == 0) {
    *gpAnimBlendClump->m_pExtractedVelocity = local_d4 - fVar23;
    pCVar3->m_pExtractedVelocity[1] = local_48 - fVar24;
    if (bVar10 != 0) {
      *pCVar3->m_pExtractedVelocity = local_dc + *pCVar3->m_pExtractedVelocity;
      pCVar3->m_pExtractedVelocity[1] = local_d8 + pCVar3->m_pExtractedVelocity[1];
    }
    (pRVar8->t).z = fVar26;
    (pRVar8->t).x = fVar25 - local_d4;
    (pRVar8->t).y = local_44 - local_48;
    if (-0.8 <= fVar26) {
      fVar11 = (pFrameData->field_1).posn.z;
      if (fVar26 < -0.4) {
        fVar11 = (fVar26 * 2.5 + 2.0) * fVar11;
      }
      (pRVar8->t).z = fVar26 + fVar11;
    }
    (pRVar8->t).x = (pFrameData->field_1).posn.x + (fVar25 - local_d4);
    (pRVar8->t).y = (pFrameData->field_1).posn.y + (local_44 - local_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5662b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ce, 8)` | Load value from memory address |
| 1 | `0x5662b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5662b4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5662b8` | **INT_ADD** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x5662b8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 5 | `0x5662b8` | **CAST** | `(unique, 0x100004d6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x5662b8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100004de, 8)` | Type cast without changing bit representation |
| 7 | `0x5662b8` | **CAST** | `(unique, 0x100004e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x5662bc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5662c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5662c4` | **LOAD** | `(unique, 0x100004ee, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 11 | `0x5662c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 12 | `0x5662c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x5662c8` | **CBRANCH** | `` | `(ram, 0x566308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5662cc` | **INT_ADD** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x10, 8)` | Integer addition |
| 15 | `0x5662cc` | **CAST** | `(unique, 0x100004f6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x5662cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100004fe, 8)` | Type cast without changing bit representation |
| 17 | `0x5662d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5662d8` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x5662d8` | **COPY** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x5662dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5662dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003f6, 8), (unique, 0x100003fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5662dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000406, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5662dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5662dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5662e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5662e0` | **CBRANCH** | `` | `(ram, 0x566300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5662e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x5662e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5662e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x5662e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5662ec` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x410, 2)` | Bitwise AND |
| 32 | `0x5662f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 33 | `0x5662f4` | **CBRANCH** | `` | `(ram, 0x566300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5662f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5662f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5662fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 37 | `0x566300` | **LOAD** | `(unique, 0x10000506, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x566300` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x566300` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x566300` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000506, 8)` | Type cast without changing bit representation |
| 41 | `0x566304` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x566304` | **CBRANCH** | `` | `(ram, 0x5662dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x566304` | **COPY** | `(unique, 0x100003fe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 44 | `0x566308` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56630c` | **INT_ADD** | `(unique, 0x10000516, 8)` | `(unique, 0x1000050e, 8), (const, 0x10, 8)` | Integer addition |
| 46 | `0x56630c` | **CAST** | `(unique, 0x1000050e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x56630c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000516, 8)` | Type cast without changing bit representation |
| 48 | `0x566314` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x566318` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x566318` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x56631c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x56631c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x56631c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000040e, 8), (unique, 0x10000416, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x56631c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x56631c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x56631c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x56631c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x56631c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x56631c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x56631c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x56631c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x56631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x566320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x566320` | **CBRANCH** | `` | `(ram, 0x56636c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x566324` | **LOAD** | `(unique, 0x100003c8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x566324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x566324` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003c8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x566328` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000149, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x566328` | **CBRANCH** | `` | `(ram, 0x56636c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x566328` | **INT_RIGHT** | `(unique, 0x10000148, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x566328` | **INT_AND** | `(unique, 0x10000149, 1)` | `(unique, 0x10000148, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x56632c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x56632c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x566330` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x566330` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x566334` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x2040, 2)` | Bitwise AND |
| 77 | `0x566338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 78 | `0x56633c` | **CBRANCH** | `` | `(ram, 0x56636c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x566340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x566348` | **CALL** | `` | `(ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 81 | `0x566348` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x566348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x566348` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x566348` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x566348` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x566348` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56634c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x56634c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x566354` | **INT_ADD** | `(unique, 0x1000051e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 90 | `0x566354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x566354` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000051e, 8)` | Type cast without changing bit representation |
| 92 | `0x566358` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 93 | `0x56635c` | **INT_ADD** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Integer addition |
| 94 | `0x56635c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x56635c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000526, 8)` | Type cast without changing bit representation |
| 96 | `0x566360` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 97 | `0x566360` | **CBRANCH** | `` | `(ram, 0x56636c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x566368` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 99 | `0x56636c` | **LOAD** | `(unique, 0x1000052e, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 100 | `0x56636c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x56636c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x56636c` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x56636c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x56636c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x56636c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x56636c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x56636c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x56636c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x56636c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000052e, 8)` | Type cast without changing bit representation |
| 110 | `0x566370` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x566370` | **CBRANCH** | `` | `(ram, 0x56631c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x566370` | **COPY** | `(unique, 0x10000416, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 113 | `0x56637c` | **LOAD** | `(unique, 0x10000536, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 114 | `0x56637c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 115 | `0x566380` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x566388` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x566390` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x566398` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x5663a0` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x5663a8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x5663ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x5663b0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x5663b4` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x5663bc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x5663c0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x5663c4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x5663c8` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5663cc` | **COPY** | `(register, 0x51e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x5663d0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x5663d4` | **COPY** | `(register, 0x51c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x5663dc` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x5663e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x51c0, 8)` | `(register, 0x51c0, 8), (register, 0x51c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x51e0, 8)` | `(register, 0x51e0, 8), (register, 0x51e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5663e0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5663e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5663e0` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5663e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5663e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x5663e4` | **CBRANCH** | `` | `(ram, 0x566500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5663e4` | **COPY** | `(unique, 0x1000041e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 162 | `0x5663e4` | **COPY** | `(unique, 0x10000442, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 163 | `0x5663e4` | **COPY** | `(unique, 0x1000045e, 8)` | `(stack, 0xffffffffffffff30, 8)` | Direct copy/assignment of a value |
| 164 | `0x5663e4` | **COPY** | `(unique, 0x10000496, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 165 | `0x5663e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5663ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5663f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 168 | `0x5663f4` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5663f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5663f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5663f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5663f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5663f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x566404` | **LOAD** | `(unique, 0x1000053e, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 175 | `0x566404` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 176 | `0x566408` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 177 | `0x566408` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x50c4, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 178 | `0x566408` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x566408` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x566408` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x566408` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x100003ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x566408` | **INT_RIGHT** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000546, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 183 | `0x566408` | **CAST** | `(unique, 0x10000546, 8)` | `(stack, 0xffffffffffffff30, 8)` | Type cast without changing bit representation |
| 184 | `0x56640c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 185 | `0x56640c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 186 | `0x56640c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x56640c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x56640c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x56640c` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100003d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x56640c` | **INT_RIGHT** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000054e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x56640c` | **CAST** | `(unique, 0x1000054e, 8)` | `(stack, 0xffffffffffffff40, 8)` | Type cast without changing bit representation |
| 192 | `0x566410` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 193 | `0x566418` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 194 | `0x56641c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x56641c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x566420` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 197 | `0x566424` | **FLOAT_LESS** | `(unique, 0x151500, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 198 | `0x566424` | **INT_ZEXT** | `(unique, 0x151600, 4)` | `(unique, 0x151500, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x566424` | **INT_2COMP** | `(register, 0x5040, 4)` | `(unique, 0x151600, 4)` | Two's complement negation (unary minus) |
| 200 | `0x566428` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 201 | `0x56642c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 202 | `0x56642c` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(register, 0x5024, 4)` | Floating-point negation (unary minus) |
| 203 | `0x566434` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0x1000004b, 8)` | Bitwise exclusive OR |
| 204 | `0x566434` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x5040, 8)` | Bitwise AND |
| 205 | `0x566434` | **INT_XOR** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff58, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 206 | `0x566434` | **PIECE** | `(unique, 0x1000004b, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 207 | `0x566438` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 208 | `0x566438` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 209 | `0x566438` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 210 | `0x56643c` | **LOAD** | `(unique, 0x100003da, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x56643c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x56643c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003da, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x566440` | **INT_XOR** | `(unique, 0xb8000, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x5020, 8)` | Bitwise exclusive OR |
| 214 | `0x566440` | **INT_AND** | `(unique, 0xb8100, 8)` | `(unique, 0xb8000, 8), (register, 0x5040, 8)` | Bitwise AND |
| 215 | `0x566440` | **INT_XOR** | `(register, 0x5080, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0xb8100, 8)` | Bitwise exclusive OR |
| 216 | `0x566444` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 217 | `0x566444` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x5044, 4)` | Floating-point addition |
| 218 | `0x566444` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x566444` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x566444` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 221 | `0x566444` | **INT_RIGHT** | `(unique, 0x100003dc, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x566448` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 223 | `0x566448` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x5084, 4)` | Floating-point addition |
| 224 | `0x566448` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x566448` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100003e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x566448` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c4, 4), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 227 | `0x566448` | **INT_RIGHT** | `(unique, 0x100003e4, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x56646c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 229 | `0x56646c` | **CBRANCH** | `` | `(ram, 0x566500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x56646c` | **INT_RIGHT** | `(unique, 0x1000014c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x56646c` | **INT_AND** | `(unique, 0x1000014d, 1)` | `(unique, 0x1000014c, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x56646c` | **COPY** | `(unique, 0x10000422, 4)` | `(register, 0x50c4, 4)` | Direct copy/assignment of a value |
| 233 | `0x56646c` | **COPY** | `(unique, 0x10000446, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 234 | `0x56646c` | **COPY** | `(unique, 0x10000466, 8)` | `(register, 0x50c0, 8)` | Direct copy/assignment of a value |
| 235 | `0x56646c` | **COPY** | `(unique, 0x1000049e, 8)` | `(register, 0x50a0, 8)` | Direct copy/assignment of a value |
| 236 | `0x566470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x566470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x566474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x566474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x566478` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000150, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 241 | `0x566478` | **CBRANCH** | `` | `(ram, 0x566500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x566478` | **INT_RIGHT** | `(unique, 0x1000014e, 2)` | `(unique, 0x4a500, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x566478` | **INT_AND** | `(unique, 0x10000150, 2)` | `(unique, 0x1000014e, 2), (const, 0x1, 2)` | Bitwise AND |
| 244 | `0x566478` | **COPY** | `(unique, 0x1000044a, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 245 | `0x566488` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 246 | `0x56648c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point addition |
| 247 | `0x566490` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 248 | `0x566498` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000135, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 249 | `0x566498` | **CBRANCH** | `` | `(ram, 0x566500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x566498` | **INT_RIGHT** | `(unique, 0x10000133, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 251 | `0x566498` | **INT_AND** | `(unique, 0x10000135, 2)` | `(unique, 0x10000133, 2), (const, 0x1, 2)` | Bitwise AND |
| 252 | `0x566498` | **COPY** | `(unique, 0x1000044e, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 253 | `0x5664a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000152, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 254 | `0x5664a0` | **INT_AND** | `(unique, 0x10000152, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise AND |
| 255 | `0x5664a4` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x40b0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 256 | `0x5664a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 257 | `0x5664b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 258 | `0x5664b8` | **CBRANCH** | `` | `(ram, 0x5664bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5664b8` | **COPY** | `(unique, 0x1000043a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 260 | `0x5664b8` | **COPY** | `(unique, 0x1000043e, 4)` | `(stack, 0xffffffffffffff2c, 4)` | Direct copy/assignment of a value |
| 261 | `0x5664bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000043e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5664c0` | **CBRANCH** | `` | `(ram, 0x566500, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5664c0` | **COPY** | `(unique, 0x10000452, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 264 | `0x5664c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5664cc` | **CALL** | `` | `(ram, 0x32f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 266 | `0x5664cc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5664cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5664cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5664cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5664cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5664cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5664d0` | **LOAD** | `(unique, 0x10000556, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 273 | `0x5664d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000556, 8)` | Type cast without changing bit representation |
| 274 | `0x5664dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x5664dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5664e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| 277 | `0x5664e4` | **LOAD** | `(unique, 0x100003ec, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x5664e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5664e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003ec, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x5664ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 281 | `0x5664ec` | **CBRANCH** | `` | `(ram, 0x566500, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x5664f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point addition |
| 283 | `0x566500` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x566500` | **MULTIEQUAL** | `(register, 0x51c0, 8)` | `(register, 0x51c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x566500` | **MULTIEQUAL** | `(register, 0x51e0, 8)` | `(register, 0x51e0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x566500` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x566500` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x50c4, 4), (register, 0x50c4, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x566500` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x566500` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x566500` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x566500` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x50a4, 4), (register, 0x50a4, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x566500` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000041e, 4), (unique, 0x10000422, 4), (unique, 0x10000422...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x566500` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000442, 4), (unique, 0x10000446, 4), (unique, 0x1000044a...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x1000045e, 8), (unique, 0x10000466, 8), (unique, 0x10000466...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000496, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x566500` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x566500` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x566500` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x566504` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000055e, 8)` | Store value to memory address |
| 309 | `0x566504` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x566504` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 311 | `0x566508` | **LOAD** | `(unique, 0x10000566, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 312 | `0x566508` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x566508` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000566, 8)` | Type cast without changing bit representation |
| 314 | `0x56650c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x56650c` | **CBRANCH** | `` | `(ram, 0x5663e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 316 | `0x566510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 317 | `0x566510` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x566514` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000157, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 319 | `0x566514` | **CBRANCH** | `` | `(ram, 0x566570, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x566514` | **INT_RIGHT** | `(unique, 0x10000156, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x566514` | **INT_AND** | `(unique, 0x10000157, 1)` | `(unique, 0x10000156, 1), (const, 0x1, 1)` | Bitwise AND |
| 322 | `0x566518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 323 | `0x566518` | **SUBPIECE** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x56651c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 325 | `0x56651c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x566520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 327 | `0x566520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x566520` | **SUBPIECE** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x566524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 330 | `0x566524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x566528` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 332 | `0x56652c` | **CBRANCH** | `` | `(ram, 0x566538, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 333 | `0x566530` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 334 | `0x566534` | **BRANCH** | `` | `(ram, 0x566564, 1)` | Unconditional jump to target address |
| 335 | `0x566538` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 336 | `0x566540` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 337 | `0x566544` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 338 | `0x566548` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 339 | `0x56654c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 340 | `0x566550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x566564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 342 | `0x566564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 343 | `0x566564` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x566564` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x566564` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x566564` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x566564` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x566564` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x566564` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x566564` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x566564` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x566564` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x566564` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x566564` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000358, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x566568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 356 | `0x566568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 357 | `0x566568` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x566568` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x566568` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x566568` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x566568` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x566568` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000270, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x566568` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x56656c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 365 | `0x56656c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x566570` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x566570` | **CBRANCH** | `` | `(ram, 0x566638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x566570` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x566570` | **INT_RIGHT** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x566570` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x1000015c, 1), (const, 0x1, 1)` | Bitwise AND |
| 371 | `0x566570` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x566570` | **COPY** | `(unique, 0x100003ee, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 373 | `0x566584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x566584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x566588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 376 | `0x56658c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 377 | `0x56658c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x566598` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x566598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x56659c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 381 | `0x5665a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 382 | `0x5665a0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5665a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5665a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 385 | `0x5665a4` | **CBRANCH** | `` | `(ram, 0x5665d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5665a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x5665a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5665b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 389 | `0x5665b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)` | Floating-point addition |
| 390 | `0x5665b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 391 | `0x5665b8` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5665bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x5665bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5665c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x5665c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x5665c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)` | Floating-point addition |
| 397 | `0x5665cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 398 | `0x5665cc` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5665cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x5665d0` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5665d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point subtraction |
| 402 | `0x5665e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 403 | `0x5665e0` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5665e0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5665e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5665e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf4ccccd, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 407 | `0x5665e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point subtraction |
| 408 | `0x5665ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 409 | `0x5665ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 410 | `0x5665ec` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5665ec` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5665ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5665ec` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5665ec` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5665ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5665f0` | **CBRANCH** | `` | `(ram, 0x566620, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5665fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x5665fc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5665fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5665fc` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x566600` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0xbecccccd, 4)` | Floating-point less-than |
| 422 | `0x566604` | **CBRANCH** | `` | `(ram, 0x566618, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 423 | `0x566610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 424 | `0x566610` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 425 | `0x566614` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 426 | `0x566618` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point addition |
| 427 | `0x566618` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x56661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 429 | `0x56661c` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x56661c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x56661c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x566620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 433 | `0x566620` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x566620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x566620` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x566620` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x566624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 438 | `0x566628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (register, 0x5000, 4)` | Store value to memory address |
| 439 | `0x566628` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x566628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x566628` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x56662c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x56662c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x56662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x56662c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x566630` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 447 | `0x566634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 448 | `0x566634` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x566634` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x566634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x566638` | **MULTIEQUAL** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x566660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 453 | `0x566660` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (register, 0x5040, 4) | ? | — | 568 | 2975 | 2407 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 253 | 2976 | 2723 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 568 | 2976 | 2408 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 777 | 2976 | 2199 |
| local_44 | (register, 0x5060, 4) | ? | — | 541 | 2982 | 2441 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 305 | 2983 | 2678 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 541 | 2983 | 2442 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 863 | 2983 | 2120 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 194 | 3085 | 2891 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1404 | 3198 | 1794 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 232 | 3206 | 2974 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1401 | 3100 | 1699 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 364 | 3090 | 2726 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 617 | 3208 | 2591 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1401 | 3211 | 1810 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1402 | 3207 | 1805 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 679 | 3213 | 2534 |
| pFrameData | (register, 0x4000, 8) | ? | — | 3077 | 3132 | 55 |
| puVar6 | (unique, 0x100003f6, 8) | ? | — | 1449 | 3159 | 1710 |
| puVar6 | (unique, 0x100003fe, 8) | ? | — | 1449 | 3160 | 1711 |
| puVar6 | (unique, 0x1000040e, 8) | ? | — | 1494 | 3162 | 1668 |
| puVar6 | (unique, 0x10000416, 8) | ? | — | 1494 | 3163 | 1669 |
| puVar6 | (register, 0x4040, 8) | ? | — | 125 | 3082 | 2957 |
| puVar6 | (register, 0x40b0, 8) | ? | — | 231 | 3089 | 2858 |
| pCVar3 | (unique, 0x100003ee, 8) | ? | — | 3112 | 3158 | 46 |
| bVar4 | (register, 0x4000, 1) | ? | — | 364 | 3073 | 2709 |
| pData | (register, 0x4008, 8) | ? | — | 3195 | 3202 | 7 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2781 | 2782 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 682 | 2781 | 2099 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 732 | 2781 | 2049 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 500 | 2772 | 2272 |
| iVar13 | (register, 0x5040, 4) | ? | — | 421 | 1972 | 1551 |
| uVar14 | (register, 0x5040, 8) | ? | — | 444 | 3155 | 2711 |
| fVar11 | (register, 0x5000, 4) | ? | — | 141 | 2527 | 2386 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1588 | 2527 | 939 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2527 | 2530 | 3 |
| fVar11 | (register, 0x5000, 4) | ? | — | 118 | 2530 | 2412 |
| fVar11 | (register, 0x5000, 4) | ? | — | 118 | 2528 | 2410 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1590 | 2530 | 940 |
| fVar11 | (register, 0x5000, 4) | ? | — | 699 | 2689 | 1990 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1036 | 1056 | 20 |
| fVar11 | (register, 0x5040, 4) | ? | — | 918 | 2746 | 1828 |
| fVar11 | (register, 0x5040, 4) | ? | — | 882 | 2746 | 1864 |
| fVar11 | (register, 0x5040, 4) | ? | — | 913 | 2746 | 1833 |
| fVar11 | (register, 0x5100, 4) | ? | — | 141 | 617 | 476 |
| RVar12 | (register, 0x4040, 4) | ? | — | 730 | 2693 | 1963 |
| RVar12 | (register, 0x4040, 4) | ? | — | 2692 | 2693 | 1 |
| RVar12 | (register, 0x5000, 4) | ? | — | 1056 | 2693 | 1637 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 385 | 3101 | 2716 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 71 | 3196 | 3125 |
| plVar9 | (register, 0x40a8, 8) | ? | — | 678 | 3101 | 2423 |
| bVar10 | (unique, 0x5a100, 1) | ? | — | 3073 | 3074 | 1 |
| bVar10 | (register, 0x40b0, 1) | ? | — | 786 | 3075 | 2289 |
| bVar10 | (register, 0x40b0, 1) | ? | — | 3073 | 3075 | 2 |
| bVar10 | (register, 0x40b0, 1) | ? | — | 3075 | 3076 | 1 |
| pCVar7 | (unique, 0x10000406, 8) | ? | — | 1473 | 3161 | 1688 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 1473 | 3079 | 1606 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 126 | 3201 | 3075 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 53 | 3134 | 3081 |
| fVar21 | (unique, 0x1000041e, 4) | ? | — | 2623 | 3164 | 541 |
| fVar21 | (unique, 0x10000422, 4) | ? | — | 2623 | 3165 | 542 |
| fVar21 | (register, 0x50c4, 4) | ? | — | 387 | 2198 | 1811 |
| fVar21 | (register, 0x5140, 4) | ? | — | 2622 | 3164 | 542 |
| fVar21 | (register, 0x5140, 4) | ? | — | 2308 | 2622 | 314 |
| fVar21 | (register, 0x5140, 4) | ? | — | 694 | 2623 | 1929 |
| RVar22 | (register, 0x40c0, 4) | ? | — | 724 | 2583 | 1859 |
| RVar22 | (register, 0x40c0, 4) | ? | — | 2581 | 2582 | 1 |
| RVar22 | (register, 0x40c0, 4) | ? | — | 2580 | 2581 | 1 |
| RVar22 | (register, 0x40c0, 4) | ? | — | 2581 | 2583 | 2 |
| RVar22 | (register, 0x5040, 4) | ? | — | 1046 | 2583 | 1537 |
| RVar22 | (register, 0x50c4, 4) | ? | — | 462 | 3165 | 2703 |
| RVar19 | (register, 0x40c8, 4) | ? | — | 722 | 2589 | 1867 |
| RVar19 | (register, 0x40c8, 4) | ? | — | 2587 | 2588 | 1 |
| RVar19 | (register, 0x40c8, 4) | ? | — | 2586 | 2587 | 1 |
| RVar19 | (register, 0x40c8, 4) | ? | — | 2587 | 2589 | 2 |
| RVar19 | (register, 0x5020, 4) | ? | — | 1041 | 2589 | 1548 |
| RVar19 | (register, 0x50c0, 4) | ? | — | 461 | 2588 | 2127 |
| uVar20 | (register, 0x50c0, 8) | ? | — | 2204 | 3181 | 977 |
| uVar20 | (register, 0x51c0, 8) | ? | — | 2455 | 2463 | 8 |
| uVar20 | (register, 0x51c0, 8) | ? | — | 2462 | 2463 | 1 |
| uVar20 | (register, 0x51c0, 8) | ? | — | 2461 | 2463 | 2 |
| uVar17 | (register, 0x50a0, 8) | ? | — | 2167 | 3188 | 1021 |
| uVar17 | (register, 0x51e0, 8) | ? | — | 2486 | 2494 | 8 |
| uVar17 | (register, 0x51e0, 8) | ? | — | 2493 | 2494 | 1 |
| uVar17 | (register, 0x51e0, 8) | ? | — | 2492 | 2494 | 2 |
| fVar18 | (register, 0x50a4, 4) | ? | — | 457 | 2615 | 2158 |
| fVar18 | (register, 0x50a4, 4) | ? | — | 392 | 2161 | 1769 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 2614 | 2615 | 1 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 2424 | 2614 | 190 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 698 | 2615 | 1917 |
| uVar15 | (register, 0x5040, 8) | ? | — | 443 | 1972 | 1529 |
| uVar15 | (register, 0x5080, 8) | ? | — | 455 | 3156 | 2701 |
| RVar16 | (register, 0x40b8, 4) | ? | — | 728 | 2577 | 1849 |
| RVar16 | (register, 0x40b8, 4) | ? | — | 2575 | 2576 | 1 |
| RVar16 | (register, 0x40b8, 4) | ? | — | 2574 | 2575 | 1 |
| RVar16 | (register, 0x40b8, 4) | ? | — | 2575 | 2577 | 2 |
| RVar16 | (register, 0x5060, 4) | ? | — | 1051 | 2577 | 1526 |
| RVar16 | (register, 0x50a0, 4) | ? | — | 456 | 2576 | 2120 |
| fVar27 | (unique, 0x1000043a, 4) | ? | — | 2669 | 3171 | 502 |
| fVar27 | (unique, 0x1000043e, 4) | ? | — | 2669 | 3172 | 503 |
| fVar27 | (register, 0x5020, 4) | ? | — | 2669 | 3177 | 508 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 689 | 2455 | 1766 |
| fVar28 | (register, 0x51e0, 4) | ? | — | 696 | 2486 | 1790 |
| fVar25 | (register, 0x5160, 4) | ? | — | 531 | 2609 | 2078 |
| fVar25 | (register, 0x5160, 4) | ? | — | 2347 | 2608 | 261 |
| fVar25 | (register, 0x5160, 4) | ? | — | 832 | 2609 | 1777 |
| fVar25 | (register, 0x5160, 4) | ? | — | 531 | 2609 | 2078 |
| local_d8 | (register, 0x5020, 4) | ? | — | 634 | 2835 | 2201 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 269 | 2836 | 2567 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 634 | 2836 | 2202 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 824 | 2836 | 2012 |
| fVar26 | (register, 0x5180, 4) | ? | — | 536 | 2603 | 2067 |
| fVar26 | (register, 0x5180, 4) | ? | — | 2390 | 2602 | 212 |
| fVar26 | (register, 0x5180, 4) | ? | — | 850 | 2749 | 1899 |
| fVar26 | (register, 0x5180, 4) | ? | — | 536 | 2603 | 2067 |
| local_d4 | (unique, 0x10000442, 4) | ? | — | 2842 | 3173 | 331 |
| local_d4 | (unique, 0x10000446, 4) | ? | — | 2842 | 3174 | 332 |
| local_d4 | (unique, 0x1000044a, 4) | ? | — | 2842 | 3175 | 333 |
| local_d4 | (unique, 0x1000044e, 4) | ? | — | 2842 | 3176 | 334 |
| local_d4 | (unique, 0x10000452, 4) | ? | — | 2842 | 3177 | 335 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 261 | 2843 | 2582 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 581 | 3176 | 2595 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 756 | 2843 | 2087 |
| fVar23 | (register, 0x5120, 4) | ? | — | 224 | 2522 | 2298 |
| fVar23 | (register, 0x5120, 4) | ? | — | 2263 | 2521 | 258 |
| fVar23 | (register, 0x5120, 4) | ? | — | 756 | 2522 | 1766 |
| fVar23 | (register, 0x5120, 4) | ? | — | 224 | 2522 | 2298 |
| fVar24 | (register, 0x5140, 4) | ? | — | 205 | 2549 | 2344 |
| fVar24 | (register, 0x5140, 4) | ? | — | 2304 | 2548 | 244 |
| fVar24 | (register, 0x5140, 4) | ? | — | 777 | 2549 | 1772 |
| fVar24 | (register, 0x5140, 4) | ? | — | 205 | 2549 | 2344 |
| local_dc | (register, 0x5020, 4) | ? | — | 661 | 2828 | 2167 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 277 | 2829 | 2552 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 661 | 2829 | 2168 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 803 | 2829 | 2026 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2880 | 2880 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2874 | 2880 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2874 | 2879 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2878 | 2880 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2875 | 2878 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 453 | 2877 | 2424 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2876 | 2877 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2877 | 2878 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2894 | 2894 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2888 | 2894 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 224 | 2893 | 2669 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2892 | 2894 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2889 | 2892 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 531 | 2891 | 2360 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 661 | 2891 | 2230 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2891 | 2892 | 1 |
| local_d0 | (unique, 0x1000045e, 8) | ? | — | 2849 | 3180 | 331 |
| local_d0 | (unique, 0x10000466, 8) | ? | — | 2849 | 3181 | 332 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1086 | 2850 | 1764 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2196 | 3209 | 1013 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2849 | 2850 | 1 |
| local_c0 | (unique, 0x10000496, 8) | ? | — | 2863 | 3187 | 324 |
| local_c0 | (unique, 0x1000049e, 8) | ? | — | 2863 | 3188 | 325 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1083 | 2864 | 1781 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2159 | 3210 | 1051 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2863 | 2864 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5663e0 | FLOAT_ADD@0x5664a8, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULT... |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_SUB@0x56659c, FLOAT_SUB@0x5665e8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5663e0 | FLOAT_ADD@0x566490, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_SUB@0x5665e8 |
| pCVar5 | (register, 0x4000, 8) | 0x56631c | PTRSUB@0x56631c, PTRSUB@0x56632c, CALL@0x566348 |
| pCVar5 | (register, 0x4000, 8) | 0x566500 | PTRADD@0x566500 |
| pCVar5 | (register, 0x4000, 8) | 0x5663e0 | PTRSUB@0x5663e0, CALL@0x5663f4, MULTIEQUAL@0x566500 |
| puVar6 | (register, 0x4040, 8) | 0x5662dc | PTRADD@0x566300, LOAD@0x566300 |
| puVar6 | (register, 0x40b0, 8) | 0x56631c | PTRADD@0x56634c, PTRADD@0x56636c, LOAD@0x56636c |
| bVar1 | (unique, 0x4a100, 1) | 0x566570 | INT_RIGHT@0x566570 |
| fVar11 | (register, 0x5000, 4) | 0x566308 | FLOAT_SUB@0x566314 |
| fVar11 | (register, 0x5000, 4) | 0x566300 | MULTIEQUAL@0x5662dc, MULTIEQUAL@0x566308 |
| fVar11 | (register, 0x5000, 4) | 0x5662dc | FLOAT_ADD@0x5662fc, MULTIEQUAL@0x566300, MULTIEQUAL@0x566300 |
| fVar11 | (register, 0x5040, 4) | 0x566618 | FLOAT_ADD@0x566618 |
| RVar12 | (register, 0x4040, 4) | 0x566564 | STORE@0x566568 |
| plVar9 | (register, 0x40a8, 8) | 0x5663e0 | LOAD@0x566404, LOAD@0x5664d0, STORE@0x566504, PTRADD@0x566508 |
| bVar10 | (register, 0x40b0, 1) | 0x566500 | MULTIEQUAL@0x5663e0, INT_NOTEQUAL@0x5665a4 |
| bVar10 | (register, 0x40b0, 1) | 0x5663e0 | INT_OR@0x5664a4, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQ... |
| pCVar7 | (register, 0x4050, 8) | 0x5662dc | PTRSUB@0x5662dc, PTRSUB@0x5662e4 |
| fVar21 | (register, 0x5140, 4) | 0x5663e0 | COPY@0x5663e4 |
| fVar21 | (register, 0x5140, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_MULT@0x56651c, FLOAT_MULT@0x56651c, FLOAT_MULT@0x566548 |
| RVar22 | (register, 0x40c0, 4) | 0x566564 | STORE@0x566564 |
| RVar22 | (register, 0x40c0, 4) | 0x5663e0 | MULTIEQUAL@0x566500 |
| RVar22 | (register, 0x40c0, 4) | 0x566500 | MULTIEQUAL@0x5663e0, MULTIEQUAL@0x566564 |
| RVar19 | (register, 0x40c8, 4) | 0x566564 | STORE@0x566564 |
| RVar19 | (register, 0x40c8, 4) | 0x5663e0 | MULTIEQUAL@0x566500 |
| RVar19 | (register, 0x40c8, 4) | 0x566500 | MULTIEQUAL@0x5663e0, MULTIEQUAL@0x566564 |
| uVar20 | (register, 0x51c0, 8) | 0x566500 | MULTIEQUAL@0x5663e0, SUBPIECE@0x566518 |
| uVar20 | (register, 0x51c0, 8) | 0x5663e0 | MULTIEQUAL@0x566500 |
| uVar17 | (register, 0x51e0, 8) | 0x566500 | MULTIEQUAL@0x5663e0, SUBPIECE@0x566520 |
| uVar17 | (register, 0x51e0, 8) | 0x5663e0 | MULTIEQUAL@0x566500 |
| fVar18 | (register, 0x51a0, 4) | 0x5663e0 | MULTIEQUAL@0x566500 |
| fVar18 | (register, 0x51a0, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_MULT@0x566524, FLOAT_MULT@0x566524, FLOAT_MULT@0x566550 |
| RVar16 | (register, 0x40b8, 4) | 0x566564 | STORE@0x566568 |
| RVar16 | (register, 0x40b8, 4) | 0x5663e0 | MULTIEQUAL@0x566500 |
| RVar16 | (register, 0x40b8, 4) | 0x566500 | MULTIEQUAL@0x5663e0, MULTIEQUAL@0x566564 |
| fVar27 | (register, 0x5020, 4) | 0x5664bc | COPY@0x5664c0 |
| fVar25 | (register, 0x5160, 4) | 0x5663e0 | FLOAT_ADD@0x566488, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500 |
| fVar25 | (register, 0x5160, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_SUB@0x5665d4 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x5663e0 | FLOAT_ADD@0x5664e0, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULT... |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_ADD@0x5665c8 |
| fVar26 | (register, 0x5180, 4) | 0x5663e0 | FLOAT_ADD@0x56648c, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500 |
| fVar26 | (register, 0x5180, 4) | 0x566500 | MULTIEQUAL@0x5663e0, STORE@0x5665e0, FLOAT_LESSEQUAL@0x5665e4, FLOAT_LESS@0x566600, FLO... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x5663e0 | COPY@0x5663e4, COPY@0x56646c, COPY@0x566478, COPY@0x566498, FLOAT_ADD@0x5664b4, COPY@0x... |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_SUB@0x566588, FLOAT_SUB@0x5665d4 |
| fVar23 | (register, 0x5120, 4) | 0x56631c | FLOAT_ADD@0x566368, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c, MULT... |
| fVar23 | (register, 0x5120, 4) | 0x56636c | MULTIEQUAL@0x56631c, FLOAT_SUB@0x566588 |
| fVar24 | (register, 0x5140, 4) | 0x56631c | FLOAT_ADD@0x566358, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c |
| fVar24 | (register, 0x5140, 4) | 0x56636c | MULTIEQUAL@0x56631c, FLOAT_SUB@0x56659c |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x5663e0 | FLOAT_ADD@0x5664f8, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULTIEQUAL@0x566500, MULT... |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x566500 | MULTIEQUAL@0x5663e0, FLOAT_ADD@0x5665b4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x56631c | INDIRECT@0x566348, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x56636c | MULTIEQUAL@0x56631c, MULTIEQUAL@0x5663e0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5663e0 | INDIRECT@0x5663f4, MULTIEQUAL@0x566500 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x566500 | MULTIEQUAL@0x5663e0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x56631c | INDIRECT@0x566348, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c, MULTIEQUAL@0x56636c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x56636c | MULTIEQUAL@0x56631c, MULTIEQUAL@0x5663e0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5663e0 | INDIRECT@0x5663f4, MULTIEQUAL@0x566500 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x566500 | MULTIEQUAL@0x5663e0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x5663e0 | COPY@0x5663e4, SUBPIECE@0x566408, CAST@0x566408 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x566500 | MULTIEQUAL@0x5663e0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5663e0 | COPY@0x5663e4, SUBPIECE@0x56640c, CAST@0x56640c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x566500 | MULTIEQUAL@0x5663e0 |

### SSA Def-Use Graph

Nodes: 161 | Edges: 557

## Decompiler AST

Nodes: 947 | Edges: 946

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566280 | — |
| block_1 | BlockNode | B1 | 0x5662cc | — |
| block_2 | BlockNode | B2 | 0x5662dc | — |
| block_3 | BlockNode | B3 | 0x5662e4 | — |
| block_4 | BlockNode | B4 | 0x5662f8 | — |
| block_5 | BlockNode | B5 | 0x566300 | — |
| block_6 | BlockNode | B6 | 0x566308 | — |
| block_7 | BlockNode | B7 | 0x56631c | — |
| block_8 | BlockNode | B8 | 0x566324 | — |
| block_9 | BlockNode | B9 | 0x56632c | — |
| block_10 | BlockNode | B10 | 0x566340 | — |
| block_11 | BlockNode | B11 | 0x566364 | — |
| block_12 | BlockNode | B12 | 0x56636c | — |
| block_13 | BlockNode | B13 | 0x566374 | — |
| block_14 | BlockNode | B14 | 0x5663e0 | — |
| block_15 | BlockNode | B15 | 0x5663e8 | — |
| block_16 | BlockNode | B16 | 0x566470 | — |
| block_17 | BlockNode | B17 | 0x56647c | — |
| block_18 | BlockNode | B18 | 0x56649c | — |
| block_19 | BlockNode | B19 | 0x5664b8 | — |
| block_20 | BlockNode | B20 | 0x5664bc | — |
| block_21 | BlockNode | B21 | 0x5664c4 | — |
| block_22 | BlockNode | B22 | 0x5664f0 | — |
| block_23 | BlockNode | B23 | 0x566500 | — |
| block_24 | BlockNode | B24 | 0x566510 | — |
| block_25 | BlockNode | B25 | 0x566518 | — |
| block_26 | BlockNode | B26 | 0x566538 | — |
| block_27 | BlockNode | B27 | 0x566530 | — |
| block_28 | BlockNode | B28 | 0x566564 | — |
| block_29 | BlockNode | B29 | 0x566570 | — |
| block_30 | BlockNode | B30 | 0x566574 | — |
| block_31 | BlockNode | B31 | 0x5665a8 | — |
| block_32 | BlockNode | B32 | 0x5665d0 | — |
| block_33 | BlockNode | B33 | 0x5665f4 | — |
| block_34 | BlockNode | B34 | 0x566608 | — |
| block_35 | BlockNode | B35 | 0x566618 | — |
| block_36 | BlockNode | B36 | 0x566620 | — |
| block_37 | BlockNode | B37 | 0x566638 | — |
| stmt_0 | StmtNode | load | 0x5662b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100004ce, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5662b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5662b4 | 2 |
| expr_5 | ExprNode | (unique, 0x100004ce, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5662b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5662b8 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5662b8 | 5 |
| expr_11 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5662b8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004de, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5662b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5662bc | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5662c0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5662c4 | 10 |
| expr_21 | ExprNode | (unique, 0x100004ee, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5662c4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100004ee, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5662c8 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5662c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x566308, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5662cc | 14 |
| expr_29 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5662cc | 15 |
| expr_31 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5662cc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5662d0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5662d8 | 18 |
| expr_37 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5662d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5662dc | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5662dc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5662dc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x10000406, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5662dc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5662dc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5662e0 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5662e0 | 26 |
| expr_53 | ExprNode | None (ram, 0x566300, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5662e4 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5662e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5662e8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5662e8 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x46, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5662ec | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x410, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5662f0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x10, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x5662f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x566300, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5662f8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5662f8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5662fc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | load | 0x566300 | 37 |
| expr_75 | ExprNode | (unique, 0x10000506, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x566300 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x566300 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x566300 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x10000506, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x566304 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x566304 | 42 |
| expr_85 | ExprNode | None (ram, 0x5662dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x566304 | 43 |
| expr_87 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x566308 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56630c | 45 |
| expr_91 | ExprNode | (unique, 0x10000516, 8) (unique, 0x1000050e, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56630c | 46 |
| expr_93 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56630c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000516, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x566314 | 48 |
| expr_97 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x566318 | 49 |
| expr_99 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x566318 | 50 |
| expr_101 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x56631c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56631c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56631c | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000040e, 8), (unique, 0x10000416, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56631c | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56631c | 55 |
| expr_111 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56631c | 56 |
| expr_113 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56631c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x56631c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x56631c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x56631c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x56631c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x56631c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x566320 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x566320 | 64 |
| expr_129 | ExprNode | None (ram, 0x56636c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x566324 | 65 |
| expr_131 | ExprNode | (unique, 0x100003c8, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x566324 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x566324 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003c8, 2), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x566328 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000149, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x566328 | 69 |
| expr_139 | ExprNode | None (ram, 0x56636c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x566328 | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x566328 | 71 |
| expr_143 | ExprNode | (unique, 0x10000149, 1) (unique, 0x10000148, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x56632c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56632c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | load | 0x566330 | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x566330 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x566334 | 76 |
| expr_153 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x2040, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x566338 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x40, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x56633c | 78 |
| expr_157 | ExprNode | None (ram, 0x56636c, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x566340 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_160 | StmtNode | call | 0x566348 | 80 |
| expr_161 | ExprNode | None (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_162 | StmtNode | assignment | 0x566348 | 81 |
| expr_163 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xc2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x566348 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x566348 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x566348 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x566348 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x566348 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc2, 4) | — | — |
| stmt_174 | StmtNode | load | 0x56634c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56634c | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_178 | StmtNode | assignment | 0x566354 | 89 |
| expr_179 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x566354 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x566354 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051e, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x566358 | 92 |
| expr_185 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56635c | 93 |
| expr_187 | ExprNode | (unique, 0x10000526, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_188 | StmtNode | load | 0x56635c | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56635c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000526, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x566360 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x566360 | 97 |
| expr_195 | ExprNode | None (ram, 0x56636c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x566368 | 98 |
| expr_197 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_198 | StmtNode | load | 0x56636c | 99 |
| expr_199 | ExprNode | (unique, 0x1000052e, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56636c | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x56636c | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x56636c | 102 |
| expr_205 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)... | — | — |
| stmt_206 | StmtNode | assignment | 0x56636c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x56636c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x56636c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x56636c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x56636c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x56636c | 108 |
| expr_217 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56636c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (unique, 0x1000052e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x566370 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x566370 | 111 |
| expr_223 | ExprNode | None (ram, 0x56631c, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x566370 | 112 |
| expr_225 | ExprNode | (unique, 0x10000416, 8) (register, 0x40b0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x56637c | 113 |
| expr_227 | ExprNode | (unique, 0x10000536, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x56637c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (unique, 0x10000536, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x566380 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x566388 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x566390 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff2c, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x566398 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5663a0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5663a8 | 120 |
| expr_241 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5663ac | 121 |
| expr_243 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5663b0 | 122 |
| expr_245 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5663b4 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5663bc | 124 |
| expr_249 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5663c0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5663c4 | 126 |
| expr_253 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5663c8 | 127 |
| expr_255 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5663cc | 128 |
| expr_257 | ExprNode | (register, 0x51e0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5663d0 | 129 |
| expr_259 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5663d4 | 130 |
| expr_261 | ExprNode | (register, 0x51c0, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5663dc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5663e0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5663e0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5663e0 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5663e0 | 135 |
| expr_271 | ExprNode | (register, 0x51c0, 8) (register, 0x51c0, 8), (register, 0x51c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5663e0 | 136 |
| expr_273 | ExprNode | (register, 0x51e0, 8) (register, 0x51e0, 8), (register, 0x51e0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5663e0 | 137 |
| expr_275 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5663e0 | 138 |
| expr_277 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5663e0 | 139 |
| expr_279 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5663e0 | 140 |
| expr_281 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5663e0 | 141 |
| expr_283 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5663e0 | 142 |
| expr_285 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5663e0 | 143 |
| expr_287 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5663e0 | 144 |
| expr_289 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5663e0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x5663e0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x5663e0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5663e0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x5663e0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5663e0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x5663e0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x5663e0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x5663e0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x5663e0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x5663e0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5663e0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5663e0 | 157 |
| expr_315 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5663e0 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5663e4 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x5663e4 | 160 |
| expr_321 | ExprNode | None (ram, 0x566500, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5663e4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000041e, 4) (register, 0x5140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5663e4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000442, 4) (stack, 0xffffffffffffff2c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5663e4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000045e, 8) (stack, 0xffffffffffffff30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5663e4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000496, 8) (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5663e8 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5663ec | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_334 | StmtNode | call | 0x5663f4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 1) (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_336 | StmtNode | assignment | 0x5663f4 | 168 |
| expr_337 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0x16c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5663f4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5663f4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x16c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5663f4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x16c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5663f4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5663f4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x16c, 4) | — | — |
| stmt_348 | StmtNode | load | 0x566404 | 174 |
| expr_349 | ExprNode | (unique, 0x1000053e, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x566404 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x566408 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x566408 | 177 |
| expr_355 | ExprNode | (register, 0x5044, 4) (register, 0x50c4, 4), (register, 0x5004, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x566408 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x566408 | 179 |
| expr_359 | ExprNode | (register, 0x5004, 4) (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x566408 | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffff30, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x566408 | 181 |
| expr_363 | ExprNode | (register, 0x50c4, 4) (unique, 0x100003ca, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x566408 | 182 |
| expr_365 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000546, 8), (const, 0x20, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x566408 | 183 |
| expr_367 | ExprNode | (unique, 0x10000546, 8) (stack, 0xffffffffffffff30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x56640c | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56640c | 185 |
| expr_371 | ExprNode | (register, 0x5064, 4) (register, 0x50a4, 4), (register, 0x5024, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56640c | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff58, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x56640c | 187 |
| expr_375 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff58, 8), (const, 0x4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x56640c | 188 |
| expr_377 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x56640c | 189 |
| expr_379 | ExprNode | (register, 0x50a4, 4) (unique, 0x100003d2, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x56640c | 190 |
| expr_381 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x1000054e, 8), (const, 0x20, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x56640c | 191 |
| expr_383 | ExprNode | (unique, 0x1000054e, 8) (stack, 0xffffffffffffff40, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x566410 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x566418 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | load | 0x56641c | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x56641c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x566420 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x566424 | 197 |
| expr_395 | ExprNode | (unique, 0x151500, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x566424 | 198 |
| expr_397 | ExprNode | (unique, 0x151600, 4) (unique, 0x151500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x566424 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (unique, 0x151600, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x566428 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x56642c | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x56642c | 202 |
| expr_405 | ExprNode | (register, 0x5064, 4) (register, 0x5024, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x566434 | 203 |
| expr_407 | ExprNode | (unique, 0xb8000, 8) (stack, 0xffffffffffffff58, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x566434 | 204 |
| expr_409 | ExprNode | (unique, 0xb8100, 8) (unique, 0xb8000, 8), (register, 0x5040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x566434 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 8) (stack, 0xffffffffffffff58, 8), (unique, 0xb8100, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x566434 | 206 |
| expr_413 | ExprNode | (unique, 0x1000004b, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x566438 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x566438 | 208 |
| expr_417 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x566438 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | load | 0x56643c | 210 |
| expr_421 | ExprNode | (unique, 0x100003da, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x56643c | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x56643c | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003da, 2), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x566440 | 213 |
| expr_427 | ExprNode | (unique, 0xb8000, 8) (stack, 0xffffffffffffff50, 8), (register, 0x5020, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x566440 | 214 |
| expr_429 | ExprNode | (unique, 0xb8100, 8) (unique, 0xb8000, 8), (register, 0x5040, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x566440 | 215 |
| expr_431 | ExprNode | (register, 0x5080, 8) (stack, 0xffffffffffffff50, 8), (unique, 0xb8100, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x566444 | 216 |
| expr_433 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x566444 | 217 |
| expr_435 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x5044, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x566444 | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x566444 | 219 |
| expr_439 | ExprNode | (register, 0x5044, 4) (unique, 0x100003dc, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x566444 | 220 |
| expr_441 | ExprNode | (register, 0x50a0, 8) (register, 0x50a4, 4), (register, 0x50a0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x566444 | 221 |
| expr_443 | ExprNode | (unique, 0x100003dc, 8) (register, 0x5040, 8), (const, 0x20, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x566448 | 222 |
| expr_445 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x566448 | 223 |
| expr_447 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x5084, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x566448 | 224 |
| expr_449 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x566448 | 225 |
| expr_451 | ExprNode | (register, 0x5084, 4) (unique, 0x100003e4, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x566448 | 226 |
| expr_453 | ExprNode | (register, 0x50c0, 8) (register, 0x50c4, 4), (register, 0x50c0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x566448 | 227 |
| expr_455 | ExprNode | (unique, 0x100003e4, 8) (register, 0x5080, 8), (const, 0x20, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x56646c | 228 |
| expr_457 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014d, 1), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x56646c | 229 |
| expr_459 | ExprNode | None (ram, 0x566500, 1), (unique, 0x30c00, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x56646c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5662b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100004ce, 8) | exact |
| 1 | 0x5662b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5662b4 | (unique, 0x100004ce, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100004ce, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5662b8 | (unique, 0x100004de, 8) = (unique, 0x100004d6, 8) + (const, 0x8, 8) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x8, 8) | exact |
| 4 | 0x5662b8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 5 | 0x5662b8 | (unique, 0x100004d6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004d6, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x5662b8 | (register, 0x40a8, 8) = cast((unique, 0x100004de, 8)) | (register, 0x40a8, 8) | (unique, 0x100004de, 8) | inferred |
| 7 | 0x5662b8 | (unique, 0x100004e6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004e6, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x5662bc | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5662c0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5662c4 | (unique, 0x100004ee, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004ee, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 11 | 0x5662c4 | (register, 0x4000, 8) = cast((unique, 0x100004ee, 8)) | (register, 0x4000, 8) | (unique, 0x100004ee, 8) | inferred |
| 12 | 0x5662c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5662c8 | if ((unique, 0x31500, 1)) goto (ram, 0x566308, 1) |  | (ram, 0x566308, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5662cc | (unique, 0x100004fe, 8) = (unique, 0x100004f6, 8) + (const, 0x10, 8) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x10, 8) | exact |
| 15 | 0x5662cc | (unique, 0x100004f6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004f6, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x5662cc | (unique, 0x23700, 8) = cast((unique, 0x100004fe, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fe, 8) | inferred |
| 17 | 0x5662d0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5662d8 | (unique, 0x100003f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x5662d8 | (unique, 0x10000406, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x5662dc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5662dc | (register, 0x4040, 8) = phi((unique, 0x100003f6, 8), (unique, 0x100003fe, 8)) | (register, 0x4040, 8) | (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | inferred |
| 22 | 0x5662dc | (register, 0x4050, 8) = phi((unique, 0x10000406, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000406, 8), (register, 0x4050, 8) | inferred |
| 23 | 0x5662dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x5662dc | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5662e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5662e0 | if ((unique, 0x31600, 1)) goto (ram, 0x566300, 1) |  | (ram, 0x566300, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x5662e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x5662e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 29 | 0x5662e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x5662e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x46, 8) | inferred |
| 31 | 0x5662ec | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x410, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x410, 2) | inferred |
| 32 | 0x5662f0 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x10, 2) | inferred |
| 33 | 0x5662f4 | if ((register, 0x108, 1)) goto (ram, 0x566300, 1) |  | (ram, 0x566300, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5662f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5662f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 36 | 0x5662fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x566300 | (unique, 0x10000506, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000506, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x566300 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x566300 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x566300 | (register, 0x4050, 8) = cast((unique, 0x10000506, 8)) | (register, 0x4050, 8) | (unique, 0x10000506, 8) | inferred |
| 41 | 0x566304 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x566304 | if ((unique, 0x31400, 1)) goto (ram, 0x5662dc, 1) |  | (ram, 0x5662dc, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x566304 | (unique, 0x100003fe, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003fe, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x566308 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x56630c | (unique, 0x10000516, 8) = (unique, 0x1000050e, 8) + (const, 0x10, 8) | (unique, 0x10000516, 8) | (unique, 0x1000050e, 8), (const, 0x10, 8) | exact |
| 46 | 0x56630c | (unique, 0x1000050e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000050e, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x56630c | (unique, 0x23700, 8) = cast((unique, 0x10000516, 8)) | (unique, 0x23700, 8) | (unique, 0x10000516, 8) | inferred |
| 48 | 0x566314 | (register, 0x5100, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x566318 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x566318 | (unique, 0x1000040e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040e, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x56631c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x56631c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x56631c | (register, 0x40b0, 8) = phi((unique, 0x1000040e, 8), (unique, 0x10000416, 8)) | (register, 0x40b0, 8) | (unique, 0x1000040e, 8), (unique, 0x10000416, 8) | inferred |
| 54 | 0x56631c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 55 | 0x56631c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 56 | 0x56631c | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 57 | 0x56631c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x56631c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 59 | 0x56631c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 60 | 0x56631c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 61 | 0x56631c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 62 | 0x56631c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 63 | 0x566320 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x566320 | if ((unique, 0x31600, 1)) goto (ram, 0x56636c, 1) |  | (ram, 0x56636c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x566324 | (unique, 0x100003c8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003c8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x566324 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 67 | 0x566324 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003c8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003c8, 2), (const, 0x0, 4) | inferred |
| 68 | 0x566328 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000149, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000149, 1), (const, 0x0, 1) | inferred |
| 69 | 0x566328 | if ((unique, 0x30c00, 1)) goto (ram, 0x56636c, 1) |  | (ram, 0x56636c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x566328 | (unique, 0x10000148, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000148, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 71 | 0x566328 | (unique, 0x10000149, 1) = int_and((unique, 0x10000148, 1), (const, 0x1, 1)) | (unique, 0x10000149, 1) | (unique, 0x10000148, 1), (const, 0x1, 1) | inferred |
| 72 | 0x56632c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x56632c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x566330 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x566330 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 76 | 0x566334 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x2040, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x2040, 2) | inferred |
| 77 | 0x566338 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x40, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x40, 2) | inferred |
| 78 | 0x56633c | if ((register, 0x108, 1)) goto (ram, 0x56636c, 1) |  | (ram, 0x56636c, 1), (register, 0x108, 1) | inferred |
| 79 | 0x566340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 80 | 0x566348 | (ram, 0x320d10, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x320d10, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 81 | 0x566348 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xc2, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xc2, 4) | inferred |
| 82 | 0x566348 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | inferred |
| 83 | 0x566348 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc2, 4) | inferred |
| 84 | 0x566348 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc2, 4) | inferred |
| 85 | 0x566348 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc2, 4) | inferred |
| 86 | 0x566348 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc2, 4) | inferred |
| 87 | 0x56634c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x56634c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 89 | 0x566354 | (unique, 0x1000051e, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000051e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 90 | 0x566354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x566354 | (unique, 0xc200, 8) = cast((unique, 0x1000051e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051e, 8) | inferred |
| 92 | 0x566358 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 93 | 0x56635c | (unique, 0x10000526, 8) = (register, 0x4040, 8) + (const, 0x46, 8) | (unique, 0x10000526, 8) | (register, 0x4040, 8), (const, 0x46, 8) | exact |
| 94 | 0x56635c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x56635c | (unique, 0xbc00, 8) = cast((unique, 0x10000526, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000526, 8) | inferred |
| 96 | 0x566360 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 97 | 0x566360 | if ((unique, 0x30c00, 1)) goto (ram, 0x56636c, 1) |  | (ram, 0x56636c, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x566368 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 99 | 0x56636c | (unique, 0x1000052e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000052e, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 100 | 0x56636c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 101 | 0x56636c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 102 | 0x56636c | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 103 | 0x56636c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 104 | 0x56636c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 105 | 0x56636c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 106 | 0x56636c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 107 | 0x56636c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 108 | 0x56636c | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x56636c | (register, 0x4000, 8) = cast((unique, 0x1000052e, 8)) | (register, 0x4000, 8) | (unique, 0x1000052e, 8) | inferred |
| 110 | 0x566370 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x566370 | if ((unique, 0x31400, 1)) goto (ram, 0x56631c, 1) |  | (ram, 0x56631c, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x566370 | (unique, 0x10000416, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000416, 8) | (register, 0x40b0, 8) | inferred |
| 113 | 0x56637c | (unique, 0x10000536, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000536, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 114 | 0x56637c | (register, 0x4000, 8) = cast((unique, 0x10000536, 8)) | (register, 0x4000, 8) | (unique, 0x10000536, 8) | inferred |
| 115 | 0x566380 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x566388 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x566390 | (stack, 0xffffffffffffff2c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff2c, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x566398 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x5663a0 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x5663a8 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x5663ac | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x5663b0 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x5663b4 | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x5663bc | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x5663c0 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x5663c4 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x5663c8 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x5663cc | (register, 0x51e0, 8) = copy((const, 0x0, 8)) | (register, 0x51e0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x5663d0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x5663d4 | (register, 0x51c0, 8) = copy((const, 0x0, 8)) | (register, 0x51c0, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x5663dc | (stack, 0xffffffffffffff30, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x5663e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5663e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x5663e0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 135 | 0x5663e0 | (register, 0x51c0, 8) = phi((register, 0x51c0, 8), (register, 0x51c0, 8)) | (register, 0x51c0, 8) | (register, 0x51c0, 8), (register, 0x51c0, 8) | inferred |
| 136 | 0x5663e0 | (register, 0x51e0, 8) = phi((register, 0x51e0, 8), (register, 0x51e0, 8)) | (register, 0x51e0, 8) | (register, 0x51e0, 8), (register, 0x51e0, 8) | inferred |
| 137 | 0x5663e0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 138 | 0x5663e0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 139 | 0x5663e0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 140 | 0x5663e0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 141 | 0x5663e0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 142 | 0x5663e0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 143 | 0x5663e0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 144 | 0x5663e0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 145 | 0x5663e0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 146 | 0x5663e0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 147 | 0x5663e0 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 148 | 0x5663e0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 149 | 0x5663e0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 150 | 0x5663e0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 151 | 0x5663e0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 152 | 0x5663e0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 153 | 0x5663e0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 154 | 0x5663e0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 155 | 0x5663e0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 156 | 0x5663e0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 157 | 0x5663e0 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 158 | 0x5663e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 159 | 0x5663e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5663e4 | if ((unique, 0x31600, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x5663e4 | (unique, 0x1000041e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000041e, 4) | (register, 0x5140, 4) | inferred |
| 162 | 0x5663e4 | (unique, 0x10000442, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000442, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 163 | 0x5663e4 | (unique, 0x1000045e, 8) = copy((stack, 0xffffffffffffff30, 8)) | (unique, 0x1000045e, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 164 | 0x5663e4 | (unique, 0x10000496, 8) = copy((stack, 0xffffffffffffff40, 8)) | (unique, 0x10000496, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 165 | 0x5663e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 166 | 0x5663ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 167 | 0x5663f4 | (register, 0x4000, 1) = (ram, 0x31f5f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x31f5f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 168 | 0x5663f4 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x16c, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x16c, 4) | inferred |
| 169 | 0x5663f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16c, 4) | inferred |
| 170 | 0x5663f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16c, 4) | inferred |
| 171 | 0x5663f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16c, 4) | inferred |
| 172 | 0x5663f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | inferred |
| 173 | 0x5663f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16c, 4) | inferred |
| 174 | 0x566404 | (unique, 0x1000053e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000053e, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 175 | 0x566404 | (register, 0x4000, 8) = cast((unique, 0x1000053e, 8)) | (register, 0x4000, 8) | (unique, 0x1000053e, 8) | inferred |
| 176 | 0x566408 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x566408 | (register, 0x5044, 4) = float_mult((register, 0x50c4, 4), (register, 0x5004, 4)) | (register, 0x5044, 4) | (register, 0x50c4, 4), (register, 0x5004, 4) | inferred |
| 178 | 0x566408 | (register, 0x5000, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 4) | inferred |
| 179 | 0x566408 | (register, 0x5004, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 4) | inferred |
| 180 | 0x566408 | (register, 0x50c0, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 4) | inferred |
| 181 | 0x566408 | (register, 0x50c4, 4) = subpiece((unique, 0x100003ca, 8), (const, 0x0, 4)) | (register, 0x50c4, 4) | (unique, 0x100003ca, 8), (const, 0x0, 4) | inferred |
| 182 | 0x566408 | (unique, 0x100003ca, 8) = int_right((unique, 0x10000546, 8), (const, 0x20, 4)) | (unique, 0x100003ca, 8) | (unique, 0x10000546, 8), (const, 0x20, 4) | inferred |
| 183 | 0x566408 | (unique, 0x10000546, 8) = cast((stack, 0xffffffffffffff30, 8)) | (unique, 0x10000546, 8) | (stack, 0xffffffffffffff30, 8) | inferred |
| 184 | 0x56640c | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x56640c | (register, 0x5064, 4) = float_mult((register, 0x50a4, 4), (register, 0x5024, 4)) | (register, 0x5064, 4) | (register, 0x50a4, 4), (register, 0x5024, 4) | inferred |
| 186 | 0x56640c | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 4) | inferred |
| 187 | 0x56640c | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff58, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff58, 8), (const, 0x4, 4) | inferred |
| 188 | 0x56640c | (register, 0x50a0, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 189 | 0x56640c | (register, 0x50a4, 4) = subpiece((unique, 0x100003d2, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x100003d2, 8), (const, 0x0, 4) | inferred |
| 190 | 0x56640c | (unique, 0x100003d2, 8) = int_right((unique, 0x1000054e, 8), (const, 0x20, 4)) | (unique, 0x100003d2, 8) | (unique, 0x1000054e, 8), (const, 0x20, 4) | inferred |
| 191 | 0x56640c | (unique, 0x1000054e, 8) = cast((stack, 0xffffffffffffff40, 8)) | (unique, 0x1000054e, 8) | (stack, 0xffffffffffffff40, 8) | inferred |
| 192 | 0x566410 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 193 | 0x566418 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x56641c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x56641c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x566420 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 197 | 0x566424 | (unique, 0x151500, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x151500, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 198 | 0x566424 | (unique, 0x151600, 4) = int_zext((unique, 0x151500, 1)) | (unique, 0x151600, 4) | (unique, 0x151500, 1) | inferred |
| 199 | 0x566424 | (register, 0x5040, 4) = int_2comp((unique, 0x151600, 4)) | (register, 0x5040, 4) | (unique, 0x151600, 4) | inferred |
| 200 | 0x566428 | (register, 0x5040, 8) = piece((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x56642c | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 202 | 0x56642c | (register, 0x5064, 4) = float_neg((register, 0x5024, 4)) | (register, 0x5064, 4) | (register, 0x5024, 4) | inferred |
| 203 | 0x566434 | (unique, 0xb8000, 8) = int_xor((stack, 0xffffffffffffff58, 8), (unique, 0x1000004b, 8)) | (unique, 0xb8000, 8) | (stack, 0xffffffffffffff58, 8), (unique, 0x1000004b, 8) | inferred |
| 204 | 0x566434 | (unique, 0xb8100, 8) = int_and((unique, 0xb8000, 8), (register, 0x5040, 8)) | (unique, 0xb8100, 8) | (unique, 0xb8000, 8), (register, 0x5040, 8) | inferred |
| 205 | 0x566434 | (register, 0x5040, 8) = int_xor((stack, 0xffffffffffffff58, 8), (unique, 0xb8100, 8)) | (register, 0x5040, 8) | (stack, 0xffffffffffffff58, 8), (unique, 0xb8100, 8) | inferred |
| 206 | 0x566434 | (unique, 0x1000004b, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (unique, 0x1000004b, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 207 | 0x566438 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x566438 | (register, 0x5024, 4) = float_neg((register, 0x5004, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4) | inferred |
| 209 | 0x566438 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x56643c | (unique, 0x100003da, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003da, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x56643c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 212 | 0x56643c | (unique, 0x4a100, 1) = subpiece((unique, 0x100003da, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003da, 2), (const, 0x0, 4) | inferred |
| 213 | 0x566440 | (unique, 0xb8000, 8) = int_xor((stack, 0xffffffffffffff50, 8), (register, 0x5020, 8)) | (unique, 0xb8000, 8) | (stack, 0xffffffffffffff50, 8), (register, 0x5020, 8) | inferred |
| 214 | 0x566440 | (unique, 0xb8100, 8) = int_and((unique, 0xb8000, 8), (register, 0x5040, 8)) | (unique, 0xb8100, 8) | (unique, 0xb8000, 8), (register, 0x5040, 8) | inferred |
| 215 | 0x566440 | (register, 0x5080, 8) = int_xor((stack, 0xffffffffffffff50, 8), (unique, 0xb8100, 8)) | (register, 0x5080, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0xb8100, 8) | inferred |
| 216 | 0x566444 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x566444 | (register, 0x50a4, 4) = float_add((register, 0x50a4, 4), (register, 0x5044, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x5044, 4) | inferred |
| 218 | 0x566444 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 219 | 0x566444 | (register, 0x5044, 4) = subpiece((unique, 0x100003dc, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003dc, 8), (const, 0x0, 4) | inferred |
| 220 | 0x566444 | (register, 0x50a0, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 221 | 0x566444 | (unique, 0x100003dc, 8) = int_right((register, 0x5040, 8), (const, 0x20, 4)) | (unique, 0x100003dc, 8) | (register, 0x5040, 8), (const, 0x20, 4) | inferred |
| 222 | 0x566448 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 223 | 0x566448 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x5084, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x5084, 4) | inferred |
| 224 | 0x566448 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 225 | 0x566448 | (register, 0x5084, 4) = subpiece((unique, 0x100003e4, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100003e4, 8), (const, 0x0, 4) | inferred |
| 226 | 0x566448 | (register, 0x50c0, 8) = piece((register, 0x50c4, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 8) | (register, 0x50c4, 4), (register, 0x50c0, 4) | inferred |
| 227 | 0x566448 | (unique, 0x100003e4, 8) = int_right((register, 0x5080, 8), (const, 0x20, 4)) | (unique, 0x100003e4, 8) | (register, 0x5080, 8), (const, 0x20, 4) | inferred |
| 228 | 0x56646c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014d, 1), (const, 0x0, 1) | inferred |
| 229 | 0x56646c | if ((unique, 0x30c00, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x56646c | (unique, 0x1000014c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000014c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 231 | 0x56646c | (unique, 0x1000014d, 1) = int_and((unique, 0x1000014c, 1), (const, 0x1, 1)) | (unique, 0x1000014d, 1) | (unique, 0x1000014c, 1), (const, 0x1, 1) | inferred |
| 232 | 0x56646c | (unique, 0x10000422, 4) = copy((register, 0x50c4, 4)) | (unique, 0x10000422, 4) | (register, 0x50c4, 4) | inferred |
| 233 | 0x56646c | (unique, 0x10000446, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000446, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 234 | 0x56646c | (unique, 0x10000466, 8) = copy((register, 0x50c0, 8)) | (unique, 0x10000466, 8) | (register, 0x50c0, 8) | inferred |
| 235 | 0x56646c | (unique, 0x1000049e, 8) = copy((register, 0x50a0, 8)) | (unique, 0x1000049e, 8) | (register, 0x50a0, 8) | inferred |
| 236 | 0x566470 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x566470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 238 | 0x566474 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x566474 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 240 | 0x566478 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000150, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000150, 2), (const, 0x0, 2) | inferred |
| 241 | 0x566478 | if ((unique, 0x30c00, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x566478 | (unique, 0x1000014e, 2) = int_right((unique, 0x4a500, 2), (const, 0xd, 4)) | (unique, 0x1000014e, 2) | (unique, 0x4a500, 2), (const, 0xd, 4) | inferred |
| 243 | 0x566478 | (unique, 0x10000150, 2) = int_and((unique, 0x1000014e, 2), (const, 0x1, 2)) | (unique, 0x10000150, 2) | (unique, 0x1000014e, 2), (const, 0x1, 2) | inferred |
| 244 | 0x566478 | (unique, 0x1000044a, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x1000044a, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 245 | 0x566488 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 246 | 0x56648c | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 247 | 0x566490 | (register, 0x5060, 4) = float_add((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 248 | 0x566498 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000135, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000135, 2), (const, 0x0, 2) | inferred |
| 249 | 0x566498 | if ((unique, 0x30c00, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (unique, 0x30c00, 1) | inferred |
| 250 | 0x566498 | (unique, 0x10000133, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000133, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 251 | 0x566498 | (unique, 0x10000135, 2) = int_and((unique, 0x10000133, 2), (const, 0x1, 2)) | (unique, 0x10000135, 2) | (unique, 0x10000133, 2), (const, 0x1, 2) | inferred |
| 252 | 0x566498 | (unique, 0x1000044e, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x1000044e, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 253 | 0x5664a0 | (register, 0x108, 1) = int_equal((unique, 0x10000152, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000152, 2), (const, 0x0, 2) | inferred |
| 254 | 0x5664a0 | (unique, 0x10000152, 2) = int_and((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x10000152, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 255 | 0x5664a4 | (unique, 0x5a100, 1) = int_or((register, 0x40b0, 1), (register, 0x4000, 1)) | (unique, 0x5a100, 1) | (register, 0x40b0, 1), (register, 0x4000, 1) | inferred |
| 256 | 0x5664a8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 257 | 0x5664b4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 258 | 0x5664b8 | if ((register, 0x108, 1)) goto (ram, 0x5664bc, 1) |  | (ram, 0x5664bc, 1), (register, 0x108, 1) | inferred |
| 259 | 0x5664b8 | (unique, 0x1000043a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043a, 4) | (register, 0x5000, 4) | inferred |
| 260 | 0x5664b8 | (unique, 0x1000043e, 4) = copy((stack, 0xffffffffffffff2c, 4)) | (unique, 0x1000043e, 4) | (stack, 0xffffffffffffff2c, 4) | inferred |
| 261 | 0x5664bc | (register, 0x5020, 4) = phi((unique, 0x1000043a, 4), (unique, 0x1000043e, 4)) | (register, 0x5020, 4) | (unique, 0x1000043a, 4), (unique, 0x1000043e, 4) | inferred |
| 262 | 0x5664c0 | if ((register, 0x4000, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (register, 0x4000, 1) | inferred |
| 263 | 0x5664c0 | (unique, 0x10000452, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000452, 4) | (register, 0x5020, 4) | inferred |
| 264 | 0x5664c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 265 | 0x5664cc | (ram, 0x32f5c0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x5100, 4)) |  | (ram, 0x32f5c0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 266 | 0x5664cc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x269, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x269, 4) | inferred |
| 267 | 0x5664cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x269, 4) | inferred |
| 268 | 0x5664cc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x269, 4) | inferred |
| 269 | 0x5664cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x269, 4) | inferred |
| 270 | 0x5664cc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x269, 4) | inferred |
| 271 | 0x5664cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x269, 4) | inferred |
| 272 | 0x5664d0 | (unique, 0x10000556, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000556, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 273 | 0x5664d0 | (register, 0x4000, 8) = cast((unique, 0x10000556, 8)) | (register, 0x4000, 8) | (unique, 0x10000556, 8) | inferred |
| 274 | 0x5664dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x5664dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 276 | 0x5664e0 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 277 | 0x5664e4 | (unique, 0x100003ec, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003ec, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x5664e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 279 | 0x5664e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003ec, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003ec, 2), (const, 0x0, 4) | inferred |
| 280 | 0x5664ec | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 281 | 0x5664ec | if ((unique, 0x30c00, 1)) goto (ram, 0x566500, 1) |  | (ram, 0x566500, 1), (unique, 0x30c00, 1) | inferred |
| 282 | 0x5664f8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 283 | 0x566500 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 284 | 0x566500 | (register, 0x51c0, 8) = phi((register, 0x51c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8)) | (register, 0x51c0, 8) | (register, 0x51c0, 8), (register, 0x50c0, 8), (register, 0x50c0, 8)... | inferred |
| 285 | 0x566500 | (register, 0x51e0, 8) = phi((register, 0x51e0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8)) | (register, 0x51e0, 8) | (register, 0x51e0, 8), (register, 0x50a0, 8), (register, 0x50a0, 8)... | inferred |
| 286 | 0x566500 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 287 | 0x566500 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x50c4, 4), (register, 0x50c4, 4), (register, 0x50c4, 4), (register, 0x50c4, 4), (register, 0x50c4, 4), (register, 0x50c4, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x50c4, 4), (register, 0x50c4, 4)... | inferred |
| 288 | 0x566500 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)... | inferred |
| 289 | 0x566500 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 290 | 0x566500 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 291 | 0x566500 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x50a4, 4), (register, 0x50a4, 4), (register, 0x50a4, 4), (register, 0x50a4, 4), (register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x50a4, 4), (register, 0x50a4, 4)... | inferred |
| 292 | 0x566500 | (register, 0x5140, 4) = phi((unique, 0x1000041e, 4), (unique, 0x10000422, 4), (unique, 0x10000422, 4), (unique, 0x10000422, 4), (unique, 0x10000422, 4), (unique, 0x10000422, 4), (unique, 0x10000422, 4)) | (register, 0x5140, 4) | (unique, 0x1000041e, 4), (unique, 0x10000422, 4), (unique, 0x100004... | inferred |
| 293 | 0x566500 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8), (ram, 0... | inferred |
| 294 | 0x566500 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 295 | 0x566500 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 296 | 0x566500 | (stack, 0xffffffffffffff2c, 4) = phi((unique, 0x10000442, 4), (unique, 0x10000446, 4), (unique, 0x1000044a, 4), (unique, 0x1000044e, 4), (unique, 0x10000452, 4), (unique, 0x10000452, 4), (unique, 0x10000452, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x10000442, 4), (unique, 0x10000446, 4), (unique, 0x100004... | inferred |
| 297 | 0x566500 | (stack, 0xffffffffffffff30, 8) = phi((unique, 0x1000045e, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8), (unique, 0x10000466, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x1000045e, 8), (unique, 0x10000466, 8), (unique, 0x100004... | inferred |
| 298 | 0x566500 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x10000496, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e, 8), (unique, 0x1000049e, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000496, 8), (unique, 0x1000049e, 8), (unique, 0x100004... | inferred |
| 299 | 0x566500 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 300 | 0x566500 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 301 | 0x566500 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 302 | 0x566500 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 303 | 0x566500 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 304 | 0x566500 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 305 | 0x566500 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 306 | 0x566500 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)... | inferred |
| 307 | 0x566500 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 308 | 0x566504 | *((register, 0x40a8, 8)) = (unique, 0x1000055e, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000055e, 8) | exact |
| 309 | 0x566504 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2a4, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2a4, 4) | inferred |
| 310 | 0x566504 | (unique, 0x1000055e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055e, 8) | (unique, 0x23700, 8) | inferred |
| 311 | 0x566508 | (unique, 0x10000566, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000566, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 312 | 0x566508 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 313 | 0x566508 | (register, 0x4000, 8) = cast((unique, 0x10000566, 8)) | (register, 0x4000, 8) | (unique, 0x10000566, 8) | inferred |
| 314 | 0x56650c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x56650c | if ((unique, 0x31400, 1)) goto (ram, 0x5663e0, 1) |  | (ram, 0x5663e0, 1), (unique, 0x31400, 1) | inferred |
| 316 | 0x566510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 317 | 0x566510 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x566514 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000157, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000157, 1), (const, 0x0, 1) | inferred |
| 319 | 0x566514 | if ((unique, 0x30c00, 1)) goto (ram, 0x566570, 1) |  | (ram, 0x566570, 1), (unique, 0x30c00, 1) | inferred |
| 320 | 0x566514 | (unique, 0x10000156, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000156, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 321 | 0x566514 | (unique, 0x10000157, 1) = int_and((unique, 0x10000156, 1), (const, 0x1, 1)) | (unique, 0x10000157, 1) | (unique, 0x10000156, 1), (const, 0x1, 1) | inferred |
| 322 | 0x566518 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 323 | 0x566518 | (register, 0x51c0, 4) = subpiece((register, 0x51c0, 8), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 8), (const, 0x0, 4) | inferred |
| 324 | 0x56651c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 325 | 0x56651c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x566520 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 327 | 0x566520 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x566520 | (register, 0x51e0, 4) = subpiece((register, 0x51e0, 8), (const, 0x0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 8), (const, 0x0, 4) | inferred |
| 329 | 0x566524 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 330 | 0x566524 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x566528 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 332 | 0x56652c | if ((register, 0x101, 1)) goto (ram, 0x566538, 1) |  | (ram, 0x566538, 1), (register, 0x101, 1) | inferred |
| 333 | 0x566530 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 334 | 0x566534 | branch((ram, 0x566564, 1)) |  | (ram, 0x566564, 1) | inferred |
| 335 | 0x566538 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 336 | 0x566540 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x566544 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x566548 | (register, 0x5040, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x56654c | (register, 0x5060, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x566550 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x566564 | *((unique, 0x100003b0, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (register, 0x40c8, 4) | exact |
| 342 | 0x566564 | *((unique, 0x73e00, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4) | exact |
| 343 | 0x566564 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x5060, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x5060, 4) | inferred |
| 344 | 0x566564 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x5040, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x566564 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x5020, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x5020, 4) | inferred |
| 346 | 0x566564 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x566564 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2d2, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2d2, 4) | inferred |
| 348 | 0x566564 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2d4, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2d4, 4) | inferred |
| 349 | 0x566564 | (unique, 0x10000248, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 350 | 0x566564 | (unique, 0x10000250, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 351 | 0x566564 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 352 | 0x566564 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 353 | 0x566564 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 354 | 0x566564 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000358, 8), (const, 0x4, 8) | inferred |
| 355 | 0x566568 | *((unique, 0xef00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4) | exact |
| 356 | 0x566568 | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 357 | 0x566568 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2d8, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2d8, 4) | inferred |
| 358 | 0x566568 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2da, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2da, 4) | inferred |
| 359 | 0x566568 | (unique, 0x10000260, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 360 | 0x566568 | (unique, 0x10000270, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 361 | 0x566568 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 362 | 0x566568 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000270, 8), (const, 0xc, 8) | inferred |
| 363 | 0x566568 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 364 | 0x56656c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 365 | 0x56656c | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x566570 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015d, 1), (const, 0x0, 1) | inferred |
| 367 | 0x566570 | if ((unique, 0x30c00, 1)) goto (ram, 0x566638, 1) |  | (ram, 0x566638, 1), (unique, 0x30c00, 1) | inferred |
| 368 | 0x566570 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 369 | 0x566570 | (unique, 0x1000015c, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000015c, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 370 | 0x566570 | (unique, 0x1000015d, 1) = int_and((unique, 0x1000015c, 1), (const, 0x1, 1)) | (unique, 0x1000015d, 1) | (unique, 0x1000015c, 1), (const, 0x1, 1) | inferred |
| 371 | 0x566570 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 372 | 0x566570 | (unique, 0x100003ee, 8) = copy((ram, 0xc8eb78, 8)) | (unique, 0x100003ee, 8) | (ram, 0xc8eb78, 8) | inferred |
| 373 | 0x566584 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x566584 | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 375 | 0x566588 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff2c, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff2c, 4), (register, 0x5120, 4) | inferred |
| 376 | 0x56658c | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 377 | 0x56658c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x2fa, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x2fa, 4) | inferred |
| 378 | 0x566598 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x566598 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 380 | 0x56659c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5140, 4) | inferred |
| 381 | 0x5665a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 382 | 0x5665a0 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x30f, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x30f, 4) | inferred |
| 383 | 0x5665a0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 384 | 0x5665a4 | (unique, 0x30c00, 1) = int_notequal((register, 0x40b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x40b0, 1), (const, 0x0, 1) | inferred |
| 385 | 0x5665a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5665d0, 1) |  | (ram, 0x5665d0, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x5665a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x5665a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 388 | 0x5665b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 389 | 0x5665b4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff24, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff24, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x5665b8 | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 391 | 0x5665b8 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x329, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x329, 4) | inferred |
| 392 | 0x5665bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x5665bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x18, 8) | inferred |
| 394 | 0x5665c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x5665c4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 396 | 0x5665c8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff28, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x5665cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 398 | 0x5665cc | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x33e, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x33e, 4) | inferred |
| 399 | 0x5665cc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 400 | 0x5665d0 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 401 | 0x5665d4 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (stack, 0xffffffffffffff2c, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 402 | 0x5665e0 | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 403 | 0x5665e0 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x352, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x352, 4) | inferred |
| 404 | 0x5665e0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 405 | 0x5665e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 406 | 0x5665e4 | (register, 0x100, 1) = float_lessequal((const, 0xbf4ccccd, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (const, 0xbf4ccccd, 4), (register, 0x5180, 4) | inferred |
| 407 | 0x5665e8 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 408 | 0x5665ec | *((unique, 0x100002d8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (register, 0x5000, 4) | exact |
| 409 | 0x5665ec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 410 | 0x5665ec | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x365, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x365, 4) | inferred |
| 411 | 0x5665ec | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x367, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x367, 4) | inferred |
| 412 | 0x5665ec | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 413 | 0x5665ec | (unique, 0x100002d8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5665ec | (unique, 0x100002e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 415 | 0x5665ec | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e0, 8), (const, 0x4, 8) | inferred |
| 416 | 0x5665f0 | if ((register, 0x100, 1)) goto (ram, 0x566620, 1) |  | (ram, 0x566620, 1), (register, 0x100, 1) | inferred |
| 417 | 0x5665fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x5665fc | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 419 | 0x5665fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056e, 8), (const, 0x8, 8) | inferred |
| 420 | 0x5665fc | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 4)) | (unique, 0x1000056e, 8) | (unique, 0x100002f0, 8), (const, 0x0, 4) | inferred |
| 421 | 0x566600 | (register, 0x100, 1) = float_less((register, 0x5180, 4), (const, 0xbecccccd, 4)) | (register, 0x100, 1) | (register, 0x5180, 4), (const, 0xbecccccd, 4) | inferred |
| 422 | 0x566604 | if ((register, 0x100, 1)) goto (ram, 0x566618, 1) |  | (ram, 0x566618, 1), (register, 0x100, 1) | inferred |
| 423 | 0x566610 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x40200000, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x40200000, 4) | inferred |
| 424 | 0x566610 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 425 | 0x566614 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 426 | 0x566618 | (register, 0x5040, 4) = float_add((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 427 | 0x566618 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 428 | 0x56661c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 429 | 0x56661c | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x39c, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x39c, 4) | inferred |
| 430 | 0x56661c | (unique, 0x10000300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 431 | 0x56661c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 432 | 0x566620 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 433 | 0x566620 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 434 | 0x566620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 435 | 0x566620 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 436 | 0x566620 | (unique, 0x10000576, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000576, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 437 | 0x566624 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 438 | 0x566628 | *((unique, 0x10000328, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (register, 0x5000, 4) | exact |
| 439 | 0x566628 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x3a9, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x3a9, 4) | inferred |
| 440 | 0x566628 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 441 | 0x566628 | (unique, 0x10000328, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x56662c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x56662c | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 444 | 0x56662c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057e, 8), (const, 0x4, 8) | inferred |
| 445 | 0x56662c | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 4)) | (unique, 0x1000057e, 8) | (unique, 0x10000330, 8), (const, 0x0, 4) | inferred |
| 446 | 0x566630 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 447 | 0x566634 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 448 | 0x566634 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0x3b6, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0x3b6, 4) | inferred |
| 449 | 0x566634 | (unique, 0x10000340, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000340, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 450 | 0x566634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | inferred |
| 451 | 0x566638 | (ram, 0xc8eb78, 8) = phi((ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (ram, 0xc8eb78, 8) | inferred |
| 452 | 0x566660 | return  |  | (const, 0x0, 8) | inferred |
| 453 | 0x566660 | (ram, 0xc8eb78, 8) = copy((ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x566280\n0x5662c8"]
    BB1["Block 1\n0x5662cc\n0x5662d8"]
    BB2["Block 2\n0x5662dc\n0x5662e0"]
    BB3["Block 3\n0x5662e4\n0x5662f4"]
    BB4["Block 4\n0x5662f8\n0x5662fc"]
    BB5["Block 5\n0x566300\n0x566304"]
    BB6["Block 6\n0x566308\n0x566318"]
    BB7["Block 7\n0x56631c\n0x566320"]
    BB8["Block 8\n0x566324\n0x566328"]
    BB9["Block 9\n0x56632c\n0x56633c"]
    BB10["Block 10\n0x566340\n0x566360"]
    BB11["Block 11\n0x566364\n0x566368"]
    BB12["Block 12\n0x56636c\n0x566370"]
    BB13["Block 13\n0x566374\n0x5663dc"]
    BB14["Block 14\n0x5663e0\n0x5663e4"]
    BB15["Block 15\n0x5663e8\n0x56646c"]
    BB16["Block 16\n0x566470\n0x566478"]
    BB17["Block 17\n0x56647c\n0x566498"]
    BB18["Block 18\n0x56649c\n0x5664b8"]
    BB19["Block 19\n0x5664b8\n0x5664b8"]
    BB20["Block 20\n0x5664bc\n0x5664c0"]
    BB21["Block 21\n0x5664c4\n0x5664ec"]
    BB22["Block 22\n0x5664f0\n0x5664fc"]
    BB23["Block 23\n0x566500\n0x56650c"]
    BB24["Block 24\n0x566510\n0x566514"]
    BB25["Block 25\n0x566518\n0x56652c"]
    BB26["Block 26\n0x566538\n0x566560"]
    BB27["Block 27\n0x566530\n0x566534"]
    BB28["Block 28\n0x566564\n0x56656c"]
    BB29["Block 29\n0x566570\n0x566570"]
    BB30["Block 30\n0x566574\n0x5665a4"]
    BB31["Block 31\n0x5665a8\n0x5665cc"]
    BB32["Block 32\n0x5665d0\n0x5665f0"]
    BB33["Block 33\n0x5665f4\n0x566604"]
    BB34["Block 34\n0x566608\n0x566614"]
    BB35["Block 35\n0x566618\n0x56661c"]
    BB36["Block 36\n0x566620\n0x566634"]
    BB37["Block 37\n0x566638\n0x566660"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB7
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB14
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566280 | 0x5662c8 | 0 | 2 |
| 1 | 0x5662cc | 0x5662d8 | 1 | 1 |
| 2 | 0x5662dc | 0x5662e0 | 2 | 2 |
| 3 | 0x5662e4 | 0x5662f4 | 1 | 2 |
| 4 | 0x5662f8 | 0x5662fc | 1 | 1 |
| 5 | 0x566300 | 0x566304 | 3 | 2 |
| 6 | 0x566308 | 0x566318 | 2 | 1 |
| 7 | 0x56631c | 0x566320 | 2 | 2 |
| 8 | 0x566324 | 0x566328 | 1 | 2 |
| 9 | 0x56632c | 0x56633c | 1 | 2 |
| 10 | 0x566340 | 0x566360 | 1 | 2 |
| 11 | 0x566364 | 0x566368 | 1 | 1 |
| 12 | 0x56636c | 0x566370 | 5 | 2 |
| 13 | 0x566374 | 0x5663dc | 1 | 1 |
| 14 | 0x5663e0 | 0x5663e4 | 2 | 2 |
| 15 | 0x5663e8 | 0x56646c | 1 | 2 |
| 16 | 0x566470 | 0x566478 | 1 | 2 |
| 17 | 0x56647c | 0x566498 | 1 | 2 |
| 18 | 0x56649c | 0x5664b8 | 1 | 2 |
| 19 | 0x5664b8 | 0x5664b8 | 1 | 1 |
| 20 | 0x5664bc | 0x5664c0 | 2 | 2 |
| 21 | 0x5664c4 | 0x5664ec | 1 | 2 |
| 22 | 0x5664f0 | 0x5664fc | 1 | 1 |
| 23 | 0x566500 | 0x56650c | 7 | 2 |
| 24 | 0x566510 | 0x566514 | 1 | 2 |
| 25 | 0x566518 | 0x56652c | 1 | 2 |
| 26 | 0x566538 | 0x566560 | 1 | 1 |
| 27 | 0x566530 | 0x566534 | 1 | 1 |
| 28 | 0x566564 | 0x56656c | 2 | 1 |
| 29 | 0x566570 | 0x566570 | 2 | 2 |
| 30 | 0x566574 | 0x5665a4 | 1 | 2 |
| 31 | 0x5665a8 | 0x5665cc | 1 | 1 |
| 32 | 0x5665d0 | 0x5665f0 | 2 | 2 |
| 33 | 0x5665f4 | 0x566604 | 1 | 2 |
| 34 | 0x566608 | 0x566614 | 1 | 1 |
| 35 | 0x566618 | 0x56661c | 2 | 1 |
| 36 | 0x566620 | 0x566634 | 2 | 1 |
| 37 | 0x566638 | 0x566660 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x566280\n0x5662cb"]
    BB1["Block 1\n0x5662cc\n0x5662db"]
    BB2["Block 2\n0x5662dc\n0x5662e3"]
    BB3["Block 3\n0x5662e4\n0x5662f7"]
    BB4["Block 4\n0x5662f8\n0x5662ff"]
    BB5["Block 5\n0x566300\n0x566307"]
    BB6["Block 6\n0x566308\n0x56631b"]
    BB7["Block 7\n0x56631c\n0x566323"]
    BB8["Block 8\n0x566324\n0x56632b"]
    BB9["Block 9\n0x56632c\n0x56633f"]
    BB10["Block 10\n0x566340\n0x566363"]
    BB11["Block 11\n0x566364\n0x56636b"]
    BB12["Block 12\n0x56636c\n0x566373"]
    BB13["Block 13\n0x566374\n0x5663df"]
    BB14["Block 14\n0x5663e0\n0x5663e7"]
    BB15["Block 15\n0x5663e8\n0x56646f"]
    BB16["Block 16\n0x566470\n0x56647b"]
    BB17["Block 17\n0x56647c\n0x56649b"]
    BB18["Block 18\n0x56649c\n0x5664c3"]
    BB19["Block 19\n0x5664c4\n0x5664ef"]
    BB20["Block 20\n0x5664f0\n0x5664ff"]
    BB21["Block 21\n0x566500\n0x56650f"]
    BB22["Block 22\n0x566510\n0x566517"]
    BB23["Block 23\n0x566518\n0x56652f"]
    BB24["Block 24\n0x566530\n0x566537"]
    BB25["Block 25\n0x566538\n0x566563"]
    BB26["Block 26\n0x566564\n0x56656f"]
    BB27["Block 27\n0x566570\n0x566573"]
    BB28["Block 28\n0x566574\n0x5665a7"]
    BB29["Block 29\n0x5665a8\n0x5665cf"]
    BB30["Block 30\n0x5665d0\n0x5665f3"]
    BB31["Block 31\n0x5665f4\n0x566607"]
    BB32["Block 32\n0x566608\n0x566617"]
    BB33["Block 33\n0x566618\n0x56661f"]
    BB34["Block 34\n0x566620\n0x566637"]
    BB35["Block 35\n0x566638\n0x566663"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566280 | 0x5662cb | 19 |
| 1 | 0x5662cc | 0x5662db | 4 |
| 2 | 0x5662dc | 0x5662e3 | 2 |
| 3 | 0x5662e4 | 0x5662f7 | 5 |
| 4 | 0x5662f8 | 0x5662ff | 2 |
| 5 | 0x566300 | 0x566307 | 2 |
| 6 | 0x566308 | 0x56631b | 5 |
| 7 | 0x56631c | 0x566323 | 2 |
| 8 | 0x566324 | 0x56632b | 2 |
| 9 | 0x56632c | 0x56633f | 5 |
| 10 | 0x566340 | 0x566363 | 9 |
| 11 | 0x566364 | 0x56636b | 2 |
| 12 | 0x56636c | 0x566373 | 2 |
| 13 | 0x566374 | 0x5663df | 27 |
| 14 | 0x5663e0 | 0x5663e7 | 2 |
| 15 | 0x5663e8 | 0x56646f | 34 |
| 16 | 0x566470 | 0x56647b | 3 |
| 17 | 0x56647c | 0x56649b | 8 |
| 18 | 0x56649c | 0x5664c3 | 10 |
| 19 | 0x5664c4 | 0x5664ef | 11 |
| 20 | 0x5664f0 | 0x5664ff | 4 |
| 21 | 0x566500 | 0x56650f | 4 |
| 22 | 0x566510 | 0x566517 | 2 |
| 23 | 0x566518 | 0x56652f | 6 |
| 24 | 0x566530 | 0x566537 | 2 |
| 25 | 0x566538 | 0x566563 | 11 |
| 26 | 0x566564 | 0x56656f | 3 |
| 27 | 0x566570 | 0x566573 | 1 |
| 28 | 0x566574 | 0x5665a7 | 13 |
| 29 | 0x5665a8 | 0x5665cf | 10 |
| 30 | 0x5665d0 | 0x5665f3 | 9 |
| 31 | 0x5665f4 | 0x566607 | 5 |
| 32 | 0x566608 | 0x566617 | 4 |
| 33 | 0x566618 | 0x56661f | 2 |
| 34 | 0x566620 | 0x566637 | 6 |
| 35 | 0x566638 | 0x566663 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 29 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320d10, 8) |
| call_arg | callee: (ram, 0x31f5f0, 8) |
| call_arg | callee: (ram, 0x32f5c0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackWithVelocityExtractionSkinned["FrameUpdateCallBackWithVelocityExtractionSkinned"]
    FrameUpdateCallBackOffscreen_caller["FrameUpdateCallBackOffscreen"]
    FrameUpdateCallBackOffscreen_caller --> FrameUpdateCallBackWithVelocityExtractionSkinned
    FrameUpdateCallBackSkinned_caller["FrameUpdateCallBackSkinned"]
    FrameUpdateCallBackSkinned_caller --> FrameUpdateCallBackWithVelocityExtractionSkinned
    GetCurrentTranslation_callee["GetCurrentTranslation"]
    FrameUpdateCallBackWithVelocityExtractionSkinned -->|"call"| GetCurrentTranslation_callee
    Update_callee["Update"]
    FrameUpdateCallBackWithVelocityExtractionSkinned -->|"call"| Update_callee
    GetEndTranslation_callee["GetEndTranslation"]
    FrameUpdateCallBackWithVelocityExtractionSkinned -->|"call"| GetEndTranslation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FrameUpdateCallBackOffscreen` | `—` | `0x56621c` |
| `FrameUpdateCallBackSkinned` | `—` | `0x565448` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTranslation` | `CAnimBlendNode` | `0x320d10` | `0x566348` | No | Yes | GetCurrentTranslation |
| `Update` | `CAnimBlendNode` | `0x31f5f0` | `0x5663f4` | No | Yes | Update |
| `GetEndTranslation` | `CAnimBlendNode` | `0x32f5c0` | `0x5664cc` | No | Yes | GetEndTranslation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e98` | — | — | INDIRECTION | No | Yes |
| `0x8c5860` | — | — | DATA | No | Yes |
| `0x5654c0` | FrameUpdateCallBackSkinned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566234` | FrameUpdateCallBackOffscreen | — | UNCONDITIONAL_CALL | Yes | Yes |
