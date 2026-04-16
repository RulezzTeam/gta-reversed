# Function: `SetAnimOffsetForEnterOrExitVehicle`

> **Qualified Name:** `CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7197f4` |
| **Signature** | `void SetAnimOffsetForEnterOrExitVehicle(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x7197f4` .. `0x719b27` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1724
DWARF DIE: f41fd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7197f4
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void SetAnimOffsetForEnterOrExitVehicle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 */

/* TaskCarUtils.cpp:1724
   DWARF DIE: f41fd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle(void)

{
  long lVar1;
  long lVar2;
  int32 index;
  int32 index_00;
  CAnimBlendStaticAssociation *pCVar3;
  uint8 *puVar4;
  undefined8 uVar5;
  CAnimBlendSequence *pCVar6;
  
                    /* Unresolved local var: int32 intHouseIndex@[???]
                       Unresolved local var: int32 intOfficeIndex@[???]
                       Unresolved local var: CAnimBlendStaticAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnimBlendHierarchy@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimBlendSequence@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKF@[???] */
  if (!ms_bPedOffsetsCalculated) {
    index = CAnimManager::GetAnimationBlockIndex("int_house");
    index_00 = CAnimManager::GetAnimationBlockIndex("int_office");
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(index_00 + 0x63e7,8);
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(index + 0x63e7,8);
    CStreaming::LoadAllRequestedModels(false);
    CAnimManager::AddAnimBlockRef(index_00);
    CAnimManager::AddAnimBlockRef(index);
    pCVar3 = CAnimManager::GetAnimAssociation(ANIM_STD_PED,ANIM_STD_GET_UP);
    pCVar6 = pCVar3->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar3->m_pAnimBlendHierarchy);
    if (0 < pCVar6->m_iNumKeyFrames) {
      puVar4 = pCVar6->m_pKeyFrames;
      ms_vecPedGetUpAnimOffset.super_RwV3d.z = *(RwReal *)(puVar4 + 0x1c);
      ms_vecPedGetUpAnimOffset.super_RwV3d._0_8_ = *(undefined8 *)(puVar4 + 0x14);
    }
    ms_vecPedQuickDraggedOutCarAnimOffset.super_RwV3d.x = -1.841797;
    ms_vecPedQuickDraggedOutCarAnimOffset.super_RwV3d.y = -0.3261719;
    ms_vecPedQuickDraggedOutCarAnimOffset.super_RwV3d.z = -0.01269531;
    pCVar3 = CAnimManager::GetAnimAssociation(ANIM_INT_HOUSE_PED,ANIM_INT_BEDRM_BED_IN_L);
    pCVar6 = pCVar3->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar3->m_pAnimBlendHierarchy);
    lVar2 = (long)pCVar6->m_iNumKeyFrames + -1;
    if (0 < (long)pCVar6->m_iNumKeyFrames) {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      lVar1 = lVar2 * 0x20;
      if ((pCVar6->m_bitsFlag & 2) == 0) {
        lVar1 = lVar2 * 0x14;
      }
      uVar5 = *(undefined8 *)(pCVar6->m_pKeyFrames + lVar1 + 0x14);
      puVar4 = pCVar6->m_pKeyFrames;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      ms_vecPedBedLAnimOffset.super_RwV3d.x = (RwReal)uVar5;
      ms_vecPedBedLAnimOffset.super_RwV3d.y = (RwReal)((ulong)uVar5 >> 0x20);
      ms_vecPedBedLAnimOffset.super_RwV3d.y =
           ms_vecPedBedLAnimOffset.super_RwV3d.y - *(float *)(puVar4 + 0x18);
      ms_vecPedBedLAnimOffset.super_RwV3d.x =
           ms_vecPedBedLAnimOffset.super_RwV3d.x - *(float *)(puVar4 + 0x14);
      ms_vecPedBedLAnimOffset.super_RwV3d.z =
           *(float *)(pCVar6->m_pKeyFrames + lVar1 + 0x1c) - *(float *)(puVar4 + 0x1c);
    }
    pCVar3 = CAnimManager::GetAnimAssociation(ANIM_INT_HOUSE_PED,ANIM_INT_BEDRM_BED_IN_R);
    pCVar6 = pCVar3->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar3->m_pAnimBlendHierarchy);
    lVar2 = (long)pCVar6->m_iNumKeyFrames + -1;
    if (0 < (long)pCVar6->m_iNumKeyFrames) {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      lVar1 = lVar2 * 0x20;
      if ((pCVar6->m_bitsFlag & 2) == 0) {
        lVar1 = lVar2 * 0x14;
      }
      uVar5 = *(undefined8 *)(pCVar6->m_pKeyFrames + lVar1 + 0x14);
      puVar4 = pCVar6->m_pKeyFrames;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      ms_vecPedBedRAnimOffset.super_RwV3d.x = (RwReal)uVar5;
      ms_vecPedBedRAnimOffset.super_RwV3d.y = (RwReal)((ulong)uVar5 >> 0x20);
      ms_vecPedBedRAnimOffset.super_RwV3d.y =
           ms_vecPedBedRAnimOffset.super_RwV3d.y - *(float *)(puVar4 + 0x18);
      ms_vecPedBedRAnimOffset.super_RwV3d.x =
           ms_vecPedBedRAnimOffset.super_RwV3d.x - *(float *)(puVar4 + 0x14);
      ms_vecPedBedRAnimOffset.super_RwV3d.z =
           *(float *)(pCVar6->m_pKeyFrames + lVar1 + 0x1c) - *(float *)(puVar4 + 0x1c);
    }
    pCVar3 = CAnimManager::GetAnimAssociation(ANIM_INT_OFFICE_PED,ANIM_INT_OFFICE_DESK_IN);
    pCVar6 = pCVar3->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar3->m_pAnimBlendHierarchy);
    lVar2 = (long)pCVar6->m_iNumKeyFrames + -1;
    if (0 < (long)pCVar6->m_iNumKeyFrames) {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      lVar1 = lVar2 * 0x20;
      if ((pCVar6->m_bitsFlag & 2) == 0) {
        lVar1 = lVar2 * 0x14;
      }
      uVar5 = *(undefined8 *)(pCVar6->m_pKeyFrames + lVar1 + 0x14);
      puVar4 = pCVar6->m_pKeyFrames;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      ms_vecPedDeskAnimOffset.super_RwV3d.x = (RwReal)uVar5;
      ms_vecPedDeskAnimOffset.super_RwV3d.y = (RwReal)((ulong)uVar5 >> 0x20);
      ms_vecPedDeskAnimOffset.super_RwV3d.y =
           ms_vecPedDeskAnimOffset.super_RwV3d.y - *(float *)(puVar4 + 0x18);
      ms_vecPedDeskAnimOffset.super_RwV3d.x =
           ms_vecPedDeskAnimOffset.super_RwV3d.x - *(float *)(puVar4 + 0x14);
      ms_vecPedDeskAnimOffset.super_RwV3d.z =
           *(float *)(pCVar6->m_pKeyFrames + lVar1 + 0x1c) - *(float *)(puVar4 + 0x1c);
    }
    pCVar3 = CAnimManager::GetAnimAssociation(ANIM_INT_HOUSE_PED,ANIM_INT_LOUNGE_CHAIR_IN);
    pCVar6 = pCVar3->m_pAnimBlendHierarchy->m_pSequences;
    CAnimManager::UncompressAnimation(pCVar3->m_pAnimBlendHierarchy);
    lVar2 = (long)pCVar6->m_iNumKeyFrames + -1;
    if (0 < (long)pCVar6->m_iNumKeyFrames) {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      lVar1 = lVar2 * 0x20;
      if ((pCVar6->m_bitsFlag & 2) == 0) {
        lVar1 = lVar2 * 0x14;
      }
      uVar5 = *(undefined8 *)(pCVar6->m_pKeyFrames + lVar1 + 0x14);
      puVar4 = pCVar6->m_pKeyFrames;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      ms_vecPedChairAnimOffset.super_RwV3d.x = (RwReal)uVar5;
      ms_vecPedChairAnimOffset.super_RwV3d.y = (RwReal)((ulong)uVar5 >> 0x20);
      ms_vecPedChairAnimOffset.super_RwV3d.y =
           ms_vecPedChairAnimOffset.super_RwV3d.y - *(float *)(puVar4 + 0x18);
      ms_vecPedChairAnimOffset.super_RwV3d.x =
           ms_vecPedChairAnimOffset.super_RwV3d.x - *(float *)(puVar4 + 0x14);
      ms_vecPedChairAnimOffset.super_RwV3d.z =
           *(float *)(pCVar6->m_pKeyFrames + lVar1 + 0x1c) - *(float *)(puVar4 + 0x1c);
    }
    CAnimManager::RemoveAnimBlockRef(index);
    CAnimManager::RemoveAnimBlockRef(index_00);
    ms_bPedOffsetsCalculated = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719810` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xd9ec38, 1)` | Boolean NOT (logical negation) |
| 1 | `0x719810` | **CBRANCH** | `` | `(ram, 0x719b18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x71981c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000131, 8)` | Direct function call |
| 3 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x71981c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x71981c` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x854b60, 8)` | Direct copy/assignment of a value |
| 17 | `0x71982c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000139, 8)` | Direct function call |
| 18 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x71982c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x71982c` | **COPY** | `(unique, 0x10000139, 8)` | `(const, 0x854b73, 8)` | Direct copy/assignment of a value |
| 32 | `0x719838` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 33 | `0x719840` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 34 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x719840` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x719844` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 48 | `0x71984c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 49 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x71984c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x719854` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 63 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x719854` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x71985c` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 77 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x71985c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x719864` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 91 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x719864` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x719870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x0, 4), (const, 0x70, 4)` | Direct function call |
| 105 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x719870` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x719874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x719874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x719878` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x719878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71987c` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x71987c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x719880` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 137 | `0x719880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x719888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 139 | `0x719888` | **CBRANCH** | `` | `(ram, 0x7198a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x71988c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x71988c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x719894` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x719894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 144 | `0x719894` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 145 | `0x7198a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7198a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 147 | `0x7198a0` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 148 | `0x7198a8` | **MULTIEQUAL** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7198a8` | **MULTIEQUAL** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7198d0` | **PIECE** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec30, 4), (ram, 0xd9ec2c, 4)` | Concatenate two values into a larger one |
| 151 | `0x7198d0` | **COPY** | `(ram, 0xd9ec2c, 4)` | `(const, 0xbfebc001, 4)` | Direct copy/assignment of a value |
| 152 | `0x7198d0` | **COPY** | `(ram, 0xd9ec30, 4)` | `(const, 0xbea70001, 4)` | Direct copy/assignment of a value |
| 153 | `0x7198d4` | **COPY** | `(ram, 0xd9ec34, 4)` | `(const, 0xbc4ffffd, 4)` | Direct copy/assignment of a value |
| 154 | `0x7198d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x54, 4), (const, 0x151, 4)` | Direct function call |
| 155 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7198d8` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7198dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x7198dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7198e0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x7198e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7198e4` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7198e4` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7198e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x7198e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x7198e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7198ec` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 190 | `0x7198f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 191 | `0x7198f0` | **CBRANCH** | `` | `(ram, 0x71995c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7198f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x7198f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7198f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x7198f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7198fc` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 197 | `0x719904` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 198 | `0x719908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ef, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 199 | `0x719908` | **INT_AND** | `(unique, 0x100000ef, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 200 | `0x71990c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x71990c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b1, 8), (unique, 0x100002b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x71990c` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 203 | `0x71990c` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 204 | `0x719918` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x719918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 206 | `0x719918` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 207 | `0x719918` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 208 | `0x719924` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x719924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 210 | `0x719924` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 211 | `0x719924` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 212 | `0x71992c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x71992c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x719930` | **SUBPIECE** | `(ram, 0xd9ec3c, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x719930` | **SUBPIECE** | `(ram, 0xd9ec40, 4)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x719930` | **INT_RIGHT** | `(unique, 0x10000261, 8)` | `(unique, 0x100002e1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x719930` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 218 | `0x719934` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x719934` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 220 | `0x719934` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 221 | `0x719938` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec3c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 222 | `0x719940` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x719940` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 224 | `0x719940` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 225 | `0x719948` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec40, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 226 | `0x71994c` | **PIECE** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec40, 4), (ram, 0xd9ec3c, 4)` | Concatenate two values into a larger one |
| 227 | `0x71994c` | **COPY** | `(ram, 0xd9ec40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 228 | `0x71994c` | **COPY** | `(ram, 0xd9ec3c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 229 | `0x719950` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x719950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 231 | `0x719950` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x719954` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 233 | `0x71995c` | **MULTIEQUAL** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (ram, 0xd9ec3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x71995c` | **MULTIEQUAL** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x719964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x54, 4), (const, 0x154, 4)` | Direct function call |
| 236 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x719964` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x719968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x719968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71996c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x71996c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x719970` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x719970` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x719974` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 268 | `0x719974` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 269 | `0x719974` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x719978` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 271 | `0x71997c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 272 | `0x71997c` | **CBRANCH** | `` | `(ram, 0x7199e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x719980` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x719980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x719984` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x719984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x719988` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 278 | `0x719990` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 279 | `0x719994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 280 | `0x719994` | **INT_AND** | `(unique, 0x100000f1, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 281 | `0x719998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x719998` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a1, 8), (unique, 0x100002a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x719998` | **COPY** | `(unique, 0x100002a1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 284 | `0x719998` | **COPY** | `(unique, 0x100002a9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 285 | `0x7199a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x7199a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 287 | `0x7199a4` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 288 | `0x7199a4` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 289 | `0x7199b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7199b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 291 | `0x7199b0` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 292 | `0x7199b0` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 293 | `0x7199b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x7199b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7199bc` | **SUBPIECE** | `(ram, 0xd9ec48, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x7199bc` | **SUBPIECE** | `(ram, 0xd9ec4c, 4)` | `(unique, 0x10000269, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x7199bc` | **INT_RIGHT** | `(unique, 0x10000269, 8)` | `(unique, 0x10000311, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 298 | `0x7199bc` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 299 | `0x7199c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7199c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 301 | `0x7199c0` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 302 | `0x7199c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec48, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 303 | `0x7199cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7199cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 305 | `0x7199cc` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 306 | `0x7199d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec4c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 307 | `0x7199d8` | **PIECE** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec4c, 4), (ram, 0xd9ec48, 4)` | Concatenate two values into a larger one |
| 308 | `0x7199d8` | **COPY** | `(ram, 0xd9ec4c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 309 | `0x7199d8` | **COPY** | `(ram, 0xd9ec48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 310 | `0x7199dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x7199dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 312 | `0x7199dc` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 313 | `0x7199e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 314 | `0x7199e8` | **MULTIEQUAL** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (ram, 0xd9ec48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7199e8` | **MULTIEQUAL** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7199f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x55, 4), (const, 0x148, 4)` | Direct function call |
| 317 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7199f0` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7199f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x7199f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7199f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x7199f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7199fc` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 335 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7199fc` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x719a00` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 349 | `0x719a00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 350 | `0x719a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x719a04` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 352 | `0x719a08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 353 | `0x719a08` | **CBRANCH** | `` | `(ram, 0x719a74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 354 | `0x719a0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 355 | `0x719a0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x719a10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x719a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x719a14` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 359 | `0x719a1c` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 360 | `0x719a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f3, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 361 | `0x719a20` | **INT_AND** | `(unique, 0x100000f3, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 362 | `0x719a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x719a24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x719a24` | **COPY** | `(unique, 0x10000291, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 365 | `0x719a24` | **COPY** | `(unique, 0x10000299, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 366 | `0x719a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x10000209, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x719a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 368 | `0x719a30` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 369 | `0x719a30` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 370 | `0x719a3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000211, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x719a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 372 | `0x719a3c` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 373 | `0x719a3c` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 374 | `0x719a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x719a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x719a48` | **SUBPIECE** | `(ram, 0xd9ec54, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x719a48` | **SUBPIECE** | `(ram, 0xd9ec58, 4)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x719a48` | **INT_RIGHT** | `(unique, 0x10000271, 8)` | `(unique, 0x10000341, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 379 | `0x719a48` | **CAST** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 380 | `0x719a4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x719a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 382 | `0x719a4c` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 383 | `0x719a50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec54, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 384 | `0x719a58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x719a58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 386 | `0x719a58` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 387 | `0x719a60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec58, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 388 | `0x719a64` | **PIECE** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec58, 4), (ram, 0xd9ec54, 4)` | Concatenate two values into a larger one |
| 389 | `0x719a64` | **COPY** | `(ram, 0xd9ec58, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 390 | `0x719a64` | **COPY** | `(ram, 0xd9ec54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 391 | `0x719a68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x719a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 393 | `0x719a68` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 394 | `0x719a6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 395 | `0x719a74` | **MULTIEQUAL** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (ram, 0xd9ec54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x719a74` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x719a7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x54, 4), (const, 0x157, 4)` | Direct function call |
| 398 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x719a7c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x719a80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x719a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x719a84` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x719a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x719a88` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 416 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x719a88` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x719a8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 430 | `0x719a8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 431 | `0x719a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x719a90` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 433 | `0x719a94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 434 | `0x719a94` | **CBRANCH** | `` | `(ram, 0x719b00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 435 | `0x719a98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 436 | `0x719a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x719a9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x719a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x719aa0` | **INT_MULT** | `(register, 0x4058, 8)` | `(unique, 0x7b000, 8), (const, 0x20, 8)` | Integer multiplication |
| 440 | `0x719aa8` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x7b000, 8), (const, 0x14, 8)` | Integer multiplication |
| 441 | `0x719aac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f5, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 442 | `0x719aac` | **INT_AND** | `(unique, 0x100000f5, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 443 | `0x719ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x719ab0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x719ab0` | **COPY** | `(unique, 0x10000281, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 446 | `0x719ab0` | **COPY** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 447 | `0x719abc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x10000249, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x719abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 449 | `0x719abc` | **INT_ADD** | `(unique, 0x10000249, 8)` | `(unique, 0x3b500, 8), (const, 0x1c, 8)` | Integer addition |
| 450 | `0x719abc` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 451 | `0x719ac8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000251, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x719ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 453 | `0x719ac8` | **INT_ADD** | `(unique, 0x10000251, 8)` | `(unique, 0x3b500, 8), (const, 0x14, 8)` | Integer addition |
| 454 | `0x719ac8` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 455 | `0x719ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x719ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x719ad4` | **SUBPIECE** | `(ram, 0xd9ec60, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x719ad4` | **SUBPIECE** | `(ram, 0xd9ec64, 4)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x719ad4` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(unique, 0x10000371, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x719ad4` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 461 | `0x719ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x719ad8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 463 | `0x719ad8` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 464 | `0x719adc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec60, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 465 | `0x719ae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x719ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 467 | `0x719ae4` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 468 | `0x719aec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xd9ec64, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 469 | `0x719af0` | **PIECE** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec64, 4), (ram, 0xd9ec60, 4)` | Concatenate two values into a larger one |
| 470 | `0x719af0` | **COPY** | `(ram, 0xd9ec64, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 471 | `0x719af0` | **COPY** | `(ram, 0xd9ec60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 472 | `0x719af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x719af4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 474 | `0x719af4` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 475 | `0x719af8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 476 | `0x719b00` | **MULTIEQUAL** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (ram, 0xd9ec60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x719b00` | **MULTIEQUAL** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x719b04` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 479 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x719b04` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x719b0c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 493 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x719b0c` | **INDIRECT** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x719b14` | **COPY** | `(ram, 0xd9ec38, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 507 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8), (ram, 0xd9ec20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4), (ram, 0xd9ec28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8), (ram, 0xd9ec2c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4), (ram, 0xd9ec34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1), (ram, 0xd9ec38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8), (ram, 0xd9ec3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4), (ram, 0xd9ec44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8), (ram, 0xd9ec48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4), (ram, 0xd9ec50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8), (ram, 0xd9ec54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4), (ram, 0xd9ec5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8), (ram, 0xd9ec60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4), (ram, 0xd9ec68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x719b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 521 | `0x719b24` | **COPY** | `(ram, 0xd9ec20, 8)` | `(ram, 0xd9ec20, 8)` | Direct copy/assignment of a value |
| 522 | `0x719b24` | **COPY** | `(ram, 0xd9ec28, 4)` | `(ram, 0xd9ec28, 4)` | Direct copy/assignment of a value |
| 523 | `0x719b24` | **COPY** | `(ram, 0xd9ec2c, 8)` | `(ram, 0xd9ec2c, 8)` | Direct copy/assignment of a value |
| 524 | `0x719b24` | **COPY** | `(ram, 0xd9ec34, 4)` | `(ram, 0xd9ec34, 4)` | Direct copy/assignment of a value |
| 525 | `0x719b24` | **COPY** | `(ram, 0xd9ec38, 1)` | `(ram, 0xd9ec38, 1)` | Direct copy/assignment of a value |
| 526 | `0x719b24` | **COPY** | `(ram, 0xd9ec3c, 8)` | `(ram, 0xd9ec3c, 8)` | Direct copy/assignment of a value |
| 527 | `0x719b24` | **COPY** | `(ram, 0xd9ec44, 4)` | `(ram, 0xd9ec44, 4)` | Direct copy/assignment of a value |
| 528 | `0x719b24` | **COPY** | `(ram, 0xd9ec48, 8)` | `(ram, 0xd9ec48, 8)` | Direct copy/assignment of a value |
| 529 | `0x719b24` | **COPY** | `(ram, 0xd9ec50, 4)` | `(ram, 0xd9ec50, 4)` | Direct copy/assignment of a value |
| 530 | `0x719b24` | **COPY** | `(ram, 0xd9ec54, 8)` | `(ram, 0xd9ec54, 8)` | Direct copy/assignment of a value |
| 531 | `0x719b24` | **COPY** | `(ram, 0xd9ec5c, 4)` | `(ram, 0xd9ec5c, 4)` | Direct copy/assignment of a value |
| 532 | `0x719b24` | **COPY** | `(ram, 0xd9ec60, 8)` | `(ram, 0xd9ec60, 8)` | Direct copy/assignment of a value |
| 533 | `0x719b24` | **COPY** | `(ram, 0xd9ec68, 4)` | `(ram, 0xd9ec68, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index_00 | (register, 0x4000, 4) | ? | — | 53 | 675 | 622 |
| index | (register, 0x4000, 4) | ? | — | 42 | 672 | 630 |
| puVar4 | (register, 0x4040, 8) | ? | — | 115 | 124 | 9 |
| puVar4 | (register, 0x4040, 8) | ? | — | 219 | 264 | 45 |
| puVar4 | (register, 0x4040, 8) | ? | — | 350 | 395 | 45 |
| puVar4 | (register, 0x4040, 8) | ? | — | 481 | 526 | 45 |
| puVar4 | (register, 0x4040, 8) | ? | — | 612 | 657 | 45 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 92 | 2094 | 2002 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 149 | 2098 | 1949 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 280 | 2106 | 1826 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 411 | 2114 | 1703 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 542 | 2122 | 1580 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 96 | 2097 | 2001 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 153 | 2105 | 1952 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 284 | 2113 | 1829 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 415 | 2121 | 1706 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 546 | 2129 | 1583 |
| uVar5 | (register, 0x4040, 8) | ? | — | 215 | 2157 | 1942 |
| uVar5 | (register, 0x4040, 8) | ? | — | 346 | 2163 | 1817 |
| uVar5 | (register, 0x4040, 8) | ? | — | 477 | 2169 | 1692 |
| uVar5 | (register, 0x4040, 8) | ? | — | 608 | 2175 | 1567 |
| lVar2 | (unique, 0x7b000, 8) | ? | — | 162 | 186 | 24 |
| lVar2 | (unique, 0x7b000, 8) | ? | — | 293 | 317 | 24 |
| lVar2 | (unique, 0x7b000, 8) | ? | — | 424 | 448 | 24 |
| lVar2 | (unique, 0x7b000, 8) | ? | — | 555 | 579 | 24 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 817 | 2104 | 1287 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 815 | 2112 | 1297 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 813 | 2120 | 1307 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 810 | 2128 | 1318 |
| lVar1 | (unique, 0x10000281, 8) | ? | — | 810 | 2145 | 1335 |
| lVar1 | (unique, 0x10000289, 8) | ? | — | 810 | 2146 | 1336 |
| lVar1 | (unique, 0x10000291, 8) | ? | — | 813 | 2147 | 1334 |
| lVar1 | (unique, 0x10000299, 8) | ? | — | 813 | 2148 | 1335 |
| lVar1 | (unique, 0x100002a1, 8) | ? | — | 815 | 2149 | 1334 |
| lVar1 | (unique, 0x100002a9, 8) | ? | — | 815 | 2150 | 1335 |
| lVar1 | (unique, 0x100002b1, 8) | ? | — | 817 | 2151 | 1334 |
| lVar1 | (unique, 0x100002b9, 8) | ? | — | 817 | 2152 | 1335 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x71990c | INT_ADD@0x719918, INT_ADD@0x719924 |
| lVar1 | (unique, 0x3b500, 8) | 0x719998 | INT_ADD@0x7199a4, INT_ADD@0x7199b0 |
| lVar1 | (unique, 0x3b500, 8) | 0x719a24 | INT_ADD@0x719a30, INT_ADD@0x719a3c |
| lVar1 | (unique, 0x3b500, 8) | 0x719ab0 | INT_ADD@0x719abc, INT_ADD@0x719ac8 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 112

## Decompiler AST

Nodes: 1090 | Edges: 1089

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7197f4 | — |
| block_1 | BlockNode | B1 | 0x719814 | — |
| block_2 | BlockNode | B2 | 0x71988c | — |
| block_3 | BlockNode | B3 | 0x7198a8 | — |
| block_4 | BlockNode | B4 | 0x7198f4 | — |
| block_5 | BlockNode | B5 | 0x71990c | — |
| block_6 | BlockNode | B6 | 0x71990c | — |
| block_7 | BlockNode | B7 | 0x71995c | — |
| block_8 | BlockNode | B8 | 0x719980 | — |
| block_9 | BlockNode | B9 | 0x719998 | — |
| block_10 | BlockNode | B10 | 0x719998 | — |
| block_11 | BlockNode | B11 | 0x7199e8 | — |
| block_12 | BlockNode | B12 | 0x719a0c | — |
| block_13 | BlockNode | B13 | 0x719a24 | — |
| block_14 | BlockNode | B14 | 0x719a24 | — |
| block_15 | BlockNode | B15 | 0x719a74 | — |
| block_16 | BlockNode | B16 | 0x719a98 | — |
| block_17 | BlockNode | B17 | 0x719ab0 | — |
| block_18 | BlockNode | B18 | 0x719ab0 | — |
| block_19 | BlockNode | B19 | 0x719b00 | — |
| block_20 | BlockNode | B20 | 0x719b18 | — |
| stmt_0 | StmtNode | assignment | 0x719810 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xd9ec38, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x719810 | 1 |
| expr_3 | ExprNode | None (ram, 0x719b18, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x71981c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000131, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71981c | 3 |
| expr_7 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x71981c | 4 |
| expr_9 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x71981c | 5 |
| expr_11 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71981c | 6 |
| expr_13 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x71981c | 7 |
| expr_15 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x71981c | 8 |
| expr_17 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x71981c | 9 |
| expr_19 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x71981c | 10 |
| expr_21 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x71981c | 11 |
| expr_23 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71981c | 12 |
| expr_25 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x71981c | 13 |
| expr_27 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x71981c | 14 |
| expr_29 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71981c | 15 |
| expr_31 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x71981c | 16 |
| expr_33 | ExprNode | (unique, 0x10000131, 8) (const, 0x854b60, 8) | — | — |
| stmt_34 | StmtNode | call | 0x71982c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000139, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71982c | 18 |
| expr_37 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71982c | 19 |
| expr_39 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71982c | 20 |
| expr_41 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x71982c | 21 |
| expr_43 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71982c | 22 |
| expr_45 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71982c | 23 |
| expr_47 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x71982c | 24 |
| expr_49 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x71982c | 25 |
| expr_51 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x71982c | 26 |
| expr_53 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x71982c | 27 |
| expr_55 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x71982c | 28 |
| expr_57 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71982c | 29 |
| expr_59 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x71982c | 30 |
| expr_61 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x71982c | 31 |
| expr_63 | ExprNode | (unique, 0x10000139, 8) (const, 0x854b73, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x719838 | 32 |
| expr_65 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_66 | StmtNode | call | 0x719840 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x719840 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x719840 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x719840 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x719840 | 37 |
| expr_75 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x719840 | 38 |
| expr_77 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x719840 | 39 |
| expr_79 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x719840 | 40 |
| expr_81 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x719840 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x41, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x719840 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x41, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x719840 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x41, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x719840 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x41, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x719840 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x41, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x719840 | 46 |
| expr_93 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x41, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x719844 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_96 | StmtNode | call | 0x71984c | 48 |
| expr_97 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71984c | 49 |
| expr_99 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71984c | 50 |
| expr_101 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x4b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71984c | 51 |
| expr_103 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71984c | 52 |
| expr_105 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x71984c | 53 |
| expr_107 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71984c | 54 |
| expr_109 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x71984c | 55 |
| expr_111 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71984c | 56 |
| expr_113 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x71984c | 57 |
| expr_115 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x71984c | 58 |
| expr_117 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71984c | 59 |
| expr_119 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71984c | 60 |
| expr_121 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x71984c | 61 |
| expr_123 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x4b, 4) | — | — |
| stmt_124 | StmtNode | call | 0x719854 | 62 |
| expr_125 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x719854 | 63 |
| expr_127 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x719854 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x719854 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x719854 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x719854 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x719854 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x719854 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x719854 | 70 |
| expr_141 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x719854 | 71 |
| expr_143 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x4f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x719854 | 72 |
| expr_145 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x4f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x719854 | 73 |
| expr_147 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x4f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x719854 | 74 |
| expr_149 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x4f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x719854 | 75 |
| expr_151 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x4f, 4) | — | — |
| stmt_152 | StmtNode | call | 0x71985c | 76 |
| expr_153 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x71985c | 77 |
| expr_155 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x52, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x71985c | 78 |
| expr_157 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x52, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71985c | 79 |
| expr_159 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x52, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71985c | 80 |
| expr_161 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x52, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x71985c | 81 |
| expr_163 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x52, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x71985c | 82 |
| expr_165 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x52, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71985c | 83 |
| expr_167 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x52, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71985c | 84 |
| expr_169 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x52, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71985c | 85 |
| expr_171 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x52, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71985c | 86 |
| expr_173 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x52, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x71985c | 87 |
| expr_175 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x52, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71985c | 88 |
| expr_177 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x52, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71985c | 89 |
| expr_179 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x52, 4) | — | — |
| stmt_180 | StmtNode | call | 0x719864 | 90 |
| expr_181 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x719864 | 91 |
| expr_183 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x55, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x719864 | 92 |
| expr_185 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x55, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x719864 | 93 |
| expr_187 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x719864 | 94 |
| expr_189 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x55, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x719864 | 95 |
| expr_191 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x55, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x719864 | 96 |
| expr_193 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x55, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x719864 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x55, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x719864 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x55, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x719864 | 99 |
| expr_199 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x55, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x719864 | 100 |
| expr_201 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x55, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x719864 | 101 |
| expr_203 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x719864 | 102 |
| expr_205 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x55, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x719864 | 103 |
| expr_207 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x55, 4) | — | — |
| stmt_208 | StmtNode | call | 0x719870 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x0, 4), (const, 0x70, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x719870 | 105 |
| expr_211 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x719870 | 106 |
| expr_213 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x719870 | 107 |
| expr_215 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x5c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x719870 | 108 |
| expr_217 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x5c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x719870 | 109 |
| expr_219 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x719870 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x719870 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x719870 | 112 |
| expr_225 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x5c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x719870 | 113 |
| expr_227 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x719870 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x719870 | 115 |
| expr_231 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x719870 | 116 |
| expr_233 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x719870 | 117 |
| expr_235 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | load | 0x719874 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x719874 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | load | 0x719878 | 120 |
| expr_241 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x719878 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x71987c | 122 |
| expr_245 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71987c | 123 |
| expr_247 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x62, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x71987c | 124 |
| expr_249 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x62, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x71987c | 125 |
| expr_251 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x62, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x71987c | 126 |
| expr_253 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x62, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x71987c | 127 |
| expr_255 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x62, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x71987c | 128 |
| expr_257 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x62, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x71987c | 129 |
| expr_259 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x62, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x71987c | 130 |
| expr_261 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x62, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71987c | 131 |
| expr_263 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x62, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x71987c | 132 |
| expr_265 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x62, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x71987c | 133 |
| expr_267 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x62, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x71987c | 134 |
| expr_269 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x62, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71987c | 135 |
| expr_271 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x62, 4) | — | — |
| stmt_272 | StmtNode | load | 0x719880 | 136 |
| expr_273 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x719880 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x6, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x719888 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x719888 | 139 |
| expr_279 | ExprNode | None (ram, 0x7198a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | load | 0x71988c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x71988c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x719894 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | load | 0x719894 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x719894 | 144 |
| expr_289 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7198a0 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7198a0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7198a0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7198a8 | 148 |
| expr_297 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7198a8 | 149 |
| expr_299 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7198d0 | 150 |
| expr_301 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec30, 4), (ram, 0xd9ec2c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7198d0 | 151 |
| expr_303 | ExprNode | (ram, 0xd9ec2c, 4) (const, 0xbfebc001, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7198d0 | 152 |
| expr_305 | ExprNode | (ram, 0xd9ec30, 4) (const, 0xbea70001, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7198d4 | 153 |
| expr_307 | ExprNode | (ram, 0xd9ec34, 4) (const, 0xbc4ffffd, 4) | — | — |
| stmt_308 | StmtNode | call | 0x7198d8 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x54, 4), (const, 0x151, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7198d8 | 155 |
| expr_311 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x95, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7198d8 | 156 |
| expr_313 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x95, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7198d8 | 157 |
| expr_315 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x95, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7198d8 | 158 |
| expr_317 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x95, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7198d8 | 159 |
| expr_319 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x95, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7198d8 | 160 |
| expr_321 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x95, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7198d8 | 161 |
| expr_323 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x95, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7198d8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x95, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7198d8 | 163 |
| expr_327 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x95, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7198d8 | 164 |
| expr_329 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x95, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7198d8 | 165 |
| expr_331 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x95, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7198d8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x95, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7198d8 | 167 |
| expr_335 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x95, 4) | — | — |
| stmt_336 | StmtNode | load | 0x7198dc | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7198dc | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7198e0 | 170 |
| expr_341 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7198e0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x7198e4 | 172 |
| expr_345 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7198e4 | 173 |
| expr_347 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7198e4 | 174 |
| expr_349 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x9b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7198e4 | 175 |
| expr_351 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x9b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7198e4 | 176 |
| expr_353 | ExprNode | (ram, 0xd9ec34, 4) (ram, 0xd9ec34, 4), (const, 0x9b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7198e4 | 177 |
| expr_355 | ExprNode | (ram, 0xd9ec38, 1) (ram, 0xd9ec38, 1), (const, 0x9b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7198e4 | 178 |
| expr_357 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (const, 0x9b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7198e4 | 179 |
| expr_359 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (const, 0x9b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7198e4 | 180 |
| expr_361 | ExprNode | (ram, 0xd9ec48, 8) (ram, 0xd9ec48, 8), (const, 0x9b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7198e4 | 181 |
| expr_363 | ExprNode | (ram, 0xd9ec50, 4) (ram, 0xd9ec50, 4), (const, 0x9b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7198e4 | 182 |
| expr_365 | ExprNode | (ram, 0xd9ec54, 8) (ram, 0xd9ec54, 8), (const, 0x9b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7198e4 | 183 |
| expr_367 | ExprNode | (ram, 0xd9ec5c, 4) (ram, 0xd9ec5c, 4), (const, 0x9b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7198e4 | 184 |
| expr_369 | ExprNode | (ram, 0xd9ec60, 8) (ram, 0xd9ec60, 8), (const, 0x9b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7198e4 | 185 |
| expr_371 | ExprNode | (ram, 0xd9ec68, 4) (ram, 0xd9ec68, 4), (const, 0x9b, 4) | — | — |
| stmt_372 | StmtNode | load | 0x7198e8 | 186 |
| expr_373 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7198e8 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x7198e8 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x6, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7198ec | 189 |
| expr_379 | ExprNode | (unique, 0x7b000, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7198f0 | 190 |
| expr_381 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x7198f0 | 191 |
| expr_383 | ExprNode | None (ram, 0x71995c, 1), (unique, 0x2400, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7198f4 | 192 |
| expr_385 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7198f4 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7198f8 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7198f8 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7198fc | 196 |
| expr_393 | ExprNode | (register, 0x4058, 8) (unique, 0x7b000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x719904 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x7b000, 8), (const, 0x14, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x719908 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x100000ef, 2), (const, 0x0, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x719908 | 199 |
| expr_399 | ExprNode | (unique, 0x100000ef, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x71990c | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x71990c | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x71990c | 202 |
| expr_405 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4058, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x71990c | 203 |
| expr_407 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x719918 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | load | 0x719918 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x719918 | 206 |
| expr_413 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x1c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x719918 | 207 |
| expr_415 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x719924 | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_418 | StmtNode | load | 0x719924 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x719924 | 210 |
| expr_421 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x719924 | 211 |
| expr_423 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_424 | StmtNode | load | 0x71992c | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71992c | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x719930 | 214 |
| expr_429 | ExprNode | (ram, 0xd9ec3c, 4) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x719930 | 215 |
| expr_431 | ExprNode | (ram, 0xd9ec40, 4) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x719930 | 216 |
| expr_433 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100002e1, 8), (const, 0x20, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x719930 | 217 |
| expr_435 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x719934 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | load | 0x719934 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x719934 | 220 |
| expr_441 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x719938 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (ram, 0xd9ec3c, 4), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x719940 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | load | 0x719940 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x719940 | 224 |
| expr_449 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x719948 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0xd9ec40, 4), (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x71994c | 226 |
| expr_453 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec40, 4), (ram, 0xd9ec3c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x71994c | 227 |
| expr_455 | ExprNode | (ram, 0xd9ec40, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x71994c | 228 |
| expr_457 | ExprNode | (ram, 0xd9ec3c, 4) (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x719950 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_460 | StmtNode | load | 0x719950 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x719950 | 231 |
| expr_463 | ExprNode | (unique, 0x100002f9, 8) (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x719954 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x71995c | 233 |
| expr_467 | ExprNode | (ram, 0xd9ec3c, 8) (ram, 0xd9ec3c, 8), (ram, 0xd9ec3c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x71995c | 234 |
| expr_469 | ExprNode | (ram, 0xd9ec44, 4) (ram, 0xd9ec44, 4), (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | call | 0x719964 | 235 |
| expr_471 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x54, 4), (const, 0x154, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x719964 | 236 |
| expr_473 | ExprNode | (ram, 0xd9ec20, 8) (ram, 0xd9ec20, 8), (const, 0x118, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x719964 | 237 |
| expr_475 | ExprNode | (ram, 0xd9ec28, 4) (ram, 0xd9ec28, 4), (const, 0x118, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x719964 | 238 |
| expr_477 | ExprNode | (ram, 0xd9ec2c, 8) (ram, 0xd9ec2c, 8), (const, 0x118, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719810 | (unique, 0x31300, 1) = bool_negate((ram, 0xd9ec38, 1)) | (unique, 0x31300, 1) | (ram, 0xd9ec38, 1) | inferred |
| 1 | 0x719810 | if ((unique, 0x31300, 1)) goto (ram, 0x719b18, 1) |  | (ram, 0x719b18, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x71981c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000131, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000131, 8) | inferred |
| 3 | 0x71981c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x2a, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x2a, 4) | inferred |
| 4 | 0x71981c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x2a, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x71981c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x2a, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x2a, 4) | inferred |
| 6 | 0x71981c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x2a, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x2a, 4) | inferred |
| 7 | 0x71981c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x2a, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x2a, 4) | inferred |
| 8 | 0x71981c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x2a, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x71981c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x2a, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x71981c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x2a, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x71981c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x2a, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x71981c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x2a, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x71981c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x2a, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x71981c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x2a, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x71981c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x2a, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x2a, 4) | inferred |
| 16 | 0x71981c | (unique, 0x10000131, 8) = copy((const, 0x854b60, 8)) | (unique, 0x10000131, 8) | (const, 0x854b60, 8) | inferred |
| 17 | 0x71982c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000139, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000139, 8) | inferred |
| 18 | 0x71982c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x35, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x35, 4) | inferred |
| 19 | 0x71982c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x35, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x35, 4) | inferred |
| 20 | 0x71982c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x35, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x35, 4) | inferred |
| 21 | 0x71982c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x35, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x35, 4) | inferred |
| 22 | 0x71982c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x35, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x35, 4) | inferred |
| 23 | 0x71982c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x35, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x35, 4) | inferred |
| 24 | 0x71982c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x35, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x35, 4) | inferred |
| 25 | 0x71982c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x35, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x35, 4) | inferred |
| 26 | 0x71982c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x35, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x35, 4) | inferred |
| 27 | 0x71982c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x35, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x35, 4) | inferred |
| 28 | 0x71982c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x35, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x35, 4) | inferred |
| 29 | 0x71982c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x35, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x35, 4) | inferred |
| 30 | 0x71982c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x35, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x35, 4) | inferred |
| 31 | 0x71982c | (unique, 0x10000139, 8) = copy((const, 0x854b73, 8)) | (unique, 0x10000139, 8) | (const, 0x854b73, 8) | inferred |
| 32 | 0x719838 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 33 | 0x719840 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 34 | 0x719840 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x41, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x41, 4) | inferred |
| 35 | 0x719840 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x41, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x41, 4) | inferred |
| 36 | 0x719840 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x41, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x41, 4) | inferred |
| 37 | 0x719840 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x41, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x41, 4) | inferred |
| 38 | 0x719840 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x41, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x41, 4) | inferred |
| 39 | 0x719840 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x41, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x41, 4) | inferred |
| 40 | 0x719840 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x41, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x41, 4) | inferred |
| 41 | 0x719840 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x41, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x41, 4) | inferred |
| 42 | 0x719840 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x41, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x41, 4) | inferred |
| 43 | 0x719840 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x41, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x41, 4) | inferred |
| 44 | 0x719840 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x41, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x41, 4) | inferred |
| 45 | 0x719840 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x41, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x41, 4) | inferred |
| 46 | 0x719840 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x41, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x41, 4) | inferred |
| 47 | 0x719844 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 48 | 0x71984c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 49 | 0x71984c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x4b, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x4b, 4) | inferred |
| 50 | 0x71984c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x4b, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x4b, 4) | inferred |
| 51 | 0x71984c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x4b, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x4b, 4) | inferred |
| 52 | 0x71984c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x4b, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x4b, 4) | inferred |
| 53 | 0x71984c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x4b, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x4b, 4) | inferred |
| 54 | 0x71984c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x4b, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x4b, 4) | inferred |
| 55 | 0x71984c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x4b, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x4b, 4) | inferred |
| 56 | 0x71984c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x4b, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x4b, 4) | inferred |
| 57 | 0x71984c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x4b, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x4b, 4) | inferred |
| 58 | 0x71984c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x4b, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x4b, 4) | inferred |
| 59 | 0x71984c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x4b, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x4b, 4) | inferred |
| 60 | 0x71984c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x4b, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x4b, 4) | inferred |
| 61 | 0x71984c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x4b, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x4b, 4) | inferred |
| 62 | 0x719854 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 63 | 0x719854 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x4f, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x4f, 4) | inferred |
| 64 | 0x719854 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x4f, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x4f, 4) | inferred |
| 65 | 0x719854 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x4f, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x4f, 4) | inferred |
| 66 | 0x719854 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x4f, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x4f, 4) | inferred |
| 67 | 0x719854 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x4f, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x4f, 4) | inferred |
| 68 | 0x719854 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x4f, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x4f, 4) | inferred |
| 69 | 0x719854 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x4f, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x4f, 4) | inferred |
| 70 | 0x719854 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x4f, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x4f, 4) | inferred |
| 71 | 0x719854 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x4f, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x4f, 4) | inferred |
| 72 | 0x719854 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x4f, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x4f, 4) | inferred |
| 73 | 0x719854 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x4f, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x4f, 4) | inferred |
| 74 | 0x719854 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x4f, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x4f, 4) | inferred |
| 75 | 0x719854 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x4f, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x4f, 4) | inferred |
| 76 | 0x71985c | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x71985c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x52, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x52, 4) | inferred |
| 78 | 0x71985c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x52, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x52, 4) | inferred |
| 79 | 0x71985c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x52, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x52, 4) | inferred |
| 80 | 0x71985c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x52, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x52, 4) | inferred |
| 81 | 0x71985c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x52, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x52, 4) | inferred |
| 82 | 0x71985c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x52, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x52, 4) | inferred |
| 83 | 0x71985c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x52, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x52, 4) | inferred |
| 84 | 0x71985c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x52, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x52, 4) | inferred |
| 85 | 0x71985c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x52, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x52, 4) | inferred |
| 86 | 0x71985c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x52, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x52, 4) | inferred |
| 87 | 0x71985c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x52, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x52, 4) | inferred |
| 88 | 0x71985c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x52, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x52, 4) | inferred |
| 89 | 0x71985c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x52, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x52, 4) | inferred |
| 90 | 0x719864 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x719864 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x55, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x55, 4) | inferred |
| 92 | 0x719864 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x55, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x55, 4) | inferred |
| 93 | 0x719864 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x55, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x55, 4) | inferred |
| 94 | 0x719864 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x55, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x55, 4) | inferred |
| 95 | 0x719864 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x55, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x55, 4) | inferred |
| 96 | 0x719864 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x55, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x55, 4) | inferred |
| 97 | 0x719864 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x55, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x55, 4) | inferred |
| 98 | 0x719864 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x55, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x55, 4) | inferred |
| 99 | 0x719864 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x55, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x55, 4) | inferred |
| 100 | 0x719864 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x55, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x55, 4) | inferred |
| 101 | 0x719864 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x55, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x55, 4) | inferred |
| 102 | 0x719864 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x55, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x55, 4) | inferred |
| 103 | 0x719864 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x55, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x55, 4) | inferred |
| 104 | 0x719870 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x0, 4), (const, 0x70, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x0, 4), (const, 0x70, 4) | inferred |
| 105 | 0x719870 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x5c, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x5c, 4) | inferred |
| 106 | 0x719870 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x5c, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x5c, 4) | inferred |
| 107 | 0x719870 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x5c, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x5c, 4) | inferred |
| 108 | 0x719870 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x5c, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x5c, 4) | inferred |
| 109 | 0x719870 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x5c, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x5c, 4) | inferred |
| 110 | 0x719870 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x5c, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x5c, 4) | inferred |
| 111 | 0x719870 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x5c, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x5c, 4) | inferred |
| 112 | 0x719870 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x5c, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x5c, 4) | inferred |
| 113 | 0x719870 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x5c, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x5c, 4) | inferred |
| 114 | 0x719870 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x5c, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x5c, 4) | inferred |
| 115 | 0x719870 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x5c, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x5c, 4) | inferred |
| 116 | 0x719870 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x5c, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x5c, 4) | inferred |
| 117 | 0x719870 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x5c, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x5c, 4) | inferred |
| 118 | 0x719874 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x719874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x719878 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x719878 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 122 | 0x71987c | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x71987c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x62, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x62, 4) | inferred |
| 124 | 0x71987c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x62, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x62, 4) | inferred |
| 125 | 0x71987c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x62, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x62, 4) | inferred |
| 126 | 0x71987c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x62, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x62, 4) | inferred |
| 127 | 0x71987c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x62, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x62, 4) | inferred |
| 128 | 0x71987c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x62, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x62, 4) | inferred |
| 129 | 0x71987c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x62, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x62, 4) | inferred |
| 130 | 0x71987c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x62, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x62, 4) | inferred |
| 131 | 0x71987c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x62, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x62, 4) | inferred |
| 132 | 0x71987c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x62, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x62, 4) | inferred |
| 133 | 0x71987c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x62, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x62, 4) | inferred |
| 134 | 0x71987c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x62, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x62, 4) | inferred |
| 135 | 0x71987c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x62, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x62, 4) | inferred |
| 136 | 0x719880 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 137 | 0x719880 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 138 | 0x719888 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 139 | 0x719888 | if ((unique, 0x2400, 1)) goto (ram, 0x7198a8, 1) |  | (ram, 0x7198a8, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x71988c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x71988c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 142 | 0x719894 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 143 | 0x719894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 144 | 0x719894 | (unique, 0x100002c1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8) | inferred |
| 145 | 0x7198a0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 146 | 0x7198a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 147 | 0x7198a0 | (unique, 0x100002c9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c9, 8) | (unique, 0xcb00, 8) | inferred |
| 148 | 0x7198a8 | (ram, 0xd9ec20, 8) = phi((ram, 0xd9ec20, 8), (register, 0x4040, 8)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x7198a8 | (ram, 0xd9ec28, 4) = phi((ram, 0xd9ec28, 4), (unique, 0x48f00, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (unique, 0x48f00, 4) | inferred |
| 150 | 0x7198d0 | (ram, 0xd9ec2c, 8) = piece((ram, 0xd9ec30, 4), (ram, 0xd9ec2c, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec30, 4), (ram, 0xd9ec2c, 4) | inferred |
| 151 | 0x7198d0 | (ram, 0xd9ec2c, 4) = copy((const, 0xbfebc001, 4)) | (ram, 0xd9ec2c, 4) | (const, 0xbfebc001, 4) | inferred |
| 152 | 0x7198d0 | (ram, 0xd9ec30, 4) = copy((const, 0xbea70001, 4)) | (ram, 0xd9ec30, 4) | (const, 0xbea70001, 4) | inferred |
| 153 | 0x7198d4 | (ram, 0xd9ec34, 4) = copy((const, 0xbc4ffffd, 4)) | (ram, 0xd9ec34, 4) | (const, 0xbc4ffffd, 4) | inferred |
| 154 | 0x7198d8 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x54, 4), (const, 0x151, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x54, 4), (const, 0x151, 4) | inferred |
| 155 | 0x7198d8 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x95, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x95, 4) | inferred |
| 156 | 0x7198d8 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x95, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x95, 4) | inferred |
| 157 | 0x7198d8 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x95, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x95, 4) | inferred |
| 158 | 0x7198d8 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x95, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x95, 4) | inferred |
| 159 | 0x7198d8 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x95, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x95, 4) | inferred |
| 160 | 0x7198d8 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x95, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x95, 4) | inferred |
| 161 | 0x7198d8 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x95, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x95, 4) | inferred |
| 162 | 0x7198d8 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x95, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x95, 4) | inferred |
| 163 | 0x7198d8 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x95, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x95, 4) | inferred |
| 164 | 0x7198d8 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x95, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x95, 4) | inferred |
| 165 | 0x7198d8 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x95, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x95, 4) | inferred |
| 166 | 0x7198d8 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x95, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x95, 4) | inferred |
| 167 | 0x7198d8 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x95, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x95, 4) | inferred |
| 168 | 0x7198dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x7198dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7198e0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x7198e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7198e4 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x7198e4 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x9b, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x9b, 4) | inferred |
| 174 | 0x7198e4 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x9b, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x9b, 4) | inferred |
| 175 | 0x7198e4 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x9b, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x9b, 4) | inferred |
| 176 | 0x7198e4 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x9b, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x9b, 4) | inferred |
| 177 | 0x7198e4 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x9b, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x9b, 4) | inferred |
| 178 | 0x7198e4 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x9b, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x9b, 4) | inferred |
| 179 | 0x7198e4 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x9b, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x9b, 4) | inferred |
| 180 | 0x7198e4 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x9b, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x9b, 4) | inferred |
| 181 | 0x7198e4 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x9b, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x9b, 4) | inferred |
| 182 | 0x7198e4 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x9b, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x9b, 4) | inferred |
| 183 | 0x7198e4 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x9b, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x9b, 4) | inferred |
| 184 | 0x7198e4 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x9b, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x9b, 4) | inferred |
| 185 | 0x7198e4 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x9b, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x9b, 4) | inferred |
| 186 | 0x7198e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x7198e8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 188 | 0x7198e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 189 | 0x7198ec | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 190 | 0x7198f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 191 | 0x7198f0 | if ((unique, 0x2400, 1)) goto (ram, 0x71995c, 1) |  | (ram, 0x71995c, 1), (unique, 0x2400, 1) | inferred |
| 192 | 0x7198f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x7198f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 194 | 0x7198f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x7198f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7198fc | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x719904 | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 198 | 0x719908 | (register, 0x108, 1) = int_equal((unique, 0x100000ef, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000ef, 2), (const, 0x0, 2) | inferred |
| 199 | 0x719908 | (unique, 0x100000ef, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000ef, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 200 | 0x71990c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x71990c | (unique, 0x3b500, 8) = phi((unique, 0x100002b1, 8), (unique, 0x100002b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | inferred |
| 202 | 0x71990c | (unique, 0x100002b1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002b1, 8) | (register, 0x4058, 8) | inferred |
| 203 | 0x71990c | (unique, 0x100002b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8) | inferred |
| 204 | 0x719918 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 205 | 0x719918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 206 | 0x719918 | (unique, 0x10000189, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 207 | 0x719918 | (unique, 0x100002d1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc000, 8) | inferred |
| 208 | 0x719924 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 209 | 0x719924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 210 | 0x719924 | (unique, 0x10000191, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 211 | 0x719924 | (unique, 0x100002d9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d9, 8) | (unique, 0xcb00, 8) | inferred |
| 212 | 0x71992c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x71992c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 214 | 0x719930 | (ram, 0xd9ec3c, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (ram, 0xd9ec3c, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x719930 | (ram, 0xd9ec40, 4) = subpiece((unique, 0x10000261, 8), (const, 0x0, 4)) | (ram, 0xd9ec40, 4) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 216 | 0x719930 | (unique, 0x10000261, 8) = int_right((unique, 0x100002e1, 8), (const, 0x20, 4)) | (unique, 0x10000261, 8) | (unique, 0x100002e1, 8), (const, 0x20, 4) | inferred |
| 217 | 0x719930 | (unique, 0x100002e1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e1, 8) | (register, 0x4040, 8) | inferred |
| 218 | 0x719934 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 219 | 0x719934 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 220 | 0x719934 | (unique, 0x100002e9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e9, 8) | (unique, 0xc000, 8) | inferred |
| 221 | 0x719938 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec3c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec3c, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x719940 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 223 | 0x719940 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 224 | 0x719940 | (unique, 0x100002f1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8) | inferred |
| 225 | 0x719948 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec40, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec40, 4), (register, 0x5000, 4) | inferred |
| 226 | 0x71994c | (ram, 0xd9ec3c, 8) = piece((ram, 0xd9ec40, 4), (ram, 0xd9ec3c, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec40, 4), (ram, 0xd9ec3c, 4) | inferred |
| 227 | 0x71994c | (ram, 0xd9ec40, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec40, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x71994c | (ram, 0xd9ec3c, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec3c, 4) | (register, 0x5000, 4) | inferred |
| 229 | 0x719950 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 230 | 0x719950 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 231 | 0x719950 | (unique, 0x100002f9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f9, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x719954 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x71995c | (ram, 0xd9ec3c, 8) = phi((ram, 0xd9ec3c, 8), (ram, 0xd9ec3c, 8)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (ram, 0xd9ec3c, 8) | inferred |
| 234 | 0x71995c | (ram, 0xd9ec44, 4) = phi((ram, 0xd9ec44, 4), (register, 0x5000, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x719964 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x54, 4), (const, 0x154, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x54, 4), (const, 0x154, 4) | inferred |
| 236 | 0x719964 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x118, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x118, 4) | inferred |
| 237 | 0x719964 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x118, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x118, 4) | inferred |
| 238 | 0x719964 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x118, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x118, 4) | inferred |
| 239 | 0x719964 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x118, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x118, 4) | inferred |
| 240 | 0x719964 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x118, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x118, 4) | inferred |
| 241 | 0x719964 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x118, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x118, 4) | inferred |
| 242 | 0x719964 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x118, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x118, 4) | inferred |
| 243 | 0x719964 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x118, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x118, 4) | inferred |
| 244 | 0x719964 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x118, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x118, 4) | inferred |
| 245 | 0x719964 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x118, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x118, 4) | inferred |
| 246 | 0x719964 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x118, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x118, 4) | inferred |
| 247 | 0x719964 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x118, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x118, 4) | inferred |
| 248 | 0x719964 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x118, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x118, 4) | inferred |
| 249 | 0x719968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x719968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 251 | 0x71996c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x71996c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 253 | 0x719970 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x719970 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x11e, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x11e, 4) | inferred |
| 255 | 0x719970 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x11e, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x11e, 4) | inferred |
| 256 | 0x719970 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x11e, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x11e, 4) | inferred |
| 257 | 0x719970 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x11e, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x11e, 4) | inferred |
| 258 | 0x719970 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x11e, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x11e, 4) | inferred |
| 259 | 0x719970 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x11e, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x11e, 4) | inferred |
| 260 | 0x719970 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x11e, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x11e, 4) | inferred |
| 261 | 0x719970 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x11e, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x11e, 4) | inferred |
| 262 | 0x719970 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x11e, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x11e, 4) | inferred |
| 263 | 0x719970 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x11e, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x11e, 4) | inferred |
| 264 | 0x719970 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x11e, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x11e, 4) | inferred |
| 265 | 0x719970 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x11e, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x11e, 4) | inferred |
| 266 | 0x719970 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x11e, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x11e, 4) | inferred |
| 267 | 0x719974 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 268 | 0x719974 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 269 | 0x719974 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 270 | 0x719978 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 271 | 0x71997c | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 272 | 0x71997c | if ((unique, 0x2400, 1)) goto (ram, 0x7199e8, 1) |  | (ram, 0x7199e8, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x719980 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x719980 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 275 | 0x719984 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x719984 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 277 | 0x719988 | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 278 | 0x719990 | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 279 | 0x719994 | (register, 0x108, 1) = int_equal((unique, 0x100000f1, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000f1, 2), (const, 0x0, 2) | inferred |
| 280 | 0x719994 | (unique, 0x100000f1, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000f1, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 281 | 0x719998 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 282 | 0x719998 | (unique, 0x3b500, 8) = phi((unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | inferred |
| 283 | 0x719998 | (unique, 0x100002a1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002a1, 8) | (register, 0x4058, 8) | inferred |
| 284 | 0x719998 | (unique, 0x100002a9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a9, 8) | (register, 0x4040, 8) | inferred |
| 285 | 0x7199a4 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 286 | 0x7199a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 287 | 0x7199a4 | (unique, 0x100001c9, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 288 | 0x7199a4 | (unique, 0x10000301, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000301, 8) | (unique, 0xc000, 8) | inferred |
| 289 | 0x7199b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x100001d1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x100001d1, 8), (const, 0x1, 8) | inferred |
| 290 | 0x7199b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 291 | 0x7199b0 | (unique, 0x100001d1, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x100001d1, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 292 | 0x7199b0 | (unique, 0x10000309, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000309, 8) | (unique, 0xcb00, 8) | inferred |
| 293 | 0x7199b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x7199b8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 295 | 0x7199bc | (ram, 0xd9ec48, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (ram, 0xd9ec48, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7199bc | (ram, 0xd9ec4c, 4) = subpiece((unique, 0x10000269, 8), (const, 0x0, 4)) | (ram, 0xd9ec4c, 4) | (unique, 0x10000269, 8), (const, 0x0, 4) | inferred |
| 297 | 0x7199bc | (unique, 0x10000269, 8) = int_right((unique, 0x10000311, 8), (const, 0x20, 4)) | (unique, 0x10000269, 8) | (unique, 0x10000311, 8), (const, 0x20, 4) | inferred |
| 298 | 0x7199bc | (unique, 0x10000311, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8) | inferred |
| 299 | 0x7199c0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 300 | 0x7199c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 301 | 0x7199c0 | (unique, 0x10000319, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000319, 8) | (unique, 0xc000, 8) | inferred |
| 302 | 0x7199c4 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec48, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec48, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x7199cc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 304 | 0x7199cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 305 | 0x7199cc | (unique, 0x10000321, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000321, 8) | (unique, 0xc000, 8) | inferred |
| 306 | 0x7199d4 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec4c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec4c, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x7199d8 | (ram, 0xd9ec48, 8) = piece((ram, 0xd9ec4c, 4), (ram, 0xd9ec48, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec4c, 4), (ram, 0xd9ec48, 4) | inferred |
| 308 | 0x7199d8 | (ram, 0xd9ec4c, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec4c, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x7199d8 | (ram, 0xd9ec48, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec48, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x7199dc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 311 | 0x7199dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 312 | 0x7199dc | (unique, 0x10000329, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000329, 8) | (unique, 0xc000, 8) | inferred |
| 313 | 0x7199e0 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x7199e8 | (ram, 0xd9ec48, 8) = phi((ram, 0xd9ec48, 8), (ram, 0xd9ec48, 8)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (ram, 0xd9ec48, 8) | inferred |
| 315 | 0x7199e8 | (ram, 0xd9ec50, 4) = phi((ram, 0xd9ec50, 4), (register, 0x5000, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x7199f0 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x55, 4), (const, 0x148, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x55, 4), (const, 0x148, 4) | inferred |
| 317 | 0x7199f0 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x19b, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x19b, 4) | inferred |
| 318 | 0x7199f0 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x19b, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x19b, 4) | inferred |
| 319 | 0x7199f0 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x19b, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x19b, 4) | inferred |
| 320 | 0x7199f0 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x19b, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x19b, 4) | inferred |
| 321 | 0x7199f0 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x19b, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x19b, 4) | inferred |
| 322 | 0x7199f0 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x19b, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x19b, 4) | inferred |
| 323 | 0x7199f0 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x19b, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x19b, 4) | inferred |
| 324 | 0x7199f0 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x19b, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x19b, 4) | inferred |
| 325 | 0x7199f0 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x19b, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x19b, 4) | inferred |
| 326 | 0x7199f0 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x19b, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x19b, 4) | inferred |
| 327 | 0x7199f0 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x19b, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x19b, 4) | inferred |
| 328 | 0x7199f0 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x19b, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x19b, 4) | inferred |
| 329 | 0x7199f0 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x19b, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x19b, 4) | inferred |
| 330 | 0x7199f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x7199f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 332 | 0x7199f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x7199f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 334 | 0x7199fc | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x7199fc | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x1a1, 4) | inferred |
| 336 | 0x7199fc | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x1a1, 4) | inferred |
| 337 | 0x7199fc | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x1a1, 4) | inferred |
| 338 | 0x7199fc | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x1a1, 4) | inferred |
| 339 | 0x7199fc | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x1a1, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x1a1, 4) | inferred |
| 340 | 0x7199fc | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x1a1, 4) | inferred |
| 341 | 0x7199fc | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x1a1, 4) | inferred |
| 342 | 0x7199fc | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x1a1, 4) | inferred |
| 343 | 0x7199fc | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x1a1, 4) | inferred |
| 344 | 0x7199fc | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x1a1, 4) | inferred |
| 345 | 0x7199fc | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x1a1, 4) | inferred |
| 346 | 0x7199fc | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x1a1, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x1a1, 4) | inferred |
| 347 | 0x7199fc | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x1a1, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x1a1, 4) | inferred |
| 348 | 0x719a00 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 349 | 0x719a00 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 350 | 0x719a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 351 | 0x719a04 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 352 | 0x719a08 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 353 | 0x719a08 | if ((unique, 0x2400, 1)) goto (ram, 0x719a74, 1) |  | (ram, 0x719a74, 1), (unique, 0x2400, 1) | inferred |
| 354 | 0x719a0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 355 | 0x719a0c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 356 | 0x719a10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x719a10 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 358 | 0x719a14 | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 359 | 0x719a1c | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 360 | 0x719a20 | (register, 0x108, 1) = int_equal((unique, 0x100000f3, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000f3, 2), (const, 0x0, 2) | inferred |
| 361 | 0x719a20 | (unique, 0x100000f3, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000f3, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 362 | 0x719a24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 363 | 0x719a24 | (unique, 0x3b500, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 364 | 0x719a24 | (unique, 0x10000291, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000291, 8) | (register, 0x4058, 8) | inferred |
| 365 | 0x719a24 | (unique, 0x10000299, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000299, 8) | (register, 0x4040, 8) | inferred |
| 366 | 0x719a30 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000209, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (unique, 0x10000209, 8), (const, 0x1, 8) | inferred |
| 367 | 0x719a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 368 | 0x719a30 | (unique, 0x10000209, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x10000209, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 369 | 0x719a30 | (unique, 0x10000331, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000331, 8) | (unique, 0xc000, 8) | inferred |
| 370 | 0x719a3c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000211, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000211, 8), (const, 0x1, 8) | inferred |
| 371 | 0x719a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 372 | 0x719a3c | (unique, 0x10000211, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x10000211, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 373 | 0x719a3c | (unique, 0x10000339, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000339, 8) | (unique, 0xcb00, 8) | inferred |
| 374 | 0x719a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x719a44 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 376 | 0x719a48 | (ram, 0xd9ec54, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (ram, 0xd9ec54, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x719a48 | (ram, 0xd9ec58, 4) = subpiece((unique, 0x10000271, 8), (const, 0x0, 4)) | (ram, 0xd9ec58, 4) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 378 | 0x719a48 | (unique, 0x10000271, 8) = int_right((unique, 0x10000341, 8), (const, 0x20, 4)) | (unique, 0x10000271, 8) | (unique, 0x10000341, 8), (const, 0x20, 4) | inferred |
| 379 | 0x719a48 | (unique, 0x10000341, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000341, 8) | (register, 0x4040, 8) | inferred |
| 380 | 0x719a4c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 381 | 0x719a4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 382 | 0x719a4c | (unique, 0x10000349, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000349, 8) | (unique, 0xc000, 8) | inferred |
| 383 | 0x719a50 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec54, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec54, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x719a58 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 385 | 0x719a58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 386 | 0x719a58 | (unique, 0x10000351, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000351, 8) | (unique, 0xc000, 8) | inferred |
| 387 | 0x719a60 | (register, 0x5000, 4) = float_sub((ram, 0xd9ec58, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec58, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x719a64 | (ram, 0xd9ec54, 8) = piece((ram, 0xd9ec58, 4), (ram, 0xd9ec54, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec58, 4), (ram, 0xd9ec54, 4) | inferred |
| 389 | 0x719a64 | (ram, 0xd9ec58, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec58, 4) | (register, 0x5000, 4) | inferred |
| 390 | 0x719a64 | (ram, 0xd9ec54, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec54, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x719a68 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 392 | 0x719a68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 393 | 0x719a68 | (unique, 0x10000359, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000359, 8) | (unique, 0xc000, 8) | inferred |
| 394 | 0x719a6c | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x719a74 | (ram, 0xd9ec54, 8) = phi((ram, 0xd9ec54, 8), (ram, 0xd9ec54, 8)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (ram, 0xd9ec54, 8) | inferred |
| 396 | 0x719a74 | (ram, 0xd9ec5c, 4) = phi((ram, 0xd9ec5c, 4), (register, 0x5000, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x719a7c | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x54, 4), (const, 0x157, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x54, 4), (const, 0x157, 4) | inferred |
| 398 | 0x719a7c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x21e, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x21e, 4) | inferred |
| 399 | 0x719a7c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x21e, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x21e, 4) | inferred |
| 400 | 0x719a7c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x21e, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x21e, 4) | inferred |
| 401 | 0x719a7c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x21e, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x21e, 4) | inferred |
| 402 | 0x719a7c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x21e, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x21e, 4) | inferred |
| 403 | 0x719a7c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x21e, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x21e, 4) | inferred |
| 404 | 0x719a7c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x21e, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x21e, 4) | inferred |
| 405 | 0x719a7c | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x21e, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x21e, 4) | inferred |
| 406 | 0x719a7c | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x21e, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x21e, 4) | inferred |
| 407 | 0x719a7c | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x21e, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x21e, 4) | inferred |
| 408 | 0x719a7c | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x21e, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x21e, 4) | inferred |
| 409 | 0x719a7c | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x21e, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x21e, 4) | inferred |
| 410 | 0x719a7c | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x21e, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x21e, 4) | inferred |
| 411 | 0x719a80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x719a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 413 | 0x719a84 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x719a84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 415 | 0x719a88 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 416 | 0x719a88 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x224, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x224, 4) | inferred |
| 417 | 0x719a88 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x224, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x224, 4) | inferred |
| 418 | 0x719a88 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x224, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x224, 4) | inferred |
| 419 | 0x719a88 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x224, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x224, 4) | inferred |
| 420 | 0x719a88 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x224, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x224, 4) | inferred |
| 421 | 0x719a88 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x224, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x224, 4) | inferred |
| 422 | 0x719a88 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x224, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x224, 4) | inferred |
| 423 | 0x719a88 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x224, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x224, 4) | inferred |
| 424 | 0x719a88 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x224, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x224, 4) | inferred |
| 425 | 0x719a88 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x224, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x224, 4) | inferred |
| 426 | 0x719a88 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x224, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x224, 4) | inferred |
| 427 | 0x719a88 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x224, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x224, 4) | inferred |
| 428 | 0x719a88 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x224, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x224, 4) | inferred |
| 429 | 0x719a8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 430 | 0x719a8c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 431 | 0x719a8c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 432 | 0x719a90 | (unique, 0x7b000, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 433 | 0x719a94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 434 | 0x719a94 | if ((unique, 0x2400, 1)) goto (ram, 0x719b00, 1) |  | (ram, 0x719b00, 1), (unique, 0x2400, 1) | inferred |
| 435 | 0x719a98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 436 | 0x719a98 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 437 | 0x719a9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x719a9c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 439 | 0x719aa0 | (register, 0x4058, 8) = int_mult((unique, 0x7b000, 8), (const, 0x20, 8)) | (register, 0x4058, 8) | (unique, 0x7b000, 8), (const, 0x20, 8) | inferred |
| 440 | 0x719aa8 | (register, 0x4040, 8) = int_mult((unique, 0x7b000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x7b000, 8), (const, 0x14, 8) | inferred |
| 441 | 0x719aac | (register, 0x108, 1) = int_equal((unique, 0x100000f5, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000f5, 2), (const, 0x0, 2) | inferred |
| 442 | 0x719aac | (unique, 0x100000f5, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000f5, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 443 | 0x719ab0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 444 | 0x719ab0 | (unique, 0x3b500, 8) = phi((unique, 0x10000281, 8), (unique, 0x10000289, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000281, 8), (unique, 0x10000289, 8) | inferred |
| 445 | 0x719ab0 | (unique, 0x10000281, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000281, 8) | (register, 0x4058, 8) | inferred |
| 446 | 0x719ab0 | (unique, 0x10000289, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000289, 8) | (register, 0x4040, 8) | inferred |
| 447 | 0x719abc | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000249, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (unique, 0x10000249, 8), (const, 0x1, 8) | inferred |
| 448 | 0x719abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 449 | 0x719abc | (unique, 0x10000249, 8) = (unique, 0x3b500, 8) + (const, 0x1c, 8) | (unique, 0x10000249, 8) | (unique, 0x3b500, 8), (const, 0x1c, 8) | exact |
| 450 | 0x719abc | (unique, 0x10000361, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000361, 8) | (unique, 0xc000, 8) | inferred |
| 451 | 0x719ac8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000251, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000251, 8), (const, 0x1, 8) | inferred |
| 452 | 0x719ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 453 | 0x719ac8 | (unique, 0x10000251, 8) = (unique, 0x3b500, 8) + (const, 0x14, 8) | (unique, 0x10000251, 8) | (unique, 0x3b500, 8), (const, 0x14, 8) | exact |
| 454 | 0x719ac8 | (unique, 0x10000369, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000369, 8) | (unique, 0xcb00, 8) | inferred |
| 455 | 0x719ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x719ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 457 | 0x719ad4 | (ram, 0xd9ec60, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (ram, 0xd9ec60, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 458 | 0x719ad4 | (ram, 0xd9ec64, 4) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (ram, 0xd9ec64, 4) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 459 | 0x719ad4 | (unique, 0x10000279, 8) = int_right((unique, 0x10000371, 8), (const, 0x20, 4)) | (unique, 0x10000279, 8) | (unique, 0x10000371, 8), (const, 0x20, 4) | inferred |
| 460 | 0x719ad4 | (unique, 0x10000371, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000371, 8) | (register, 0x4040, 8) | inferred |
| 461 | 0x719ad8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 462 | 0x719ad8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 463 | 0x719ad8 | (unique, 0x10000379, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000379, 8) | (unique, 0xc000, 8) | inferred |
| 464 | 0x719adc | (register, 0x5000, 4) = float_sub((ram, 0xd9ec60, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec60, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x719ae4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 466 | 0x719ae4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 467 | 0x719ae4 | (unique, 0x10000381, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000381, 8) | (unique, 0xc000, 8) | inferred |
| 468 | 0x719aec | (register, 0x5000, 4) = float_sub((ram, 0xd9ec64, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd9ec64, 4), (register, 0x5000, 4) | inferred |
| 469 | 0x719af0 | (ram, 0xd9ec60, 8) = piece((ram, 0xd9ec64, 4), (ram, 0xd9ec60, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec64, 4), (ram, 0xd9ec60, 4) | inferred |
| 470 | 0x719af0 | (ram, 0xd9ec64, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec64, 4) | (register, 0x5000, 4) | inferred |
| 471 | 0x719af0 | (ram, 0xd9ec60, 4) = copy((register, 0x5000, 4)) | (ram, 0xd9ec60, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x719af4 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 473 | 0x719af4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 474 | 0x719af4 | (unique, 0x10000389, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000389, 8) | (unique, 0xc000, 8) | inferred |
| 475 | 0x719af8 | (register, 0x5000, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 476 | 0x719b00 | (ram, 0xd9ec60, 8) = phi((ram, 0xd9ec60, 8), (ram, 0xd9ec60, 8)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (ram, 0xd9ec60, 8) | inferred |
| 477 | 0x719b00 | (ram, 0xd9ec68, 4) = phi((ram, 0xd9ec68, 4), (register, 0x5000, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (register, 0x5000, 4) | inferred |
| 478 | 0x719b04 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 479 | 0x719b04 | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x2a0, 4) | inferred |
| 480 | 0x719b04 | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x2a0, 4) | inferred |
| 481 | 0x719b04 | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x2a0, 4) | inferred |
| 482 | 0x719b04 | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x2a0, 4) | inferred |
| 483 | 0x719b04 | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x2a0, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x2a0, 4) | inferred |
| 484 | 0x719b04 | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x2a0, 4) | inferred |
| 485 | 0x719b04 | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x2a0, 4) | inferred |
| 486 | 0x719b04 | (ram, 0xd9ec48, 8) = indirect((ram, 0xd9ec48, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec48, 8) | (ram, 0xd9ec48, 8), (const, 0x2a0, 4) | inferred |
| 487 | 0x719b04 | (ram, 0xd9ec50, 4) = indirect((ram, 0xd9ec50, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec50, 4) | (ram, 0xd9ec50, 4), (const, 0x2a0, 4) | inferred |
| 488 | 0x719b04 | (ram, 0xd9ec54, 8) = indirect((ram, 0xd9ec54, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec54, 8) | (ram, 0xd9ec54, 8), (const, 0x2a0, 4) | inferred |
| 489 | 0x719b04 | (ram, 0xd9ec5c, 4) = indirect((ram, 0xd9ec5c, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec5c, 4) | (ram, 0xd9ec5c, 4), (const, 0x2a0, 4) | inferred |
| 490 | 0x719b04 | (ram, 0xd9ec60, 8) = indirect((ram, 0xd9ec60, 8), (const, 0x2a0, 4)) | (ram, 0xd9ec60, 8) | (ram, 0xd9ec60, 8), (const, 0x2a0, 4) | inferred |
| 491 | 0x719b04 | (ram, 0xd9ec68, 4) = indirect((ram, 0xd9ec68, 4), (const, 0x2a0, 4)) | (ram, 0xd9ec68, 4) | (ram, 0xd9ec68, 4), (const, 0x2a0, 4) | inferred |
| 492 | 0x719b0c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 493 | 0x719b0c | (ram, 0xd9ec20, 8) = indirect((ram, 0xd9ec20, 8), (const, 0x2a3, 4)) | (ram, 0xd9ec20, 8) | (ram, 0xd9ec20, 8), (const, 0x2a3, 4) | inferred |
| 494 | 0x719b0c | (ram, 0xd9ec28, 4) = indirect((ram, 0xd9ec28, 4), (const, 0x2a3, 4)) | (ram, 0xd9ec28, 4) | (ram, 0xd9ec28, 4), (const, 0x2a3, 4) | inferred |
| 495 | 0x719b0c | (ram, 0xd9ec2c, 8) = indirect((ram, 0xd9ec2c, 8), (const, 0x2a3, 4)) | (ram, 0xd9ec2c, 8) | (ram, 0xd9ec2c, 8), (const, 0x2a3, 4) | inferred |
| 496 | 0x719b0c | (ram, 0xd9ec34, 4) = indirect((ram, 0xd9ec34, 4), (const, 0x2a3, 4)) | (ram, 0xd9ec34, 4) | (ram, 0xd9ec34, 4), (const, 0x2a3, 4) | inferred |
| 497 | 0x719b0c | (ram, 0xd9ec38, 1) = indirect((ram, 0xd9ec38, 1), (const, 0x2a3, 4)) | (ram, 0xd9ec38, 1) | (ram, 0xd9ec38, 1), (const, 0x2a3, 4) | inferred |
| 498 | 0x719b0c | (ram, 0xd9ec3c, 8) = indirect((ram, 0xd9ec3c, 8), (const, 0x2a3, 4)) | (ram, 0xd9ec3c, 8) | (ram, 0xd9ec3c, 8), (const, 0x2a3, 4) | inferred |
| 499 | 0x719b0c | (ram, 0xd9ec44, 4) = indirect((ram, 0xd9ec44, 4), (const, 0x2a3, 4)) | (ram, 0xd9ec44, 4) | (ram, 0xd9ec44, 4), (const, 0x2a3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7197f4\n0x719810"]
    BB1["Block 1\n0x719814\n0x719888"]
    BB2["Block 2\n0x71988c\n0x7198a4"]
    BB3["Block 3\n0x7198a8\n0x7198f0"]
    BB4["Block 4\n0x7198f4\n0x71990c"]
    BB5["Block 5\n0x71990c\n0x71990c"]
    BB6["Block 6\n0x71990c\n0x719958"]
    BB7["Block 7\n0x71995c\n0x71997c"]
    BB8["Block 8\n0x719980\n0x719998"]
    BB9["Block 9\n0x719998\n0x719998"]
    BB10["Block 10\n0x719998\n0x7199e4"]
    BB11["Block 11\n0x7199e8\n0x719a08"]
    BB12["Block 12\n0x719a0c\n0x719a24"]
    BB13["Block 13\n0x719a24\n0x719a24"]
    BB14["Block 14\n0x719a24\n0x719a70"]
    BB15["Block 15\n0x719a74\n0x719a94"]
    BB16["Block 16\n0x719a98\n0x719ab0"]
    BB17["Block 17\n0x719ab0\n0x719ab0"]
    BB18["Block 18\n0x719ab0\n0x719afc"]
    BB19["Block 19\n0x719b00\n0x719b14"]
    BB20["Block 20\n0x719b18\n0x719b24"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7197f4 | 0x719810 | 0 | 2 |
| 1 | 0x719814 | 0x719888 | 1 | 2 |
| 2 | 0x71988c | 0x7198a4 | 1 | 1 |
| 3 | 0x7198a8 | 0x7198f0 | 2 | 2 |
| 4 | 0x7198f4 | 0x71990c | 1 | 2 |
| 5 | 0x71990c | 0x71990c | 1 | 1 |
| 6 | 0x71990c | 0x719958 | 2 | 1 |
| 7 | 0x71995c | 0x71997c | 2 | 2 |
| 8 | 0x719980 | 0x719998 | 1 | 2 |
| 9 | 0x719998 | 0x719998 | 1 | 1 |
| 10 | 0x719998 | 0x7199e4 | 2 | 1 |
| 11 | 0x7199e8 | 0x719a08 | 2 | 2 |
| 12 | 0x719a0c | 0x719a24 | 1 | 2 |
| 13 | 0x719a24 | 0x719a24 | 1 | 1 |
| 14 | 0x719a24 | 0x719a70 | 2 | 1 |
| 15 | 0x719a74 | 0x719a94 | 2 | 2 |
| 16 | 0x719a98 | 0x719ab0 | 1 | 2 |
| 17 | 0x719ab0 | 0x719ab0 | 1 | 1 |
| 18 | 0x719ab0 | 0x719afc | 2 | 1 |
| 19 | 0x719b00 | 0x719b14 | 2 | 1 |
| 20 | 0x719b18 | 0x719b24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7197f4\n0x719813"]
    BB1["Block 1\n0x719814\n0x71988b"]
    BB2["Block 2\n0x71988c\n0x7198a7"]
    BB3["Block 3\n0x7198a8\n0x7198f3"]
    BB4["Block 4\n0x7198f4\n0x71995b"]
    BB5["Block 5\n0x71995c\n0x71997f"]
    BB6["Block 6\n0x719980\n0x7199e7"]
    BB7["Block 7\n0x7199e8\n0x719a0b"]
    BB8["Block 8\n0x719a0c\n0x719a73"]
    BB9["Block 9\n0x719a74\n0x719a97"]
    BB10["Block 10\n0x719a98\n0x719aff"]
    BB11["Block 11\n0x719b00\n0x719b17"]
    BB12["Block 12\n0x719b18\n0x719b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7197f4 | 0x719813 | 8 |
| 1 | 0x719814 | 0x71988b | 30 |
| 2 | 0x71988c | 0x7198a7 | 7 |
| 3 | 0x7198a8 | 0x7198f3 | 19 |
| 4 | 0x7198f4 | 0x71995b | 26 |
| 5 | 0x71995c | 0x71997f | 9 |
| 6 | 0x719980 | 0x7199e7 | 26 |
| 7 | 0x7199e8 | 0x719a0b | 9 |
| 8 | 0x719a0c | 0x719a73 | 26 |
| 9 | 0x719a74 | 0x719a97 | 9 |
| 10 | 0x719a98 | 0x719aff | 26 |
| 11 | 0x719b00 | 0x719b17 | 6 |
| 12 | 0x719b18 | 0x719b27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 7 | 8 |
| 11 | 12 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAnimOffsetForEnterOrExitVehicle["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> SetAnimOffsetForEnterOrExitVehicle
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimationBlockIndex_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimationBlockIndex_callee
    RequestModel_callee["RequestModel"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| LoadAllRequestedModels_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| AddAnimBlockRef_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| AddAnimBlockRef_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| UncompressAnimation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| UncompressAnimation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| UncompressAnimation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| UncompressAnimation_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| GetAnimAssociation_callee
    UncompressAnimation_callee["UncompressAnimation"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| UncompressAnimation_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| RemoveAnimBlockRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    SetAnimOffsetForEnterOrExitVehicle -->|"call"| RemoveAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x329830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x71981c` | No | Yes | GetAnimationBlockIndex |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x71982c` | No | Yes | GetAnimationBlockIndex |
| `RequestModel` | `CStreaming` | `0x322000` | `0x719840` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x71984c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x719854` | No | Yes | LoadAllRequestedModels |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x71985c` | No | Yes | AddAnimBlockRef |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x719864` | No | Yes | AddAnimBlockRef |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x719870` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x71987c` | No | Yes | UncompressAnimation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x7198d8` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x7198e4` | No | Yes | UncompressAnimation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x719964` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x719970` | No | Yes | UncompressAnimation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x7199f0` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x7199fc` | No | Yes | UncompressAnimation |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x719a7c` | No | Yes | GetAnimAssociation |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x719a88` | No | Yes | UncompressAnimation |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x719b04` | No | Yes | RemoveAnimBlockRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x719b0c` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945cc8` | — | — | DATA | No | Yes |
| `0x32983c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881880` | — | — | INDIRECTION | No | Yes |
| `0x8f5cf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

