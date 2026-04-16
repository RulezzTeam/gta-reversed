# Function: `ScanSectorList`

> **Qualified Name:** `CRenderer::ScanSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5e50` |
| **Signature** | `void ScanSectorList(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x5f5e50` .. `0x5f6247` |

## Function Metadata

**Comment:**

Renderer.cpp:2012
DWARF DIE: a843b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5e50
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanSectorList(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetupEntityVisibility @ 0x5f6490 | CRenderer
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddEntityToRenderList @ 0x5f63dc | CRenderer
 * CALLEE: GetIsOnScreen @ 0x324f50 | CEntity
 * CALLEE: IsEntityOccluded @ 0x31bc90 | CEntity
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: int * | int
 * TYPE: ulong | ulong
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: VisibilityState | VisibilityState
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Renderer.cpp:2012
   DWARF DIE: a843b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanSectorList(Int32 BlockX,Int32 BlockY)

{
  ulong uVar1;
  uint uVar2;
  CSimpleTransform *pCVar3;
  CEntity *pEntity;
  long lVar4;
  bool bVar5;
  bool bVar6;
  VisibilityState VVar7;
  uint uVar8;
  CFlags CVar9;
  CMatrix *pCVar10;
  undefined8 *puVar11;
  ulong uVar12;
  int *piVar13;
  int iVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float local_74;
  
                    /* Unresolved local var: bool bPrioritySector@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CPtrList * * ppPtrListArray@[???]
                       Unresolved local var: float distance@[???]
                       Unresolved local var: VisibilityState visState@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float sectorCentreX@[???]
                       Unresolved local var: float sectorCentreY@[???]
                       Unresolved local var: float diffX@[???]
                       Unresolved local var: float diffY@[???] */
  uVar18 = NEON_fmov(0x41c80000,4);
  uVar15 = NEON_scvtf(CONCAT44(BlockY + -0x3c,BlockX + -0x3c),4);
  fVar16 = ((float)uVar18 + (float)uVar15 * 50.0) - ms_vecCameraPosition.super_RwV3d.x;
  fVar17 = ((float)((ulong)uVar18 >> 0x20) + (float)((ulong)uVar15 >> 0x20) * 50.0) -
           ms_vecCameraPosition.super_RwV3d.y;
  if (10000.0 <= fVar16 * fVar16 + fVar17 * fVar17) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float angle@[???] */
                    /* Begin: inline float ATan2(float y, float x) */
    fVar16 = atan2f(-fVar16,fVar17);
    fVar16 = CGeneral::LimitRadianAngle(fVar16 - ms_fCameraHeading);
    bVar5 = ABS(fVar16) < 0.36;
  }
  else {
    bVar5 = true;
  }
                    /* Begin: inline void ConstructPtrList(Int32 BlockX, Int32 BlockY)
                       Unresolved local var: CRepeatSector * pRSector@[???]
                       Unresolved local var: CPtrList * * ppPtrList@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar12 = (ulong)(BlockX & 0xfU | (BlockY & 0xfU) << 4);
  PC_Scratch._16_8_ = CWorld::ms_aRepeatSectors + uVar12;
  if (((BlockY < 0x78) && (BlockX < 0x78)) && (-1 < (BlockY | BlockX))) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar8 = BlockX & (BlockX >> 0x1f ^ 0xffffffffU);
    uVar2 = BlockY & (BlockY >> 0x1f ^ 0xffffffffU);
    if (0x76 < (int)uVar8) {
      uVar8 = 0x77;
    }
    if (0x76 < (int)uVar2) {
      uVar2 = 0x77;
    }
    uVar1 = (ulong)(uVar8 + uVar2 * 0x78);
    PC_Scratch._0_8_ = CWorld::ms_aSectors + uVar1;
    PC_Scratch._32_8_ = uVar1 * 0x10 + 0xcdcb28;
  }
  else {
    PC_Scratch._32_8_ = 0;
    PC_Scratch[0] = 0;
    PC_Scratch[1] = 0;
  }
  lVar4 = uVar12 * 0x18;
  PC_Scratch._24_8_ = lVar4 + 0xd14f28;
  PC_Scratch._8_8_ = lVar4 + 0xd14f30;
  piVar13 = PC_Scratch;
  iVar14 = 4;
  puVar11 = (undefined8 *)PC_Scratch._0_8_;
  if (PC_Scratch._0_8_ != 0) goto LAB_005f6200;
LAB_005f61ec:
  do {
    if (iVar14 == 0) {
      return;
    }
    piVar13 = piVar13 + 2;
    puVar11 = *(undefined8 **)piVar13;
    iVar14 = iVar14 + -1;
  } while (puVar11 == (undefined8 *)0x0);
LAB_005f6200:
  puVar11 = (undefined8 *)*puVar11;
joined_r0x005f6204:
  if (puVar11 == (undefined8 *)0x0) goto LAB_005f61ec;
  pEntity = (CEntity *)*puVar11;
  puVar11 = (undefined8 *)puVar11[1];
  if (pEntity->m_nScanCode == CWorld::ms_nCurrentScanCode) goto switchD_005f6028_default;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
  pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
  pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xfffffffffffdffff);
  VVar7 = SetupEntityVisibility(pEntity,&local_74);
  switch(VVar7) {
  case ENTITY_INVISIBLE:
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
    if (((byte)pEntity->m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar8 = (*CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->_vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
      if (((ulong)uVar8 != 0) && ((*(ushort *)((ulong)uVar8 + 0x2c) & 0x7000 | 0x800) == 0x2800))
      goto switchD_005f6028_caseD_2;
    }
    break;
  case ENTITY_VISIBLE:
    AddEntityToRenderList(pEntity,local_74);
    goto joined_r0x005f6204;
  case ENTITY_OFFSCREEN:
switchD_005f6028_caseD_2:
    CVar9 = pEntity->m_nFlags;
    pEntity->m_nFlags = (CFlags)((ulong)CVar9 | 0x20000);
    if ((CVar9._0_4_ >> 0x15 & 1) != 0) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: float DistNotVisible@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      pCVar3 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar10->tx;
      }
      fVar17 = ms_vecCameraPosition.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      fVar16 = 30.0;
      if ((((byte)pEntity->m_info & 7) == 2) &&
         (fVar16 = 30.0, (pEntity[0xe].m_nFlags.bdummy & 0x100) != 0)) {
        fVar16 = 200.0;
      }
      if ((((-fVar16 < fVar17) && (fVar17 < fVar16)) &&
          (fVar17 = ms_vecCameraPosition.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y,
          -fVar16 < fVar17)) && ((fVar17 < fVar16 && (ms_nNoOfInVisibleEntities < 0x95)))) {
        ms_aInVisibleEntityPtrs[ms_nNoOfInVisibleEntities] = (u_native)pEntity;
        ms_nNoOfInVisibleEntities = ms_nNoOfInVisibleEntities + 1;
        goto joined_r0x005f6204;
      }
    }
    break;
  case ENTITY_STREAM_MODEL:
    if (((CStreaming::ms_disableStreaming != false) ||
        (bVar6 = CEntity::GetIsOnScreen(pEntity), !bVar6)) || (ms_bInTheSky != false)) break;
                    /* Begin: lexical_block_2_4
                       Unresolved local var: bool bPriorityEntity@[???]
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    bVar6 = bVar5;
    if (CStreaming::ms_aInfoForModel[pEntity->m_nModelIndex].m_status == '\x01') {
LAB_005f61b4:
                    /* Begin: inline int32 GetNumberModelsRequested(void) */
      if (((!bVar6) && (m_loadingPriority != false)) && (0 < CStreaming::ms_numModelsRequested))
      break;
    }
    else {
      bVar6 = CEntity::IsEntityOccluded(pEntity);
      if (!(bool)(bVar5 & !bVar6)) {
        bVar6 = false;
        goto LAB_005f61b4;
      }
      m_loadingPriority = true;
    }
    CStreaming::RequestModel((int)pEntity->m_nModelIndex,0);
    goto joined_r0x005f6204;
  }
switchD_005f6028_default:
  goto joined_r0x005f6204;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5e90` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4000, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 1 | `0x5f5e90` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4008, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 2 | `0x5f5e90` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3 | `0x5f5e9c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x5f5ea4` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x5f5eac` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 6 | `0x5f5eac` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 7 | `0x5f5eac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 8 | `0x5f5eac` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 9 | `0x5f5eac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x5f5eac` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100003a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x5f5eac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5f5eac` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x5f5eac` | **INT_RIGHT** | `(unique, 0x100003a7, 8)` | `(unique, 0x100003e0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x5f5eac` | **INT_RIGHT** | `(unique, 0x100003af, 8)` | `(unique, 0x100003e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x5f5eac` | **CAST** | `(unique, 0x100003e0, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 16 | `0x5f5eac` | **CAST** | `(unique, 0x100003e8, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 17 | `0x5f5eb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (ram, 0xccf8d0, 4)` | Floating-point subtraction |
| 18 | `0x5f5eb4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (ram, 0xccf8d4, 4)` | Floating-point subtraction |
| 19 | `0x5f5eb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 20 | `0x5f5eb8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 21 | `0x5f5ebc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 22 | `0x5f5ec0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c4000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 23 | `0x5f5ec4` | **CBRANCH** | `` | `(ram, 0x5f5ed0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f5ec8` | **COPY** | `(unique, 0x1000010b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x5f5ecc` | **BRANCH** | `` | `(ram, 0x5f5f04, 1)` | Unconditional jump to target address |
| 26 | `0x5f5ed0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 27 | `0x5f5ed8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5024, 4)` | Direct function call |
| 28 | `0x5f5ed8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f5ed8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f5ed8` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f5ee8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xccf8dc, 4)` | Floating-point subtraction |
| 44 | `0x5f5eec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 45 | `0x5f5eec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f5eec` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f5eec` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f5eec` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f5eec` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f5eec` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f5eec` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f5eec` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f5eec` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f5eec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f5eec` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f5eec` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f5eec` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f5eec` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f5eec` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f5ef8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 61 | `0x5f5efc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3eb851ec, 4)` | Floating-point less-than |
| 62 | `0x5f5f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5f5f04` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f5f04` | **MULTIEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x1000010b, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5f5f0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 74 | `0x5f5f14` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x1000005e, 4)` | Bitwise OR |
| 75 | `0x5f5f14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x5f5f14` | **INT_LEFT** | `(unique, 0x1000005e, 4)` | `(unique, 0x100000c5, 4), (const, 0x4, 4)` | Left bit shift |
| 77 | `0x5f5f14` | **INT_AND** | `(unique, 0x100000c5, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 78 | `0x5f5f1c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f5f1c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5f5f20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 81 | `0x5f5f20` | **CBRANCH** | `` | `(ram, 0x5f5f8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5f5f28` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 83 | `0x5f5f28` | **CBRANCH** | `` | `(ram, 0x5f5f8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5f5f2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 85 | `0x5f5f30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 86 | `0x5f5f30` | **CBRANCH** | `` | `(ram, 0x5f5f8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f5f38` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer multiplication |
| 88 | `0x5f5f40` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 89 | `0x5f5f40` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 90 | `0x5f5f40` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 91 | `0x5f5f4c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 92 | `0x5f5f4c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 93 | `0x5f5f4c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 94 | `0x5f5f54` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100003f0, 4)` | Signed integer less-than (<) |
| 95 | `0x5f5f54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5f5f54` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 97 | `0x5f5f54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5f5f54` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 99 | `0x5f5f5c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100003f4, 4)` | Signed integer less-than (<) |
| 100 | `0x5f5f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5f5f5c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 102 | `0x5f5f5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5f5f5c` | **CAST** | `(unique, 0x100003f4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 104 | `0x5f5f60` | **INT_ADD** | `(ram, 0xe2d650, 8)` | `(unique, 0x51700, 8), (const, 0xd14f28, 8)` | Integer addition |
| 105 | `0x5f5f74` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 106 | `0x5f5f74` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 107 | `0x5f5f78` | **INT_ADD** | `(ram, 0xe2d640, 8)` | `(unique, 0x51700, 8), (const, 0xd14f30, 8)` | Integer addition |
| 108 | `0x5f5f7c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5f5f7c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x10, 8)` | Integer multiplication |
| 110 | `0x5f5f7c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f5f7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000012f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5f5f84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0xb900, 8), (const, 0xcdcb28, 8)` | Integer addition |
| 113 | `0x5f5f88` | **BRANCH** | `` | `(ram, 0x5f5fb4, 1)` | Unconditional jump to target address |
| 114 | `0x5f5fa0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x5f5fac` | **PIECE** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)` | Concatenate two values into a larger one |
| 116 | `0x5f5fac` | **COPY** | `(ram, 0xe2d638, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5f5fac` | **COPY** | `(ram, 0xe2d63c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x5f5fb4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f5fb4` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(unique, 0x22800, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5f5fc8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f5fd8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| 122 | `0x5f5fe0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 123 | `0x5f5fe8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 124 | `0x5f5ff0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xe2d638, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x5f5ff0` | **CBRANCH** | `` | `(ram, 0x5f6200, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5f5ff0` | **COPY** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003f8, 8)` | Direct copy/assignment of a value |
| 127 | `0x5f5ff0` | **CAST** | `(unique, 0x100003f8, 8)` | `(ram, 0xe2d638, 8)` | Type cast without changing bit representation |
| 128 | `0x5f5ff8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5f5ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5f5ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000365, 2)` | Store value to memory address |
| 131 | `0x5f5ffc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(unique, 0x1000034e, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(unique, 0x1000034f, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(unique, 0x10000353, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(unique, 0x10000357, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(unique, 0x1000035b, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(unique, 0x1000035f, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(unique, 0x10000363, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(unique, 0x10000364, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000365, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(unique, 0x10000367, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(unique, 0x1000036f, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(unique, 0x10000377, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(unique, 0x1000037f, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f5ffc` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(unique, 0x10000387, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f5ffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f6000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f6008` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000420, 8), (const, 0xfffffffffffdffff, 8)` | Bitwise AND |
| 148 | `0x5f6008` | **CAST** | `(unique, 0x10000420, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 149 | `0x5f600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000428, 8)` | Store value to memory address |
| 150 | `0x5f600c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f600c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f600c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f600c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f600c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f600c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f600c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f600c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f600c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f600c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f600c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f600c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f600c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f600c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f600c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5f600c` | **CAST** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 166 | `0x5f6010` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f6490, 8), (unique, 0x48400, 8), (unique, 0x23700, 8)` | Direct function call |
| 167 | `0x5f6010` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000034a, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5f6010` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5f6010` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5f6010` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5f6010` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5f6010` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f6010` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f6010` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f6010` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f6010` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f6010` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f6010` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f6010` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f6010` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f6010` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f6028` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 183 | `0x5f602c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x5f602c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f6030` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000431, 1), (const, 0x7, 1)` | Bitwise AND |
| 186 | `0x5f6030` | **CAST** | `(unique, 0x10000431, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 187 | `0x5f6034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 188 | `0x5f6038` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5f603c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 190 | `0x5f603c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x5f603c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5f6040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x5f6040` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5f6040` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x5f6044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 196 | `0x5f6044` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5f6048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x5f6048` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5f604c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 200 | `0x5f604c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x5f604c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f604c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f604c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f604c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f604c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f604c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f604c` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f604c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f604c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f604c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f604c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f604c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f604c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f604c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f604c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f6050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x5f6050` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5f6054` | **INT_ADD** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 219 | `0x5f6054` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 220 | `0x5f6054` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 221 | `0x5f605c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 222 | `0x5f6060` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 223 | `0x5f6064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 224 | `0x5f6068` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5f606c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x5f606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f606c` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5f606c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5f6070` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000043a, 8), (const, 0x20000, 8)` | Bitwise OR |
| 243 | `0x5f6070` | **CAST** | `(unique, 0x1000043a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 244 | `0x5f6074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000442, 8)` | Store value to memory address |
| 245 | `0x5f6074` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f6074` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f6074` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f6074` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f6074` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f6074` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f6074` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f6074` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f6074` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f6074` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f6074` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f6074` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f6074` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5f6074` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f6074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5f6074` | **CAST** | `(unique, 0x10000442, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 261 | `0x5f6078` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x5f6078` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 263 | `0x5f6078` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x5f6078` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5f6078` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x5f607c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x5f607c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5f607c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5f6080` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5f6080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5f6084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x5f6084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5f608c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5f6090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x5f6094` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x5f6094` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bb, 8), (unique, 0x100003c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5f6094` | **COPY** | `(unique, 0x100003bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 278 | `0x5f6094` | **COPY** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000044a, 8)` | Direct copy/assignment of a value |
| 279 | `0x5f6094` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 280 | `0x5f6098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 281 | `0x5f6098` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f6098` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5f6098` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5f609c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000452, 1), (const, 0x7, 1)` | Bitwise AND |
| 285 | `0x5f609c` | **CAST** | `(unique, 0x10000452, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 286 | `0x5f60a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 287 | `0x5f60a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 288 | `0x5f60ac` | **CBRANCH** | `` | `(ram, 0x5f60bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5f60ac` | **COPY** | `(unique, 0x100003d3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 290 | `0x5f60b0` | **LOAD** | `(unique, 0x100003b7, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 291 | `0x5f60b0` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x5f60b0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5f60b0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5f60b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c0, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x5f60b4` | **INT_AND** | `(unique, 0x100000c0, 1)` | `(unique, 0x100003b7, 4), (const, 0x100, 4)` | Bitwise AND |
| 296 | `0x5f60b8` | **CBRANCH** | `` | `(ram, 0x5f60bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5f60b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 298 | `0x5f60b8` | **COPY** | `(unique, 0x100003d7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 299 | `0x5f60b8` | **COPY** | `(unique, 0x100003db, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 300 | `0x5f60bc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 301 | `0x5f60bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003db...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5f60c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 303 | `0x5f60c4` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5f60c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 305 | `0x5f60cc` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5f60d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x5f60d4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5f60d4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5f60d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5f60d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xccf8d4, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 311 | `0x5f60e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 312 | `0x5f60e0` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x5f60e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 314 | `0x5f60e8` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 315 | `0x5f60fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xccf8ec, 4), (const, 0x95, 4)` | Signed integer less-than (<) |
| 316 | `0x5f60fc` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 317 | `0x5f6108` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8ec, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x5f610c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000453, 8)` | Store value to memory address |
| 319 | `0x5f610c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f610c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f610c` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f610c` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f610c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f610c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f610c` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f610c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f610c` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f610c` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f610c` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f610c` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f610c` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f610c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xcd3940, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5f610c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x5f610c` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 335 | `0x5f6118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xccf8ec, 4), (const, 0x1, 4)` | Integer addition |
| 336 | `0x5f6130` | **CALL** | `` | `(ram, 0x5f63dc, 8), (unique, 0x48400, 8), (stack, 0xffffffffffffff8c, 4)` | Direct function call |
| 337 | `0x5f6130` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f6130` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f6130` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f6130` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f6130` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f6130` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f6130` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f6130` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f6130` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f6130` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f6130` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f6130` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f6130` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f6130` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f6130` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5f6140` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9f2180, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 353 | `0x5f6140` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5f6148` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324f50, 8), (unique, 0x48400, 8)` | Direct function call |
| 355 | `0x5f6148` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f6148` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f6148` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f6148` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f6148` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5f6148` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5f6148` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5f6148` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5f6148` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5f6148` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f6148` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f6148` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5f6148` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f6148` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5f6148` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f614c` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x100003a1, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5f614c` | **BOOL_NEGATE** | `(unique, 0x100003a1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 372 | `0x5f615c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd3df1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 373 | `0x5f615c` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5f6164` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x5f6164` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x5f6164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5f6174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x5f6174` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5f6174` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x5f6174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5f6178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 382 | `0x5f6180` | **CBRANCH** | `` | `(ram, 0x5f61b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x5f6180` | **COPY** | `(unique, 0x100003df, 1)` | `(unique, 0x10000107, 1)` | Direct copy/assignment of a value |
| 384 | `0x5f6188` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bc90, 8), (unique, 0x48400, 8)` | Direct function call |
| 385 | `0x5f6188` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f6188` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f6188` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f6188` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5f6188` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f6188` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f6188` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f6188` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f6188` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f6188` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f6188` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5f6188` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f6188` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f6188` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f6188` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5f618c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 401 | `0x5f6190` | **INT_AND** | `(unique, 0x10000105, 1)` | `(unique, 0x10000107, 1), (unique, 0x3f800, 1)` | Bitwise AND |
| 402 | `0x5f6198` | **CBRANCH** | `` | `(ram, 0x5f61b0, 1), (unique, 0x100003a3, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5f6198` | **BOOL_NEGATE** | `(unique, 0x100003a3, 1)` | `(unique, 0x10000430, 1)` | Boolean NOT (logical negation) |
| 404 | `0x5f6198` | **CAST** | `(unique, 0x10000430, 1)` | `(unique, 0x10000105, 1)` | Type cast without changing bit representation |
| 405 | `0x5f61a8` | **COPY** | `(ram, 0xcd3df0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 406 | `0x5f61ac` | **BRANCH** | `` | `(ram, 0x5f61dc, 1)` | Unconditional jump to target address |
| 407 | `0x5f61b0` | **COPY** | `(unique, 0x1000010a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 408 | `0x5f61b4` | **CBRANCH** | `` | `(ram, 0x5f61dc, 1), (unique, 0x100003a4, 1)` | Conditional branch based on boolean condition |
| 409 | `0x5f61b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5f61b4` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5f61b4` | **MULTIEQUAL** | `(unique, 0x10000108, 1)` | `(unique, 0x100003df, 1), (unique, 0x1000010a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5f61b4` | **BOOL_NEGATE** | `(unique, 0x100003a4, 1)` | `(unique, 0x10000108, 1)` | Boolean NOT (logical negation) |
| 426 | `0x5f61c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd3df0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 427 | `0x5f61c4` | **CBRANCH** | `` | `(ram, 0x5f61dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 428 | `0x5f61d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (ram, 0xa729d8, 4)` | Signed integer less-than (<) |
| 429 | `0x5f61d8` | **CBRANCH** | `` | `(ram, 0x5f621c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 430 | `0x5f61dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x5f61dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5f61dc` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5f61dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5f61e4` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 448 | `0x5f61e4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 449 | `0x5f61e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5f61e4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5f61e4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5f61e4` | **INDIRECT** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5f61e4` | **INDIRECT** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5f61e4` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5f61e4` | **INDIRECT** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5f61e4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5f61e4` | **INDIRECT** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5f61e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5f61e4` | **INDIRECT** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5f61e4` | **INDIRECT** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5f61e4` | **INDIRECT** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5f61e4` | **INDIRECT** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5f61e4` | **INDIRECT** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5f61ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 465 | `0x5f61ec` | **CBRANCH** | `` | `(ram, 0x5f6224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5f61ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5f61ec` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5f61ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x1000034a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (unique, 0x1000034e, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (unique, 0x1000034f, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (unique, 0x10000353, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (unique, 0x10000357, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (unique, 0x1000035b, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (unique, 0x1000035f, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (unique, 0x10000363, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (unique, 0x10000364, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000365, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (unique, 0x10000367, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (unique, 0x1000036f, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8), (unique, 0x10000377, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (unique, 0x1000037f, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5f61ec` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8), (unique, 0x10000387, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5f61f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5f61f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 485 | `0x5f61f4` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 486 | `0x5f61f8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 487 | `0x5f61fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 488 | `0x5f61fc` | **CBRANCH** | `` | `(ram, 0x5f61ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 489 | `0x5f6200` | **LOAD** | `(unique, 0x10000408, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 490 | `0x5f6200` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003cb, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5f6200` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5f6200` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5f6200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(register, 0x4048, 8), (ram, 0xe2d648, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5f6200` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(register, 0x4060, 8), (ram, 0xe2d658, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5f6200` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 509 | `0x5f6204` | **INT_EQUAL** | `(unique, 0x10000349, 1)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 510 | `0x5f6204` | **CBRANCH** | `` | `(ram, 0x5f61ec, 1), (unique, 0x10000349, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000341, 8)` | `(unique, 0x48700, 8), (register, 0x40d8, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000034a, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000034e, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000353, 4)` | `(ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000357, 4)` | `(ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000035f, 4)` | `(ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000363, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000364, 1)` | `(ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000365, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000367, 8)` | `(ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000036f, 8)` | `(ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000377, 8)` | `(ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x1000037f, 8)` | `(ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5f6204` | **MULTIEQUAL** | `(unique, 0x10000387, 8)` | `(ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5f6208` | **LOAD** | `(unique, 0x10000410, 8)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 528 | `0x5f6208` | **LOAD** | `(unique, 0x10000418, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 529 | `0x5f6208` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x10000341, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x5f6208` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 531 | `0x5f6208` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 532 | `0x5f6210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 533 | `0x5f6210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5f6214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000365, 2)` | Integer equality comparison (==) |
| 535 | `0x5f6218` | **CBRANCH** | `` | `(ram, 0x5f5ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x5f621c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000034a, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(unique, 0x1000034e, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(unique, 0x1000034f, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 4)` | `(unique, 0x10000353, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xccf8d4, 4)` | `(unique, 0x10000357, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(unique, 0x1000035b, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xccf8ec, 4)` | `(unique, 0x1000035f, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(unique, 0x10000363, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xcd3df1, 1)` | `(unique, 0x10000364, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000365, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xe2d638, 8)` | `(unique, 0x10000367, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xe2d640, 8)` | `(unique, 0x1000036f, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xe2d648, 8)` | `(unique, 0x10000377, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xe2d650, 8)` | `(unique, 0x1000037f, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x5f621c` | **MULTIEQUAL** | `(ram, 0xe2d658, 8)` | `(unique, 0x10000387, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5f6244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 552 | `0x5f6244` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 553 | `0x5f6244` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 554 | `0x5f6244` | **COPY** | `(ram, 0xccf8d0, 4)` | `(ram, 0xccf8d0, 4)` | Direct copy/assignment of a value |
| 555 | `0x5f6244` | **COPY** | `(ram, 0xccf8d4, 4)` | `(ram, 0xccf8d4, 4)` | Direct copy/assignment of a value |
| 556 | `0x5f6244` | **COPY** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4)` | Direct copy/assignment of a value |
| 557 | `0x5f6244` | **COPY** | `(ram, 0xccf8ec, 4)` | `(ram, 0xccf8ec, 4)` | Direct copy/assignment of a value |
| 558 | `0x5f6244` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 559 | `0x5f6244` | **COPY** | `(ram, 0xcd3df1, 1)` | `(ram, 0xcd3df1, 1)` | Direct copy/assignment of a value |
| 560 | `0x5f6244` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 561 | `0x5f6244` | **COPY** | `(ram, 0xe2d638, 8)` | `(ram, 0xe2d638, 8)` | Direct copy/assignment of a value |
| 562 | `0x5f6244` | **COPY** | `(ram, 0xe2d640, 8)` | `(ram, 0xe2d640, 8)` | Direct copy/assignment of a value |
| 563 | `0x5f6244` | **COPY** | `(ram, 0xe2d648, 8)` | `(ram, 0xe2d648, 8)` | Direct copy/assignment of a value |
| 564 | `0x5f6244` | **COPY** | `(ram, 0xe2d650, 8)` | `(ram, 0xe2d650, 8)` | Direct copy/assignment of a value |
| 565 | `0x5f6244` | **COPY** | `(ram, 0xe2d658, 8)` | `(ram, 0xe2d658, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (unique, 0x1000034a, 4) | ? | — | 2571 | 3291 | 720 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2569 | 2584 | 15 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2569 | 2570 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2570 | 2584 | 14 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2577 | 2584 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 925 | 2582 | 1657 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2576 | 2582 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2581 | 3291 | 710 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2575 | 3291 | 716 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2572 | 2581 | 9 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2573 | 2580 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2579 | 2581 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2574 | 2580 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2574 | 3291 | 717 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2577 | 2583 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2583 | 3291 | 708 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2581 | 3291 | 710 |
| fVar17 | (register, 0x5020, 4) | ? | — | 760 | 2516 | 1756 |
| fVar17 | (register, 0x5020, 4) | ? | — | 838 | 2535 | 1697 |
| fVar17 | (register, 0x5024, 4) | ? | — | 103 | 534 | 431 |
| uVar18 | (register, 0x5040, 8) | ? | — | 81 | 3343 | 3262 |
| uVar15 | (register, 0x5000, 8) | ? | — | 87 | 3342 | 3255 |
| fVar16 | (unique, 0x100003d3, 4) | ? | — | 2479 | 3338 | 859 |
| fVar16 | (unique, 0x100003d7, 4) | ? | — | 2479 | 3339 | 860 |
| fVar16 | (unique, 0x100003db, 4) | ? | — | 2479 | 3340 | 861 |
| fVar16 | (register, 0x5000, 4) | ? | — | 534 | 544 | 10 |
| fVar16 | (register, 0x5000, 4) | ? | — | 550 | 558 | 8 |
| fVar16 | (register, 0x5000, 4) | ? | — | 792 | 2535 | 1743 |
| fVar16 | (register, 0x5020, 4) | ? | — | 102 | 523 | 421 |
| piVar13 | (unique, 0x23700, 8) | ? | — | 1813 | 3347 | 1534 |
| piVar13 | (register, 0x40a0, 8) | ? | — | 1813 | 3271 | 1458 |
| piVar13 | (register, 0x40a0, 8) | ? | — | 1813 | 1814 | 1 |
| piVar13 | (register, 0x40a0, 8) | ? | — | 307 | 1814 | 1507 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 350 | 2560 | 2210 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 339 | 2559 | 2220 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 2559 | 2560 | 1 |
| iVar14 | (register, 0x40b8, 4) | ? | — | 2559 | 2562 | 3 |
| puVar11 | (unique, 0x48700, 8) | ? | — | 3289 | 3350 | 61 |
| puVar11 | (unique, 0x10000341, 8) | ? | — | 356 | 3289 | 2933 |
| puVar11 | (unique, 0x100003cb, 8) | ? | — | 1666 | 3337 | 1671 |
| puVar11 | (register, 0x4040, 8) | ? | — | 355 | 1666 | 1311 |
| puVar11 | (register, 0x4040, 8) | ? | — | 349 | 1666 | 1317 |
| puVar11 | (register, 0x40d8, 8) | ? | — | 3289 | 3348 | 59 |
| uVar12 | (register, 0x4050, 8) | ? | — | 157 | 3198 | 3041 |
| CVar9 | (register, 0x4040, 8) | ? | — | 694 | 3356 | 2662 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 704 | 3214 | 2510 |
| VVar7 | (register, 0x4000, 4) | ? | — | 401 | 430 | 29 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 206 | 3344 | 3138 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 268 | 1257 | 989 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 229 | 1257 | 1028 |
| uVar8 | (register, 0x4000, 4) | ? | — | 960 | 1567 | 607 |
| bVar5 | (unique, 0x10000107, 1) | ? | — | 3182 | 3341 | 159 |
| bVar5 | (unique, 0x1000010b, 1) | ? | — | 3184 | 3188 | 4 |
| bVar5 | (register, 0x100, 1) | ? | — | 2455 | 3184 | 729 |
| bVar6 | (unique, 0x10000108, 1) | ? | — | 3185 | 3327 | 142 |
| bVar6 | (unique, 0x1000010a, 1) | ? | — | 3185 | 3187 | 2 |
| bVar6 | (unique, 0x100003df, 1) | ? | — | 3185 | 3341 | 156 |
| bVar6 | (register, 0x4000, 1) | ? | — | 584 | 3324 | 2740 |
| bVar6 | (register, 0x4000, 1) | ? | — | 624 | 3177 | 2553 |
| pEntity | (unique, 0x48400, 8) | ? | — | 401 | 3360 | 2959 |
| lVar4 | (unique, 0x51700, 8) | ? | — | 200 | 273 | 73 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 214 | 3345 | 3131 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 265 | 1255 | 990 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 244 | 1255 | 1011 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1258 | 3219 | 1961 |
| pCVar3 | (unique, 0x100003bb, 8) | ? | — | 1258 | 3335 | 2077 |
| pCVar3 | (unique, 0x100003c3, 8) | ? | — | 1258 | 3336 | 2078 |
| BlockY | (register, 0x4008, 4) | ? | — | 68 | 2568 | 2500 |
| BlockX | (register, 0x4000, 4) | ? | — | 67 | 206 | 139 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 277 | 3199 | 2922 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockY | typedef Int32 sdword | 1 |
| BlockX | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_74 | (unique, 0x1000034a, 4) | 0x5f6204 | MULTIEQUAL@0x5f61ec, INDIRECT@0x5f6010, MULTIEQUAL@0x5f621c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f5f04 | MULTIEQUAL@0x5f61ec, MULTIEQUAL@0x5f6200 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f606c | MULTIEQUAL@0x5f6204, MULTIEQUAL@0x5f621c, MULTIEQUAL@0x5f621c, MULTIEQUAL@0x5f621c, MUL... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f61b4 | MULTIEQUAL@0x5f61dc, MULTIEQUAL@0x5f61dc, MULTIEQUAL@0x5f61dc, MULTIEQUAL@0x5f621c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f61dc | INDIRECT@0x5f61e4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f61ec | MULTIEQUAL@0x5f61ec, MULTIEQUAL@0x5f6200 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f6200 | MULTIEQUAL@0x5f6204 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x5f621c | MULTIEQUAL@0x5f6204 |
| fVar16 | (register, 0x5000, 4) | 0x5f60bc | FLOAT_NEG@0x5f60bc, FLOAT_LESS@0x5f60c8, FLOAT_LESS@0x5f60e4 |
| piVar13 | (register, 0x40a0, 8) | 0x5f61ec | PTRADD@0x5f61f0 |
| piVar13 | (register, 0x40a0, 8) | 0x5f6200 | MULTIEQUAL@0x5f61ec |
| iVar14 | (register, 0x40b8, 4) | 0x5f61ec | INT_EQUAL@0x5f61ec, INT_ADD@0x5f61f8 |
| iVar14 | (register, 0x40b8, 4) | 0x5f6200 | MULTIEQUAL@0x5f61ec |
| puVar11 | (unique, 0x10000341, 8) | 0x5f6204 | INT_EQUAL@0x5f6204, LOAD@0x5f6208, PTRADD@0x5f6208 |
| puVar11 | (register, 0x4040, 8) | 0x5f6200 | LOAD@0x5f6200 |
| uVar8 | (unique, 0x3b200, 4) | 0x5f5f54 | INT_ADD@0x5f5f74 |
| bVar5 | (unique, 0x10000107, 1) | 0x5f5f04 | COPY@0x5f6180, INT_AND@0x5f6190 |
| bVar6 | (unique, 0x10000108, 1) | 0x5f61b4 | BOOL_NEGATE@0x5f61b4 |
| uVar2 | (unique, 0x3b200, 4) | 0x5f5f5c | INT_MULT@0x5f5f74 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5f6094 | PTRSUB@0x5f6098, PTRSUB@0x5f60d4 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 223

## Decompiler AST

Nodes: 1181 | Edges: 1180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5e50 | — |
| block_1 | BlockNode | B1 | 0x5f5ed0 | — |
| block_2 | BlockNode | B2 | 0x5f5ec8 | — |
| block_3 | BlockNode | B3 | 0x5f5f04 | — |
| block_4 | BlockNode | B4 | 0x5f5f24 | — |
| block_5 | BlockNode | B5 | 0x5f5f2c | — |
| block_6 | BlockNode | B6 | 0x5f5f8c | — |
| block_7 | BlockNode | B7 | 0x5f5f34 | — |
| block_8 | BlockNode | B8 | 0x5f5f54 | — |
| block_9 | BlockNode | B9 | 0x5f5f54 | — |
| block_10 | BlockNode | B10 | 0x5f5f5c | — |
| block_11 | BlockNode | B11 | 0x5f5f5c | — |
| block_12 | BlockNode | B12 | 0x5f5fb4 | — |
| block_13 | BlockNode | B13 | 0x5f61ec | — |
| block_14 | BlockNode | B14 | 0x5f6224 | — |
| block_15 | BlockNode | B15 | 0x5f61f0 | — |
| block_16 | BlockNode | B16 | 0x5f6200 | — |
| block_17 | BlockNode | B17 | 0x5f6204 | — |
| block_18 | BlockNode | B18 | 0x5f6208 | — |
| block_19 | BlockNode | B19 | 0x5f5ff8 | — |
| block_20 | BlockNode | B20 | 0x5f613c | — |
| block_21 | BlockNode | B21 | 0x5f6144 | — |
| block_22 | BlockNode | B22 | 0x5f6150 | — |
| block_23 | BlockNode | B23 | 0x5f6160 | — |
| block_24 | BlockNode | B24 | 0x5f6184 | — |
| block_25 | BlockNode | B25 | 0x5f619c | — |
| block_26 | BlockNode | B26 | 0x5f61b0 | — |
| block_27 | BlockNode | B27 | 0x5f61b4 | — |
| block_28 | BlockNode | B28 | 0x5f61b8 | — |
| block_29 | BlockNode | B29 | 0x5f61c8 | — |
| block_30 | BlockNode | B30 | 0x5f61dc | — |
| block_31 | BlockNode | B31 | 0x5f6128 | — |
| block_32 | BlockNode | B32 | 0x5f602c | — |
| block_33 | BlockNode | B33 | 0x5f603c | — |
| block_34 | BlockNode | B34 | 0x5f6054 | — |
| block_35 | BlockNode | B35 | 0x5f606c | — |
| block_36 | BlockNode | B36 | 0x5f607c | — |
| block_37 | BlockNode | B37 | 0x5f6094 | — |
| block_38 | BlockNode | B38 | 0x5f6094 | — |
| block_39 | BlockNode | B39 | 0x5f60b0 | — |
| block_40 | BlockNode | B40 | 0x5f60b8 | — |
| block_41 | BlockNode | B41 | 0x5f60bc | — |
| block_42 | BlockNode | B42 | 0x5f60c8 | — |
| block_43 | BlockNode | B43 | 0x5f60d0 | — |
| block_44 | BlockNode | B44 | 0x5f60e4 | — |
| block_45 | BlockNode | B45 | 0x5f60ec | — |
| block_46 | BlockNode | B46 | 0x5f621c | — |
| block_47 | BlockNode | B47 | 0x5f6100 | — |
| stmt_0 | StmtNode | assignment | 0x5f5e90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4), (const, 0xffffffc4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f5e90 | 1 |
| expr_3 | ExprNode | (register, 0x5004, 4) (register, 0x4008, 4), (const, 0xffffffc4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f5e90 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5f5e9c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f5ea4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5eac | 5 |
| expr_11 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f5eac | 6 |
| expr_13 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (const, 0x42480000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5eac | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5eac | 8 |
| expr_17 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5eac | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5eac | 10 |
| expr_21 | ExprNode | (register, 0x5004, 4) (unique, 0x100003a7, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f5eac | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f5eac | 12 |
| expr_25 | ExprNode | (register, 0x5044, 4) (unique, 0x100003af, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f5eac | 13 |
| expr_27 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x100003e0, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f5eac | 14 |
| expr_29 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003e8, 8), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f5eac | 15 |
| expr_31 | ExprNode | (unique, 0x100003e0, 8) (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f5eac | 16 |
| expr_33 | ExprNode | (unique, 0x100003e8, 8) (register, 0x5040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f5eb4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f5eb4 | 18 |
| expr_37 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f5eb8 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5eb8 | 20 |
| expr_41 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5ebc | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f5ec0 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (const, 0x461c4000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5f5ec4 | 23 |
| expr_47 | ExprNode | None (ram, 0x5f5ed0, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f5ec8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010b, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5f5ecc | 25 |
| expr_51 | ExprNode | None (ram, 0x5f5f04, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f5ed0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | call | 0x5f5ed8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x5f5ed8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x216, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f5ed8 | 29 |
| expr_59 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x216, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f5ed8 | 30 |
| expr_61 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x216, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f5ed8 | 31 |
| expr_63 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x216, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f5ed8 | 32 |
| expr_65 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x216, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f5ed8 | 33 |
| expr_67 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x216, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f5ed8 | 34 |
| expr_69 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x216, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f5ed8 | 35 |
| expr_71 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x216, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f5ed8 | 36 |
| expr_73 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x216, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f5ed8 | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x216, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f5ed8 | 38 |
| expr_77 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x216, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f5ed8 | 39 |
| expr_79 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x216, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f5ed8 | 40 |
| expr_81 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x216, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f5ed8 | 41 |
| expr_83 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x216, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f5ed8 | 42 |
| expr_85 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x216, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f5ee8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xccf8dc, 4) | — | — |
| stmt_88 | StmtNode | call | 0x5f5eec | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f5eec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x226, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f5eec | 46 |
| expr_93 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x226, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f5eec | 47 |
| expr_95 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x226, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f5eec | 48 |
| expr_97 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x226, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f5eec | 49 |
| expr_99 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x226, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5eec | 50 |
| expr_101 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x226, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f5eec | 51 |
| expr_103 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x226, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f5eec | 52 |
| expr_105 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x226, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5eec | 53 |
| expr_107 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x226, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f5eec | 54 |
| expr_109 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x226, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f5eec | 55 |
| expr_111 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x226, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f5eec | 56 |
| expr_113 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x226, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f5eec | 57 |
| expr_115 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x226, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f5eec | 58 |
| expr_117 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x226, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f5eec | 59 |
| expr_119 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x226, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f5ef8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f5efc | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3eb851ec, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5f04 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x5f5f04 | 63 |
| expr_127 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5f04 | 64 |
| expr_129 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f5f04 | 65 |
| expr_131 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5f04 | 66 |
| expr_133 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5f04 | 67 |
| expr_135 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f5f04 | 68 |
| expr_137 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f5f04 | 69 |
| expr_139 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f5f04 | 70 |
| expr_141 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f5f04 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5f04 | 72 |
| expr_145 | ExprNode | (unique, 0x10000107, 1) (unique, 0x1000010b, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f5f0c | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f5f14 | 74 |
| expr_149 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5f14 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (unique, 0x28400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f5f14 | 76 |
| expr_153 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x100000c5, 4), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f5f14 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c5, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f5f1c | 78 |
| expr_157 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f5f1c | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (unique, 0x10000137, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_160 | StmtNode | assignment | 0x5f5f20 | 80 |
| expr_161 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x5f5f20 | 81 |
| expr_163 | ExprNode | None (ram, 0x5f5f8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f5f28 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x78, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5f5f28 | 83 |
| expr_167 | ExprNode | None (ram, 0x5f5f8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f5f2c | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f5f30 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5f5f30 | 86 |
| expr_173 | ExprNode | None (ram, 0x5f5f8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f5f38 | 87 |
| expr_175 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f5f40 | 88 |
| expr_177 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f5f40 | 89 |
| expr_179 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f5f40 | 90 |
| expr_181 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f5f4c | 91 |
| expr_183 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f5f4c | 92 |
| expr_185 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f5f4c | 93 |
| expr_187 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f5f54 | 94 |
| expr_189 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100003f0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5f5f54 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f5f54 | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f5f54 | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f5f54 | 98 |
| expr_197 | ExprNode | (unique, 0x100003f0, 4) (unique, 0x2b900, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f5f5c | 99 |
| expr_199 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100003f4, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5f5f5c | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f5f5c | 101 |
| expr_203 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f5f5c | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f5f5c | 103 |
| expr_207 | ExprNode | (unique, 0x100003f4, 4) (unique, 0x2b900, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f5f60 | 104 |
| expr_209 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x51700, 8), (const, 0xd14f28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f5f74 | 105 |
| expr_211 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f5f74 | 106 |
| expr_213 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f5f78 | 107 |
| expr_215 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x51700, 8), (const, 0xd14f30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f5f7c | 108 |
| expr_217 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f5f7c | 109 |
| expr_219 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f5f7c | 110 |
| expr_221 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f5f7c | 111 |
| expr_223 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000012f, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x5f5f84 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0xb900, 8), (const, 0xcdcb28, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5f5f88 | 113 |
| expr_227 | ExprNode | None (ram, 0x5f5fb4, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f5fa0 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f5fac | 115 |
| expr_231 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f5fac | 116 |
| expr_233 | ExprNode | (ram, 0xe2d638, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f5fac | 117 |
| expr_235 | ExprNode | (ram, 0xe2d63c, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f5fb4 | 118 |
| expr_237 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f5fb4 | 119 |
| expr_239 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x22800, 8), (ram, 0xe2d638, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f5fc8 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f5fd8 | 121 |
| expr_243 | ExprNode | (register, 0x5120, 4) (const, 0x43480000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f5fe0 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 4) (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f5fe8 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 4) (const, 0x41f00000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f5ff0 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (ram, 0xe2d638, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x5f5ff0 | 125 |
| expr_251 | ExprNode | None (ram, 0x5f6200, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f5ff0 | 126 |
| expr_253 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f5ff0 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f8, 8) (ram, 0xe2d638, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5f5ff8 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f5ff8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | store | 0x5f5ffc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000365, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f5ffc | 131 |
| expr_263 | ExprNode | (ram, 0x9f2180, 1) (unique, 0x1000034e, 1), (const, 0x184, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f5ffc | 132 |
| expr_265 | ExprNode | (ram, 0xa729d8, 4) (unique, 0x1000034f, 4), (const, 0x184, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f5ffc | 133 |
| expr_267 | ExprNode | (ram, 0xccf8d0, 4) (unique, 0x10000353, 4), (const, 0x184, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f5ffc | 134 |
| expr_269 | ExprNode | (ram, 0xccf8d4, 4) (unique, 0x10000357, 4), (const, 0x184, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f5ffc | 135 |
| expr_271 | ExprNode | (ram, 0xccf8dc, 4) (unique, 0x1000035b, 4), (const, 0x184, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f5ffc | 136 |
| expr_273 | ExprNode | (ram, 0xccf8ec, 4) (unique, 0x1000035f, 4), (const, 0x184, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f5ffc | 137 |
| expr_275 | ExprNode | (ram, 0xcd3df0, 1) (unique, 0x10000363, 1), (const, 0x184, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f5ffc | 138 |
| expr_277 | ExprNode | (ram, 0xcd3df1, 1) (unique, 0x10000364, 1), (const, 0x184, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f5ffc | 139 |
| expr_279 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000365, 2), (const, 0x184, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f5ffc | 140 |
| expr_281 | ExprNode | (ram, 0xe2d638, 8) (unique, 0x10000367, 8), (const, 0x184, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f5ffc | 141 |
| expr_283 | ExprNode | (ram, 0xe2d640, 8) (unique, 0x1000036f, 8), (const, 0x184, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f5ffc | 142 |
| expr_285 | ExprNode | (ram, 0xe2d648, 8) (unique, 0x10000377, 8), (const, 0x184, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f5ffc | 143 |
| expr_287 | ExprNode | (ram, 0xe2d650, 8) (unique, 0x1000037f, 8), (const, 0x184, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f5ffc | 144 |
| expr_289 | ExprNode | (ram, 0xe2d658, 8) (unique, 0x10000387, 8), (const, 0x184, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f5ffc | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f6000 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f6008 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x10000420, 8), (const, 0xfffffffffffdffff, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f6008 | 148 |
| expr_297 | ExprNode | (unique, 0x10000420, 8) (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5f600c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000428, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f600c | 150 |
| expr_301 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x18f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f600c | 151 |
| expr_303 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x18f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f600c | 152 |
| expr_305 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x18f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f600c | 153 |
| expr_307 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x18f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f600c | 154 |
| expr_309 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x18f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f600c | 155 |
| expr_311 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x18f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f600c | 156 |
| expr_313 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x18f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f600c | 157 |
| expr_315 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x18f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f600c | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x18f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f600c | 159 |
| expr_319 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x18f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f600c | 160 |
| expr_321 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x18f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f600c | 161 |
| expr_323 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x18f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f600c | 162 |
| expr_325 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x18f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f600c | 163 |
| expr_327 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x18f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f600c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f600c | 165 |
| expr_331 | ExprNode | (unique, 0x10000428, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | call | 0x5f6010 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (ram, 0x5f6490, 8), (unique, 0x48400, 8), (unique, 0x23... | — | — |
| stmt_334 | StmtNode | assignment | 0x5f6010 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000034a, 4), (const, 0x191, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f6010 | 168 |
| expr_337 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x191, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f6010 | 169 |
| expr_339 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x191, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f6010 | 170 |
| expr_341 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x191, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f6010 | 171 |
| expr_343 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x191, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f6010 | 172 |
| expr_345 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x191, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f6010 | 173 |
| expr_347 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x191, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f6010 | 174 |
| expr_349 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x191, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f6010 | 175 |
| expr_351 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x191, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f6010 | 176 |
| expr_353 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x191, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f6010 | 177 |
| expr_355 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x191, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f6010 | 178 |
| expr_357 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x191, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f6010 | 179 |
| expr_359 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x191, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f6010 | 180 |
| expr_361 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x191, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f6010 | 181 |
| expr_363 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x191, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x5f6028 | 182 |
| expr_365 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | load | 0x5f602c | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f602c | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x5a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f6030 | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000431, 1), (const, 0x7, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f6030 | 186 |
| expr_373 | ExprNode | (unique, 0x10000431, 1) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f6034 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x5f6038 | 188 |
| expr_377 | ExprNode | None (ram, 0x5f621c, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x5f603c | 189 |
| expr_379 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f603c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f603c | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5f6040 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f6040 | 193 |
| expr_387 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f6040 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_390 | StmtNode | load | 0x5f6044 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f6044 | 196 |
| expr_393 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5f6048 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f6048 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x5f604c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f604c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f604c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f604c | 202 |
| expr_405 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x3c0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f604c | 203 |
| expr_407 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x3c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f604c | 204 |
| expr_409 | ExprNode | (ram, 0xccf8d0, 4) (ram, 0xccf8d0, 4), (const, 0x3c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f604c | 205 |
| expr_411 | ExprNode | (ram, 0xccf8d4, 4) (ram, 0xccf8d4, 4), (const, 0x3c0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f604c | 206 |
| expr_413 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x3c0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f604c | 207 |
| expr_415 | ExprNode | (ram, 0xccf8ec, 4) (ram, 0xccf8ec, 4), (const, 0x3c0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f604c | 208 |
| expr_417 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x3c0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f604c | 209 |
| expr_419 | ExprNode | (ram, 0xcd3df1, 1) (ram, 0xcd3df1, 1), (const, 0x3c0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f604c | 210 |
| expr_421 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3c0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f604c | 211 |
| expr_423 | ExprNode | (ram, 0xe2d638, 8) (ram, 0xe2d638, 8), (const, 0x3c0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f604c | 212 |
| expr_425 | ExprNode | (ram, 0xe2d640, 8) (ram, 0xe2d640, 8), (const, 0x3c0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f604c | 213 |
| expr_427 | ExprNode | (ram, 0xe2d648, 8) (ram, 0xe2d648, 8), (const, 0x3c0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f604c | 214 |
| expr_429 | ExprNode | (ram, 0xe2d650, 8) (ram, 0xe2d650, 8), (const, 0x3c0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f604c | 215 |
| expr_431 | ExprNode | (ram, 0xe2d658, 8) (ram, 0xe2d658, 8), (const, 0x3c0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f6050 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x5f6050 | 217 |
| expr_435 | ExprNode | None (ram, 0x5f621c, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f6054 | 218 |
| expr_437 | ExprNode | (unique, 0x10000432, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_438 | StmtNode | load | 0x5f6054 | 219 |
| expr_439 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f6054 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000432, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f605c | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7000, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f6060 | 222 |
| expr_445 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f6064 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 2), (const, 0x2800, 2) | — | — |
| stmt_448 | StmtNode | branch | 0x5f6068 | 224 |
| expr_449 | ExprNode | None (ram, 0x5f621c, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | load | 0x5f606c | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5e90 | (register, 0x5000, 4) = (register, 0x4000, 4) + (const, 0xffffffc4, 4) | (register, 0x5000, 4) | (register, 0x4000, 4), (const, 0xffffffc4, 4) | exact |
| 1 | 0x5f5e90 | (register, 0x5004, 4) = (register, 0x4008, 4) + (const, 0xffffffc4, 4) | (register, 0x5004, 4) | (register, 0x4008, 4), (const, 0xffffffc4, 4) | exact |
| 2 | 0x5f5e90 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x5f5e9c | (register, 0x5040, 8) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 4 | 0x5f5ea4 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 5 | 0x5f5eac | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 6 | 0x5f5eac | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (const, 0x42480000, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (const, 0x42480000, 4) | inferred |
| 7 | 0x5f5eac | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 8 | 0x5f5eac | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 9 | 0x5f5eac | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x5f5eac | (register, 0x5004, 4) = subpiece((unique, 0x100003a7, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100003a7, 8), (const, 0x0, 4) | inferred |
| 11 | 0x5f5eac | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5f5eac | (register, 0x5044, 4) = subpiece((unique, 0x100003af, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003af, 8), (const, 0x0, 4) | inferred |
| 13 | 0x5f5eac | (unique, 0x100003a7, 8) = int_right((unique, 0x100003e0, 8), (const, 0x20, 4)) | (unique, 0x100003a7, 8) | (unique, 0x100003e0, 8), (const, 0x20, 4) | inferred |
| 14 | 0x5f5eac | (unique, 0x100003af, 8) = int_right((unique, 0x100003e8, 8), (const, 0x20, 4)) | (unique, 0x100003af, 8) | (unique, 0x100003e8, 8), (const, 0x20, 4) | inferred |
| 15 | 0x5f5eac | (unique, 0x100003e0, 8) = cast((register, 0x5000, 8)) | (unique, 0x100003e0, 8) | (register, 0x5000, 8) | inferred |
| 16 | 0x5f5eac | (unique, 0x100003e8, 8) = cast((register, 0x5040, 8)) | (unique, 0x100003e8, 8) | (register, 0x5040, 8) | inferred |
| 17 | 0x5f5eb4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (ram, 0xccf8d0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (ram, 0xccf8d0, 4) | inferred |
| 18 | 0x5f5eb4 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (ram, 0xccf8d4, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (ram, 0xccf8d4, 4) | inferred |
| 19 | 0x5f5eb8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x5f5eb8 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 21 | 0x5f5ebc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 22 | 0x5f5ec0 | (register, 0x100, 1) = float_lessequal((const, 0x461c4000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x461c4000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x5f5ec4 | if ((register, 0x100, 1)) goto (ram, 0x5f5ed0, 1) |  | (ram, 0x5f5ed0, 1), (register, 0x100, 1) | inferred |
| 24 | 0x5f5ec8 | (unique, 0x1000010b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000010b, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x5f5ecc | branch((ram, 0x5f5f04, 1)) |  | (ram, 0x5f5f04, 1) | inferred |
| 26 | 0x5f5ed0 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x5f5ed8 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 28 | 0x5f5ed8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x216, 4) | inferred |
| 29 | 0x5f5ed8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x216, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x216, 4) | inferred |
| 30 | 0x5f5ed8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x216, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x216, 4) | inferred |
| 31 | 0x5f5ed8 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x216, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x216, 4) | inferred |
| 32 | 0x5f5ed8 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x216, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x216, 4) | inferred |
| 33 | 0x5f5ed8 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x216, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x216, 4) | inferred |
| 34 | 0x5f5ed8 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x216, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x216, 4) | inferred |
| 35 | 0x5f5ed8 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x216, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x216, 4) | inferred |
| 36 | 0x5f5ed8 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x216, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x216, 4) | inferred |
| 37 | 0x5f5ed8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x216, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x216, 4) | inferred |
| 38 | 0x5f5ed8 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x216, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x216, 4) | inferred |
| 39 | 0x5f5ed8 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x216, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x216, 4) | inferred |
| 40 | 0x5f5ed8 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x216, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x216, 4) | inferred |
| 41 | 0x5f5ed8 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x216, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x216, 4) | inferred |
| 42 | 0x5f5ed8 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x216, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x216, 4) | inferred |
| 43 | 0x5f5ee8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xccf8dc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xccf8dc, 4) | inferred |
| 44 | 0x5f5eec | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 45 | 0x5f5eec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x226, 4) | inferred |
| 46 | 0x5f5eec | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x226, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x226, 4) | inferred |
| 47 | 0x5f5eec | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x226, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x226, 4) | inferred |
| 48 | 0x5f5eec | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x226, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x226, 4) | inferred |
| 49 | 0x5f5eec | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x226, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x226, 4) | inferred |
| 50 | 0x5f5eec | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x226, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x226, 4) | inferred |
| 51 | 0x5f5eec | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x226, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x226, 4) | inferred |
| 52 | 0x5f5eec | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x226, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x226, 4) | inferred |
| 53 | 0x5f5eec | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x226, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x226, 4) | inferred |
| 54 | 0x5f5eec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x226, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x226, 4) | inferred |
| 55 | 0x5f5eec | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x226, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x226, 4) | inferred |
| 56 | 0x5f5eec | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x226, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x226, 4) | inferred |
| 57 | 0x5f5eec | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x226, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x226, 4) | inferred |
| 58 | 0x5f5eec | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x226, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x226, 4) | inferred |
| 59 | 0x5f5eec | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x226, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x226, 4) | inferred |
| 60 | 0x5f5ef8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x5f5efc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3eb851ec, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3eb851ec, 4) | inferred |
| 62 | 0x5f5f04 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 63 | 0x5f5f04 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 64 | 0x5f5f04 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 65 | 0x5f5f04 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 66 | 0x5f5f04 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 67 | 0x5f5f04 | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | inferred |
| 68 | 0x5f5f04 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 69 | 0x5f5f04 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 70 | 0x5f5f04 | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | inferred |
| 71 | 0x5f5f04 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 72 | 0x5f5f04 | (unique, 0x10000107, 1) = phi((unique, 0x1000010b, 1), (register, 0x100, 1)) | (unique, 0x10000107, 1) | (unique, 0x1000010b, 1), (register, 0x100, 1) | inferred |
| 73 | 0x5f5f0c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 74 | 0x5f5f14 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000005e, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x1000005e, 4) | inferred |
| 75 | 0x5f5f14 | (register, 0x4050, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x4050, 8) | (unique, 0x28400, 4) | inferred |
| 76 | 0x5f5f14 | (unique, 0x1000005e, 4) = int_left((unique, 0x100000c5, 4), (const, 0x4, 4)) | (unique, 0x1000005e, 4) | (unique, 0x100000c5, 4), (const, 0x4, 4) | inferred |
| 77 | 0x5f5f14 | (unique, 0x100000c5, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x100000c5, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 78 | 0x5f5f1c | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 79 | 0x5f5f1c | (register, 0x4048, 8) = ptradd((unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000137, 8), (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 80 | 0x5f5f20 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x78, 4) | inferred |
| 81 | 0x5f5f20 | if ((unique, 0x2800, 1)) goto (ram, 0x5f5f8c, 1) |  | (ram, 0x5f5f8c, 1), (unique, 0x2800, 1) | inferred |
| 82 | 0x5f5f28 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x78, 4) | inferred |
| 83 | 0x5f5f28 | if ((unique, 0x2800, 1)) goto (ram, 0x5f5f8c, 1) |  | (ram, 0x5f5f8c, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x5f5f2c | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x5f5f30 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 86 | 0x5f5f30 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f5f8c, 1) |  | (ram, 0x5f5f8c, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x5f5f38 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 88 | 0x5f5f40 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 89 | 0x5f5f40 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 90 | 0x5f5f40 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 91 | 0x5f5f4c | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 92 | 0x5f5f4c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 93 | 0x5f5f4c | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 94 | 0x5f5f54 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100003f0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100003f0, 4) | inferred |
| 95 | 0x5f5f54 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 96 | 0x5f5f54 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 97 | 0x5f5f54 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 98 | 0x5f5f54 | (unique, 0x100003f0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100003f0, 4) | (unique, 0x2b900, 4) | inferred |
| 99 | 0x5f5f5c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100003f4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100003f4, 4) | inferred |
| 100 | 0x5f5f5c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 101 | 0x5f5f5c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 102 | 0x5f5f5c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 103 | 0x5f5f5c | (unique, 0x100003f4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100003f4, 4) | (unique, 0x2b900, 4) | inferred |
| 104 | 0x5f5f60 | (ram, 0xe2d650, 8) = (unique, 0x51700, 8) + (const, 0xd14f28, 8) | (ram, 0xe2d650, 8) | (unique, 0x51700, 8), (const, 0xd14f28, 8) | exact |
| 105 | 0x5f5f74 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 106 | 0x5f5f74 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 107 | 0x5f5f78 | (ram, 0xe2d640, 8) = (unique, 0x51700, 8) + (const, 0xd14f30, 8) | (ram, 0xe2d640, 8) | (unique, 0x51700, 8), (const, 0xd14f30, 8) | exact |
| 108 | 0x5f5f7c | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 109 | 0x5f5f7c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 110 | 0x5f5f7c | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 111 | 0x5f5f7c | (unique, 0x22800, 8) = ptradd((unique, 0x1000012f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000012f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 112 | 0x5f5f84 | (unique, 0x23700, 8) = (unique, 0xb900, 8) + (const, 0xcdcb28, 8) | (unique, 0x23700, 8) | (unique, 0xb900, 8), (const, 0xcdcb28, 8) | exact |
| 113 | 0x5f5f88 | branch((ram, 0x5f5fb4, 1)) |  | (ram, 0x5f5fb4, 1) | inferred |
| 114 | 0x5f5fa0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x5f5fac | (ram, 0xe2d638, 8) = piece((ram, 0xe2d63c, 4), (ram, 0xe2d638, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d63c, 4), (ram, 0xe2d638, 4) | inferred |
| 116 | 0x5f5fac | (ram, 0xe2d638, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d638, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x5f5fac | (ram, 0xe2d63c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d63c, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x5f5fb4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 119 | 0x5f5fb4 | (ram, 0xe2d638, 8) = phi((unique, 0x22800, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (unique, 0x22800, 8), (ram, 0xe2d638, 8) | inferred |
| 120 | 0x5f5fc8 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 121 | 0x5f5fd8 | (register, 0x5120, 4) = copy((const, 0x43480000, 4)) | (register, 0x5120, 4) | (const, 0x43480000, 4) | inferred |
| 122 | 0x5f5fe0 | (register, 0x40b8, 4) = copy((const, 0x4, 4)) | (register, 0x40b8, 4) | (const, 0x4, 4) | inferred |
| 123 | 0x5f5fe8 | (register, 0x5100, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5100, 4) | (const, 0x41f00000, 4) | inferred |
| 124 | 0x5f5ff0 | (unique, 0x31400, 1) = int_notequal((ram, 0xe2d638, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xe2d638, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5f5ff0 | if ((unique, 0x31400, 1)) goto (ram, 0x5f6200, 1) |  | (ram, 0x5f6200, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x5f5ff0 | (unique, 0x100003cb, 8) = copy((unique, 0x100003f8, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003f8, 8) | inferred |
| 127 | 0x5f5ff0 | (unique, 0x100003f8, 8) = cast((ram, 0xe2d638, 8)) | (unique, 0x100003f8, 8) | (ram, 0xe2d638, 8) | inferred |
| 128 | 0x5f5ff8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x5f5ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 130 | 0x5f5ffc | *((unique, 0xbe00, 8)) = (unique, 0x10000365, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000365, 2) | exact |
| 131 | 0x5f5ffc | (ram, 0x9f2180, 1) = indirect((unique, 0x1000034e, 1), (const, 0x184, 4)) | (ram, 0x9f2180, 1) | (unique, 0x1000034e, 1), (const, 0x184, 4) | inferred |
| 132 | 0x5f5ffc | (ram, 0xa729d8, 4) = indirect((unique, 0x1000034f, 4), (const, 0x184, 4)) | (ram, 0xa729d8, 4) | (unique, 0x1000034f, 4), (const, 0x184, 4) | inferred |
| 133 | 0x5f5ffc | (ram, 0xccf8d0, 4) = indirect((unique, 0x10000353, 4), (const, 0x184, 4)) | (ram, 0xccf8d0, 4) | (unique, 0x10000353, 4), (const, 0x184, 4) | inferred |
| 134 | 0x5f5ffc | (ram, 0xccf8d4, 4) = indirect((unique, 0x10000357, 4), (const, 0x184, 4)) | (ram, 0xccf8d4, 4) | (unique, 0x10000357, 4), (const, 0x184, 4) | inferred |
| 135 | 0x5f5ffc | (ram, 0xccf8dc, 4) = indirect((unique, 0x1000035b, 4), (const, 0x184, 4)) | (ram, 0xccf8dc, 4) | (unique, 0x1000035b, 4), (const, 0x184, 4) | inferred |
| 136 | 0x5f5ffc | (ram, 0xccf8ec, 4) = indirect((unique, 0x1000035f, 4), (const, 0x184, 4)) | (ram, 0xccf8ec, 4) | (unique, 0x1000035f, 4), (const, 0x184, 4) | inferred |
| 137 | 0x5f5ffc | (ram, 0xcd3df0, 1) = indirect((unique, 0x10000363, 1), (const, 0x184, 4)) | (ram, 0xcd3df0, 1) | (unique, 0x10000363, 1), (const, 0x184, 4) | inferred |
| 138 | 0x5f5ffc | (ram, 0xcd3df1, 1) = indirect((unique, 0x10000364, 1), (const, 0x184, 4)) | (ram, 0xcd3df1, 1) | (unique, 0x10000364, 1), (const, 0x184, 4) | inferred |
| 139 | 0x5f5ffc | (ram, 0xd18350, 2) = indirect((unique, 0x10000365, 2), (const, 0x184, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000365, 2), (const, 0x184, 4) | inferred |
| 140 | 0x5f5ffc | (ram, 0xe2d638, 8) = indirect((unique, 0x10000367, 8), (const, 0x184, 4)) | (ram, 0xe2d638, 8) | (unique, 0x10000367, 8), (const, 0x184, 4) | inferred |
| 141 | 0x5f5ffc | (ram, 0xe2d640, 8) = indirect((unique, 0x1000036f, 8), (const, 0x184, 4)) | (ram, 0xe2d640, 8) | (unique, 0x1000036f, 8), (const, 0x184, 4) | inferred |
| 142 | 0x5f5ffc | (ram, 0xe2d648, 8) = indirect((unique, 0x10000377, 8), (const, 0x184, 4)) | (ram, 0xe2d648, 8) | (unique, 0x10000377, 8), (const, 0x184, 4) | inferred |
| 143 | 0x5f5ffc | (ram, 0xe2d650, 8) = indirect((unique, 0x1000037f, 8), (const, 0x184, 4)) | (ram, 0xe2d650, 8) | (unique, 0x1000037f, 8), (const, 0x184, 4) | inferred |
| 144 | 0x5f5ffc | (ram, 0xe2d658, 8) = indirect((unique, 0x10000387, 8), (const, 0x184, 4)) | (ram, 0xe2d658, 8) | (unique, 0x10000387, 8), (const, 0x184, 4) | inferred |
| 145 | 0x5f5ffc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 146 | 0x5f6000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 147 | 0x5f6008 | (register, 0x4040, 8) = int_and((unique, 0x10000420, 8), (const, 0xfffffffffffdffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000420, 8), (const, 0xfffffffffffdffff, 8) | inferred |
| 148 | 0x5f6008 | (unique, 0x10000420, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000420, 8) | (register, 0x4048, 8) | inferred |
| 149 | 0x5f600c | *((unique, 0xc200, 8)) = (unique, 0x10000428, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000428, 8) | exact |
| 150 | 0x5f600c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x18f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x18f, 4) | inferred |
| 151 | 0x5f600c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x18f, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x18f, 4) | inferred |
| 152 | 0x5f600c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x18f, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x18f, 4) | inferred |
| 153 | 0x5f600c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x18f, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x18f, 4) | inferred |
| 154 | 0x5f600c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x18f, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x18f, 4) | inferred |
| 155 | 0x5f600c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x18f, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x18f, 4) | inferred |
| 156 | 0x5f600c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x18f, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x18f, 4) | inferred |
| 157 | 0x5f600c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x18f, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x18f, 4) | inferred |
| 158 | 0x5f600c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x18f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x18f, 4) | inferred |
| 159 | 0x5f600c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x18f, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x18f, 4) | inferred |
| 160 | 0x5f600c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x18f, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x18f, 4) | inferred |
| 161 | 0x5f600c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x18f, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x18f, 4) | inferred |
| 162 | 0x5f600c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x18f, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x18f, 4) | inferred |
| 163 | 0x5f600c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x18f, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x18f, 4) | inferred |
| 164 | 0x5f600c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 165 | 0x5f600c | (unique, 0x10000428, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000428, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x5f6010 | (register, 0x4000, 4) = (ram, 0x5f6490, 8)((unique, 0x48400, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x5f6490, 8), (unique, 0x48400, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x5f6010 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000034a, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000034a, 4), (const, 0x191, 4) | inferred |
| 168 | 0x5f6010 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x191, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x191, 4) | inferred |
| 169 | 0x5f6010 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x191, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x191, 4) | inferred |
| 170 | 0x5f6010 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x191, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x191, 4) | inferred |
| 171 | 0x5f6010 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x191, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x191, 4) | inferred |
| 172 | 0x5f6010 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x191, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x191, 4) | inferred |
| 173 | 0x5f6010 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x191, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x191, 4) | inferred |
| 174 | 0x5f6010 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x191, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x191, 4) | inferred |
| 175 | 0x5f6010 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x191, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x191, 4) | inferred |
| 176 | 0x5f6010 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x191, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x191, 4) | inferred |
| 177 | 0x5f6010 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x191, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x191, 4) | inferred |
| 178 | 0x5f6010 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x191, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x191, 4) | inferred |
| 179 | 0x5f6010 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x191, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x191, 4) | inferred |
| 180 | 0x5f6010 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x191, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x191, 4) | inferred |
| 181 | 0x5f6010 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x191, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x191, 4) | inferred |
| 182 | 0x5f6028 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 183 | 0x5f602c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x5f602c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x5a, 8) | inferred |
| 185 | 0x5f6030 | (unique, 0x24300, 1) = int_and((unique, 0x10000431, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000431, 1), (const, 0x7, 1) | inferred |
| 186 | 0x5f6030 | (unique, 0x10000431, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000431, 1) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x5f6034 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 188 | 0x5f6038 | if ((register, 0x108, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (register, 0x108, 1) | inferred |
| 189 | 0x5f603c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 190 | 0x5f603c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 191 | 0x5f603c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 192 | 0x5f6040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x5f6040 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 194 | 0x5f6040 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5f6044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 196 | 0x5f6044 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5f6048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x5f6048 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 199 | 0x5f604c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 200 | 0x5f604c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 201 | 0x5f604c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x3c0, 4) | inferred |
| 202 | 0x5f604c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x3c0, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x3c0, 4) | inferred |
| 203 | 0x5f604c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x3c0, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x3c0, 4) | inferred |
| 204 | 0x5f604c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x3c0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x3c0, 4) | inferred |
| 205 | 0x5f604c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x3c0, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x3c0, 4) | inferred |
| 206 | 0x5f604c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x3c0, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x3c0, 4) | inferred |
| 207 | 0x5f604c | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x3c0, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x3c0, 4) | inferred |
| 208 | 0x5f604c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x3c0, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x3c0, 4) | inferred |
| 209 | 0x5f604c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x3c0, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x3c0, 4) | inferred |
| 210 | 0x5f604c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3c0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3c0, 4) | inferred |
| 211 | 0x5f604c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x3c0, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x3c0, 4) | inferred |
| 212 | 0x5f604c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x3c0, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x3c0, 4) | inferred |
| 213 | 0x5f604c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x3c0, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x3c0, 4) | inferred |
| 214 | 0x5f604c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x3c0, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x3c0, 4) | inferred |
| 215 | 0x5f604c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x3c0, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x3c0, 4) | inferred |
| 216 | 0x5f6050 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5f6050 | if ((unique, 0x31600, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x5f6054 | (unique, 0x10000432, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 219 | 0x5f6054 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 220 | 0x5f6054 | (unique, 0xbe00, 8) = cast((unique, 0x10000432, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000432, 8) | inferred |
| 221 | 0x5f605c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7000, 2) | inferred |
| 222 | 0x5f6060 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 223 | 0x5f6064 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x59b00, 2), (const, 0x2800, 2) | inferred |
| 224 | 0x5f6068 | if ((register, 0x108, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (register, 0x108, 1) | inferred |
| 225 | 0x5f606c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x5f606c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 227 | 0x5f606c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 228 | 0x5f606c | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 229 | 0x5f606c | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 230 | 0x5f606c | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 231 | 0x5f606c | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | inferred |
| 232 | 0x5f606c | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 233 | 0x5f606c | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 234 | 0x5f606c | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | inferred |
| 235 | 0x5f606c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 236 | 0x5f606c | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 237 | 0x5f606c | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 238 | 0x5f606c | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 239 | 0x5f606c | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 240 | 0x5f606c | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 241 | 0x5f606c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 242 | 0x5f6070 | (register, 0x4048, 8) = int_or((unique, 0x1000043a, 8), (const, 0x20000, 8)) | (register, 0x4048, 8) | (unique, 0x1000043a, 8), (const, 0x20000, 8) | inferred |
| 243 | 0x5f6070 | (unique, 0x1000043a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000043a, 8) | (register, 0x4040, 8) | inferred |
| 244 | 0x5f6074 | *((unique, 0xc200, 8)) = (unique, 0x10000442, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000442, 8) | exact |
| 245 | 0x5f6074 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x2b9, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x2b9, 4) | inferred |
| 246 | 0x5f6074 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2b9, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2b9, 4) | inferred |
| 247 | 0x5f6074 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x2b9, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x2b9, 4) | inferred |
| 248 | 0x5f6074 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x2b9, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x2b9, 4) | inferred |
| 249 | 0x5f6074 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x2b9, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x2b9, 4) | inferred |
| 250 | 0x5f6074 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x2b9, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x2b9, 4) | inferred |
| 251 | 0x5f6074 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x2b9, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x2b9, 4) | inferred |
| 252 | 0x5f6074 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x2b9, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x2b9, 4) | inferred |
| 253 | 0x5f6074 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b9, 4) | inferred |
| 254 | 0x5f6074 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x2b9, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x2b9, 4) | inferred |
| 255 | 0x5f6074 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x2b9, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x2b9, 4) | inferred |
| 256 | 0x5f6074 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x2b9, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x2b9, 4) | inferred |
| 257 | 0x5f6074 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x2b9, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x2b9, 4) | inferred |
| 258 | 0x5f6074 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x2b9, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x2b9, 4) | inferred |
| 259 | 0x5f6074 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 260 | 0x5f6074 | (unique, 0x10000442, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000442, 8) | (register, 0x4048, 8) | inferred |
| 261 | 0x5f6078 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x15, 4) | inferred |
| 262 | 0x5f6078 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 263 | 0x5f6078 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x5f6078 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x5f6078 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 266 | 0x5f607c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x5f607c | (unique, 0x10000197, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5f607c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x18, 8) | inferred |
| 269 | 0x5f6080 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5f6080 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 271 | 0x5f6084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x5f6084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x5a, 8) | inferred |
| 273 | 0x5f608c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 274 | 0x5f6090 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5f6094 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 276 | 0x5f6094 | (unique, 0x3b500, 8) = phi((unique, 0x100003bb, 8), (unique, 0x100003c3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bb, 8), (unique, 0x100003c3, 8) | inferred |
| 277 | 0x5f6094 | (unique, 0x100003bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bb, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x5f6094 | (unique, 0x100003c3, 8) = copy((unique, 0x1000044a, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000044a, 8) | inferred |
| 279 | 0x5f6094 | (unique, 0x1000044a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044a, 8) | (unique, 0x23700, 8) | inferred |
| 280 | 0x5f6098 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 281 | 0x5f6098 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5f6098 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5f6098 | (unique, 0x10000330, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5f609c | (unique, 0x24300, 1) = int_and((unique, 0x10000452, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000452, 1), (const, 0x7, 1) | inferred |
| 285 | 0x5f609c | (unique, 0x10000452, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000452, 1) | (unique, 0x4a100, 1) | inferred |
| 286 | 0x5f60a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 287 | 0x5f60a4 | (register, 0x5020, 4) = float_sub((ram, 0xccf8d0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xccf8d0, 4), (register, 0x5020, 4) | inferred |
| 288 | 0x5f60ac | if ((register, 0x108, 1)) goto (ram, 0x5f60bc, 1) |  | (ram, 0x5f60bc, 1), (register, 0x108, 1) | inferred |
| 289 | 0x5f60ac | (unique, 0x100003d3, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003d3, 4) | (register, 0x5100, 4) | inferred |
| 290 | 0x5f60b0 | (unique, 0x100003b7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003b7, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 291 | 0x5f60b0 | (unique, 0x100001cf, 8) = ptradd((unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100001cf, 8) | (unique, 0x48400, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 292 | 0x5f60b0 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x28, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x28, 8) | inferred |
| 293 | 0x5f60b0 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 294 | 0x5f60b4 | (register, 0x108, 1) = int_notequal((unique, 0x100000c0, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000c0, 1), (const, 0x0, 4) | inferred |
| 295 | 0x5f60b4 | (unique, 0x100000c0, 1) = int_and((unique, 0x100003b7, 4), (const, 0x100, 4)) | (unique, 0x100000c0, 1) | (unique, 0x100003b7, 4), (const, 0x100, 4) | inferred |
| 296 | 0x5f60b8 | if ((register, 0x108, 1)) goto (ram, 0x5f60bc, 1) |  | (ram, 0x5f60bc, 1), (register, 0x108, 1) | inferred |
| 297 | 0x5f60b8 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 298 | 0x5f60b8 | (unique, 0x100003d7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003d7, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x5f60b8 | (unique, 0x100003db, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003db, 4) | (register, 0x5120, 4) | inferred |
| 300 | 0x5f60bc | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 301 | 0x5f60bc | (register, 0x5000, 4) = phi((unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003db, 4)) | (register, 0x5000, 4) | (unique, 0x100003d3, 4), (unique, 0x100003d7, 4), (unique, 0x100003... | inferred |
| 302 | 0x5f60c4 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x5f60c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x5f60c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x5f60cc | if ((register, 0x100, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (register, 0x100, 1) | inferred |
| 306 | 0x5f60d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x5f60d4 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5f60d4 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5f60d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 310 | 0x5f60d8 | (register, 0x5020, 4) = float_sub((ram, 0xccf8d4, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (ram, 0xccf8d4, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x5f60e0 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x5f60e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x2b00, 1) | inferred |
| 313 | 0x5f60e4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x5f60e8 | if ((register, 0x100, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (register, 0x100, 1) | inferred |
| 315 | 0x5f60fc | (unique, 0x2800, 1) = int_sless((ram, 0xccf8ec, 4), (const, 0x95, 4)) | (unique, 0x2800, 1) | (ram, 0xccf8ec, 4), (const, 0x95, 4) | inferred |
| 316 | 0x5f60fc | if ((unique, 0x2800, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x2800, 1) | inferred |
| 317 | 0x5f6108 | (register, 0x4040, 8) = int_sext((ram, 0xccf8ec, 4)) | (register, 0x4040, 8) | (ram, 0xccf8ec, 4) | inferred |
| 318 | 0x5f610c | *((unique, 0xe300, 8)) = (unique, 0x10000453, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000453, 8) | exact |
| 319 | 0x5f610c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x385, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x385, 4) | inferred |
| 320 | 0x5f610c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x385, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x385, 4) | inferred |
| 321 | 0x5f610c | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x385, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x385, 4) | inferred |
| 322 | 0x5f610c | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x385, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x385, 4) | inferred |
| 323 | 0x5f610c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x385, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x385, 4) | inferred |
| 324 | 0x5f610c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x385, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x385, 4) | inferred |
| 325 | 0x5f610c | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x385, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x385, 4) | inferred |
| 326 | 0x5f610c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x385, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x385, 4) | inferred |
| 327 | 0x5f610c | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x385, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x385, 4) | inferred |
| 328 | 0x5f610c | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x385, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x385, 4) | inferred |
| 329 | 0x5f610c | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x385, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x385, 4) | inferred |
| 330 | 0x5f610c | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x385, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x385, 4) | inferred |
| 331 | 0x5f610c | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x385, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x385, 4) | inferred |
| 332 | 0x5f610c | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3940, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xcd3940, 8) | inferred |
| 333 | 0x5f610c | (unique, 0xe300, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000127, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 334 | 0x5f610c | (unique, 0x10000453, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000453, 8) | (unique, 0x48400, 8) | inferred |
| 335 | 0x5f6118 | (unique, 0x22f00, 4) = (ram, 0xccf8ec, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xccf8ec, 4), (const, 0x1, 4) | exact |
| 336 | 0x5f6130 | (ram, 0x5f63dc, 8)((unique, 0x48400, 8), (stack, 0xffffffffffffff8c, 4)) |  | (ram, 0x5f63dc, 8), (unique, 0x48400, 8), (stack, 0xffffffffffffff8... | inferred |
| 337 | 0x5f6130 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x39d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x39d, 4) | inferred |
| 338 | 0x5f6130 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x39d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x39d, 4) | inferred |
| 339 | 0x5f6130 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x39d, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x39d, 4) | inferred |
| 340 | 0x5f6130 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x39d, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x39d, 4) | inferred |
| 341 | 0x5f6130 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x39d, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x39d, 4) | inferred |
| 342 | 0x5f6130 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x39d, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x39d, 4) | inferred |
| 343 | 0x5f6130 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x39d, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x39d, 4) | inferred |
| 344 | 0x5f6130 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x39d, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x39d, 4) | inferred |
| 345 | 0x5f6130 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x39d, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x39d, 4) | inferred |
| 346 | 0x5f6130 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x39d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x39d, 4) | inferred |
| 347 | 0x5f6130 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x39d, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x39d, 4) | inferred |
| 348 | 0x5f6130 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x39d, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x39d, 4) | inferred |
| 349 | 0x5f6130 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x39d, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x39d, 4) | inferred |
| 350 | 0x5f6130 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x39d, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x39d, 4) | inferred |
| 351 | 0x5f6130 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x39d, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x39d, 4) | inferred |
| 352 | 0x5f6140 | (unique, 0x31300, 1) = int_notequal((ram, 0x9f2180, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9f2180, 1), (const, 0x0, 1) | inferred |
| 353 | 0x5f6140 | if ((unique, 0x31300, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x31300, 1) | inferred |
| 354 | 0x5f6148 | (register, 0x4000, 1) = (ram, 0x324f50, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x324f50, 8), (unique, 0x48400, 8) | inferred |
| 355 | 0x5f6148 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x248, 4) | inferred |
| 356 | 0x5f6148 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x248, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x248, 4) | inferred |
| 357 | 0x5f6148 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x248, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x248, 4) | inferred |
| 358 | 0x5f6148 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x248, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x248, 4) | inferred |
| 359 | 0x5f6148 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x248, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x248, 4) | inferred |
| 360 | 0x5f6148 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x248, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x248, 4) | inferred |
| 361 | 0x5f6148 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x248, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x248, 4) | inferred |
| 362 | 0x5f6148 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x248, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x248, 4) | inferred |
| 363 | 0x5f6148 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x248, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x248, 4) | inferred |
| 364 | 0x5f6148 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x248, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x248, 4) | inferred |
| 365 | 0x5f6148 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x248, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x248, 4) | inferred |
| 366 | 0x5f6148 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x248, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x248, 4) | inferred |
| 367 | 0x5f6148 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x248, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x248, 4) | inferred |
| 368 | 0x5f6148 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x248, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x248, 4) | inferred |
| 369 | 0x5f6148 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x248, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x248, 4) | inferred |
| 370 | 0x5f614c | if ((unique, 0x100003a1, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x100003a1, 1) | inferred |
| 371 | 0x5f614c | (unique, 0x100003a1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100003a1, 1) | (register, 0x4000, 1) | inferred |
| 372 | 0x5f615c | (unique, 0x31300, 1) = int_notequal((ram, 0xcd3df1, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcd3df1, 1), (const, 0x0, 1) | inferred |
| 373 | 0x5f615c | if ((unique, 0x31300, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x31300, 1) | inferred |
| 374 | 0x5f6164 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x5f6164 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 376 | 0x5f6164 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 377 | 0x5f6174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x5f6174 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 379 | 0x5f6174 | (unique, 0x1000022f, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 380 | 0x5f6174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8), (const, 0x10, 8) | inferred |
| 381 | 0x5f6178 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 382 | 0x5f6180 | if ((register, 0x108, 1)) goto (ram, 0x5f61b4, 1) |  | (ram, 0x5f61b4, 1), (register, 0x108, 1) | inferred |
| 383 | 0x5f6180 | (unique, 0x100003df, 1) = copy((unique, 0x10000107, 1)) | (unique, 0x100003df, 1) | (unique, 0x10000107, 1) | inferred |
| 384 | 0x5f6188 | (register, 0x4000, 1) = (ram, 0x31bc90, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x31bc90, 8), (unique, 0x48400, 8) | inferred |
| 385 | 0x5f6188 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x270, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x270, 4) | inferred |
| 386 | 0x5f6188 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x270, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x270, 4) | inferred |
| 387 | 0x5f6188 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x270, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x270, 4) | inferred |
| 388 | 0x5f6188 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x270, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x270, 4) | inferred |
| 389 | 0x5f6188 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x270, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x270, 4) | inferred |
| 390 | 0x5f6188 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x270, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x270, 4) | inferred |
| 391 | 0x5f6188 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x270, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x270, 4) | inferred |
| 392 | 0x5f6188 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x270, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x270, 4) | inferred |
| 393 | 0x5f6188 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x270, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x270, 4) | inferred |
| 394 | 0x5f6188 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x270, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x270, 4) | inferred |
| 395 | 0x5f6188 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x270, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x270, 4) | inferred |
| 396 | 0x5f6188 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x270, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x270, 4) | inferred |
| 397 | 0x5f6188 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x270, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x270, 4) | inferred |
| 398 | 0x5f6188 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x270, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x270, 4) | inferred |
| 399 | 0x5f6188 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x270, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x270, 4) | inferred |
| 400 | 0x5f618c | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 401 | 0x5f6190 | (unique, 0x10000105, 1) = int_and((unique, 0x10000107, 1), (unique, 0x3f800, 1)) | (unique, 0x10000105, 1) | (unique, 0x10000107, 1), (unique, 0x3f800, 1) | inferred |
| 402 | 0x5f6198 | if ((unique, 0x100003a3, 1)) goto (ram, 0x5f61b0, 1) |  | (ram, 0x5f61b0, 1), (unique, 0x100003a3, 1) | inferred |
| 403 | 0x5f6198 | (unique, 0x100003a3, 1) = bool_negate((unique, 0x10000430, 1)) | (unique, 0x100003a3, 1) | (unique, 0x10000430, 1) | inferred |
| 404 | 0x5f6198 | (unique, 0x10000430, 1) = cast((unique, 0x10000105, 1)) | (unique, 0x10000430, 1) | (unique, 0x10000105, 1) | inferred |
| 405 | 0x5f61a8 | (ram, 0xcd3df0, 1) = copy((const, 0x1, 1)) | (ram, 0xcd3df0, 1) | (const, 0x1, 1) | inferred |
| 406 | 0x5f61ac | branch((ram, 0x5f61dc, 1)) |  | (ram, 0x5f61dc, 1) | inferred |
| 407 | 0x5f61b0 | (unique, 0x1000010a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000010a, 1) | (const, 0x0, 1) | inferred |
| 408 | 0x5f61b4 | if ((unique, 0x100003a4, 1)) goto (ram, 0x5f61dc, 1) |  | (ram, 0x5f61dc, 1), (unique, 0x100003a4, 1) | inferred |
| 409 | 0x5f61b4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 410 | 0x5f61b4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 411 | 0x5f61b4 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 412 | 0x5f61b4 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 413 | 0x5f61b4 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 414 | 0x5f61b4 | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | inferred |
| 415 | 0x5f61b4 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |
| 416 | 0x5f61b4 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 417 | 0x5f61b4 | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1) | inferred |
| 418 | 0x5f61b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 419 | 0x5f61b4 | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8) | inferred |
| 420 | 0x5f61b4 | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8) | inferred |
| 421 | 0x5f61b4 | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8) | inferred |
| 422 | 0x5f61b4 | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8) | inferred |
| 423 | 0x5f61b4 | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8) | inferred |
| 424 | 0x5f61b4 | (unique, 0x10000108, 1) = phi((unique, 0x100003df, 1), (unique, 0x1000010a, 1)) | (unique, 0x10000108, 1) | (unique, 0x100003df, 1), (unique, 0x1000010a, 1) | inferred |
| 425 | 0x5f61b4 | (unique, 0x100003a4, 1) = bool_negate((unique, 0x10000108, 1)) | (unique, 0x100003a4, 1) | (unique, 0x10000108, 1) | inferred |
| 426 | 0x5f61c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd3df0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd3df0, 1), (const, 0x0, 1) | inferred |
| 427 | 0x5f61c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f61dc, 1) |  | (ram, 0x5f61dc, 1), (unique, 0x31500, 1) | inferred |
| 428 | 0x5f61d8 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (ram, 0xa729d8, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (ram, 0xa729d8, 4) | inferred |
| 429 | 0x5f61d8 | if ((unique, 0x2800, 1)) goto (ram, 0x5f621c, 1) |  | (ram, 0x5f621c, 1), (unique, 0x2800, 1) | inferred |
| 430 | 0x5f61dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x5f61dc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 432 | 0x5f61dc | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 433 | 0x5f61dc | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 434 | 0x5f61dc | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4), (ram, 0... | inferred |
| 435 | 0x5f61dc | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4), (ram, 0... | inferred |
| 436 | 0x5f61dc | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0... | inferred |
| 437 | 0x5f61dc | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4), (ram, 0... | inferred |
| 438 | 0x5f61dc | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0... | inferred |
| 439 | 0x5f61dc | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0xcd3df1, 1), (ram, 0... | inferred |
| 440 | 0x5f61dc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 441 | 0x5f61dc | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0xe2d638, 8), (ram, 0... | inferred |
| 442 | 0x5f61dc | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0xe2d640, 8), (ram, 0... | inferred |
| 443 | 0x5f61dc | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0xe2d648, 8), (ram, 0... | inferred |
| 444 | 0x5f61dc | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0xe2d650, 8), (ram, 0... | inferred |
| 445 | 0x5f61dc | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0xe2d658, 8), (ram, 0... | inferred |
| 446 | 0x5f61dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 447 | 0x5f61e4 | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 448 | 0x5f61e4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 449 | 0x5f61e4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x28f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x28f, 4) | inferred |
| 450 | 0x5f61e4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x28f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x28f, 4) | inferred |
| 451 | 0x5f61e4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x28f, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x28f, 4) | inferred |
| 452 | 0x5f61e4 | (ram, 0xccf8d0, 4) = indirect((ram, 0xccf8d0, 4), (const, 0x28f, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (const, 0x28f, 4) | inferred |
| 453 | 0x5f61e4 | (ram, 0xccf8d4, 4) = indirect((ram, 0xccf8d4, 4), (const, 0x28f, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (const, 0x28f, 4) | inferred |
| 454 | 0x5f61e4 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x28f, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x28f, 4) | inferred |
| 455 | 0x5f61e4 | (ram, 0xccf8ec, 4) = indirect((ram, 0xccf8ec, 4), (const, 0x28f, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (const, 0x28f, 4) | inferred |
| 456 | 0x5f61e4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x28f, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x28f, 4) | inferred |
| 457 | 0x5f61e4 | (ram, 0xcd3df1, 1) = indirect((ram, 0xcd3df1, 1), (const, 0x28f, 4)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (const, 0x28f, 4) | inferred |
| 458 | 0x5f61e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28f, 4) | inferred |
| 459 | 0x5f61e4 | (ram, 0xe2d638, 8) = indirect((ram, 0xe2d638, 8), (const, 0x28f, 4)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (const, 0x28f, 4) | inferred |
| 460 | 0x5f61e4 | (ram, 0xe2d640, 8) = indirect((ram, 0xe2d640, 8), (const, 0x28f, 4)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (const, 0x28f, 4) | inferred |
| 461 | 0x5f61e4 | (ram, 0xe2d648, 8) = indirect((ram, 0xe2d648, 8), (const, 0x28f, 4)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (const, 0x28f, 4) | inferred |
| 462 | 0x5f61e4 | (ram, 0xe2d650, 8) = indirect((ram, 0xe2d650, 8), (const, 0x28f, 4)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (const, 0x28f, 4) | inferred |
| 463 | 0x5f61e4 | (ram, 0xe2d658, 8) = indirect((ram, 0xe2d658, 8), (const, 0x28f, 4)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (const, 0x28f, 4) | inferred |
| 464 | 0x5f61ec | (unique, 0x31500, 1) = int_equal((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 465 | 0x5f61ec | if ((unique, 0x31500, 1)) goto (ram, 0x5f6224, 1) |  | (ram, 0x5f6224, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x5f61ec | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 467 | 0x5f61ec | (register, 0x40b8, 4) = phi((unique, 0x78c00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x78c00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 468 | 0x5f61ec | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (unique, 0x1000034a, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x1000034a, 4), (stack, 0x... | inferred |
| 469 | 0x5f61ec | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (unique, 0x1000034e, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (unique, 0x1000034e, 1), (ram, 0x9f2180, 1) | inferred |
| 470 | 0x5f61ec | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (unique, 0x1000034f, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (unique, 0x1000034f, 4), (ram, 0xa729d8, 4) | inferred |
| 471 | 0x5f61ec | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (unique, 0x10000353, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (unique, 0x10000353, 4), (ram, 0xccf8d0, 4) | inferred |
| 472 | 0x5f61ec | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (unique, 0x10000357, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (unique, 0x10000357, 4), (ram, 0xccf8d4, 4) | inferred |
| 473 | 0x5f61ec | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (unique, 0x1000035b, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (unique, 0x1000035b, 4), (ram, 0xccf8dc, 4) | inferred |
| 474 | 0x5f61ec | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (unique, 0x1000035f, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (unique, 0x1000035f, 4), (ram, 0xccf8ec, 4) | inferred |
| 475 | 0x5f61ec | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (unique, 0x10000363, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (unique, 0x10000363, 1), (ram, 0xcd3df0, 1) | inferred |
| 476 | 0x5f61ec | (ram, 0xcd3df1, 1) = phi((ram, 0xcd3df1, 1), (unique, 0x10000364, 1), (ram, 0xcd3df1, 1)) | (ram, 0xcd3df1, 1) | (ram, 0xcd3df1, 1), (unique, 0x10000364, 1), (ram, 0xcd3df1, 1) | inferred |
| 477 | 0x5f61ec | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000365, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000365, 2), (ram, 0xd18350, 2) | inferred |
| 478 | 0x5f61ec | (ram, 0xe2d638, 8) = phi((ram, 0xe2d638, 8), (unique, 0x10000367, 8), (ram, 0xe2d638, 8)) | (ram, 0xe2d638, 8) | (ram, 0xe2d638, 8), (unique, 0x10000367, 8), (ram, 0xe2d638, 8) | inferred |
| 479 | 0x5f61ec | (ram, 0xe2d640, 8) = phi((ram, 0xe2d640, 8), (unique, 0x1000036f, 8), (ram, 0xe2d640, 8)) | (ram, 0xe2d640, 8) | (ram, 0xe2d640, 8), (unique, 0x1000036f, 8), (ram, 0xe2d640, 8) | inferred |
| 480 | 0x5f61ec | (ram, 0xe2d648, 8) = phi((ram, 0xe2d648, 8), (unique, 0x10000377, 8), (register, 0x4048, 8)) | (ram, 0xe2d648, 8) | (ram, 0xe2d648, 8), (unique, 0x10000377, 8), (register, 0x4048, 8) | inferred |
| 481 | 0x5f61ec | (ram, 0xe2d650, 8) = phi((ram, 0xe2d650, 8), (unique, 0x1000037f, 8), (ram, 0xe2d650, 8)) | (ram, 0xe2d650, 8) | (ram, 0xe2d650, 8), (unique, 0x1000037f, 8), (ram, 0xe2d650, 8) | inferred |
| 482 | 0x5f61ec | (ram, 0xe2d658, 8) = phi((ram, 0xe2d658, 8), (unique, 0x10000387, 8), (register, 0x4060, 8)) | (ram, 0xe2d658, 8) | (ram, 0xe2d658, 8), (unique, 0x10000387, 8), (register, 0x4060, 8) | inferred |
| 483 | 0x5f61f0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 484 | 0x5f61f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 485 | 0x5f61f4 | (unique, 0x10000400, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000400, 8) | (unique, 0x23700, 8) | inferred |
| 486 | 0x5f61f8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 487 | 0x5f61fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 488 | 0x5f61fc | if ((unique, 0x31600, 1)) goto (ram, 0x5f61ec, 1) |  | (ram, 0x5f61ec, 1), (unique, 0x31600, 1) | inferred |
| 489 | 0x5f6200 | (unique, 0x10000408, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000408, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 490 | 0x5f6200 | (register, 0x4040, 8) = phi((unique, 0x100003cb, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100003cb, 8), (register, 0x4040, 8) | inferred |
| 491 | 0x5f6200 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 492 | 0x5f6200 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 493 | 0x5f6200 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 494 | 0x5f6200 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 495 | 0x5f6200 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 496 | 0x5f6200 | (ram, 0xccf8d0, 4) = phi((ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4)) | (ram, 0xccf8d0, 4) | (ram, 0xccf8d0, 4), (ram, 0xccf8d0, 4) | inferred |
| 497 | 0x5f6200 | (ram, 0xccf8d4, 4) = phi((ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4)) | (ram, 0xccf8d4, 4) | (ram, 0xccf8d4, 4), (ram, 0xccf8d4, 4) | inferred |
| 498 | 0x5f6200 | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | inferred |
| 499 | 0x5f6200 | (ram, 0xccf8ec, 4) = phi((ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4)) | (ram, 0xccf8ec, 4) | (ram, 0xccf8ec, 4), (ram, 0xccf8ec, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5e50\n0x5f5ec4"]
    BB1["Block 1\n0x5f5ed0\n0x5f5f00"]
    BB2["Block 2\n0x5f5ec8\n0x5f5ecc"]
    BB3["Block 3\n0x5f5f04\n0x5f5f20"]
    BB4["Block 4\n0x5f5f24\n0x5f5f28"]
    BB5["Block 5\n0x5f5f2c\n0x5f5f30"]
    BB6["Block 6\n0x5f5f8c\n0x5f5fb0"]
    BB7["Block 7\n0x5f5f34\n0x5f5f54"]
    BB8["Block 8\n0x5f5f54\n0x5f5f54"]
    BB9["Block 9\n0x5f5f54\n0x5f5f5c"]
    BB10["Block 10\n0x5f5f5c\n0x5f5f5c"]
    BB11["Block 11\n0x5f5f5c\n0x5f5f88"]
    BB12["Block 12\n0x5f5fb4\n0x5f5ff0"]
    BB13["Block 13\n0x5f61ec\n0x5f61ec"]
    BB14["Block 14\n0x5f6224\n0x5f6244"]
    BB15["Block 15\n0x5f61f0\n0x5f61fc"]
    BB16["Block 16\n0x5f6200\n0x5f6204"]
    BB17["Block 17\n0x5f6204\n0x5f6204"]
    BB18["Block 18\n0x5f6208\n0x5f6218"]
    BB19["Block 19\n0x5f5ff8\n0x5f6028"]
    BB20["Block 20\n0x5f613c\n0x5f6140"]
    BB21["Block 21\n0x5f6144\n0x5f614c"]
    BB22["Block 22\n0x5f6150\n0x5f615c"]
    BB23["Block 23\n0x5f6160\n0x5f6180"]
    BB24["Block 24\n0x5f6184\n0x5f6198"]
    BB25["Block 25\n0x5f619c\n0x5f61ac"]
    BB26["Block 26\n0x5f61b0\n0x5f61b0"]
    BB27["Block 27\n0x5f61b4\n0x5f61b4"]
    BB28["Block 28\n0x5f61b8\n0x5f61c4"]
    BB29["Block 29\n0x5f61c8\n0x5f61d8"]
    BB30["Block 30\n0x5f61dc\n0x5f61e8"]
    BB31["Block 31\n0x5f6128\n0x5f6134"]
    BB32["Block 32\n0x5f602c\n0x5f6038"]
    BB33["Block 33\n0x5f603c\n0x5f6050"]
    BB34["Block 34\n0x5f6054\n0x5f6068"]
    BB35["Block 35\n0x5f606c\n0x5f6078"]
    BB36["Block 36\n0x5f607c\n0x5f6094"]
    BB37["Block 37\n0x5f6094\n0x5f6094"]
    BB38["Block 38\n0x5f6094\n0x5f60ac"]
    BB39["Block 39\n0x5f60b0\n0x5f60b8"]
    BB40["Block 40\n0x5f60b8\n0x5f60b8"]
    BB41["Block 41\n0x5f60bc\n0x5f60c4"]
    BB42["Block 42\n0x5f60c8\n0x5f60cc"]
    BB43["Block 43\n0x5f60d0\n0x5f60e0"]
    BB44["Block 44\n0x5f60e4\n0x5f60e8"]
    BB45["Block 45\n0x5f60ec\n0x5f60fc"]
    BB46["Block 46\n0x5f621c\n0x5f621c"]
    BB47["Block 47\n0x5f6100\n0x5f6120"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB46
    BB19 -->|"switch case"| BB32
    BB19 -->|"switch case"| BB31
    BB19 -->|"switch case"| BB35
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB46
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB46
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB46
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB46
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB46
    BB30 -->|"fallthrough"| BB17
    BB31 -->|"fallthrough"| BB17
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB17
    BB47 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5e50 | 0x5f5ec4 | 0 | 2 |
| 1 | 0x5f5ed0 | 0x5f5f00 | 1 | 1 |
| 2 | 0x5f5ec8 | 0x5f5ecc | 1 | 1 |
| 3 | 0x5f5f04 | 0x5f5f20 | 2 | 2 |
| 4 | 0x5f5f24 | 0x5f5f28 | 1 | 2 |
| 5 | 0x5f5f2c | 0x5f5f30 | 1 | 2 |
| 6 | 0x5f5f8c | 0x5f5fb0 | 3 | 1 |
| 7 | 0x5f5f34 | 0x5f5f54 | 1 | 2 |
| 8 | 0x5f5f54 | 0x5f5f54 | 1 | 1 |
| 9 | 0x5f5f54 | 0x5f5f5c | 2 | 2 |
| 10 | 0x5f5f5c | 0x5f5f5c | 1 | 1 |
| 11 | 0x5f5f5c | 0x5f5f88 | 2 | 1 |
| 12 | 0x5f5fb4 | 0x5f5ff0 | 2 | 2 |
| 13 | 0x5f61ec | 0x5f61ec | 3 | 2 |
| 14 | 0x5f6224 | 0x5f6244 | 1 | 0 |
| 15 | 0x5f61f0 | 0x5f61fc | 1 | 2 |
| 16 | 0x5f6200 | 0x5f6204 | 2 | 1 |
| 17 | 0x5f6204 | 0x5f6204 | 5 | 2 |
| 18 | 0x5f6208 | 0x5f6218 | 1 | 2 |
| 19 | 0x5f5ff8 | 0x5f6028 | 1 | 5 |
| 20 | 0x5f613c | 0x5f6140 | 1 | 2 |
| 21 | 0x5f6144 | 0x5f614c | 1 | 2 |
| 22 | 0x5f6150 | 0x5f615c | 1 | 2 |
| 23 | 0x5f6160 | 0x5f6180 | 1 | 2 |
| 24 | 0x5f6184 | 0x5f6198 | 1 | 2 |
| 25 | 0x5f619c | 0x5f61ac | 1 | 1 |
| 26 | 0x5f61b0 | 0x5f61b0 | 1 | 1 |
| 27 | 0x5f61b4 | 0x5f61b4 | 2 | 2 |
| 28 | 0x5f61b8 | 0x5f61c4 | 1 | 2 |
| 29 | 0x5f61c8 | 0x5f61d8 | 1 | 2 |
| 30 | 0x5f61dc | 0x5f61e8 | 4 | 1 |
| 31 | 0x5f6128 | 0x5f6134 | 1 | 1 |
| 32 | 0x5f602c | 0x5f6038 | 1 | 2 |
| 33 | 0x5f603c | 0x5f6050 | 1 | 2 |
| 34 | 0x5f6054 | 0x5f6068 | 1 | 2 |
| 35 | 0x5f606c | 0x5f6078 | 2 | 2 |
| 36 | 0x5f607c | 0x5f6094 | 1 | 2 |
| 37 | 0x5f6094 | 0x5f6094 | 1 | 1 |
| 38 | 0x5f6094 | 0x5f60ac | 2 | 2 |
| 39 | 0x5f60b0 | 0x5f60b8 | 1 | 2 |
| 40 | 0x5f60b8 | 0x5f60b8 | 1 | 1 |
| 41 | 0x5f60bc | 0x5f60c4 | 3 | 2 |
| 42 | 0x5f60c8 | 0x5f60cc | 1 | 2 |
| 43 | 0x5f60d0 | 0x5f60e0 | 1 | 2 |
| 44 | 0x5f60e4 | 0x5f60e8 | 1 | 2 |
| 45 | 0x5f60ec | 0x5f60fc | 1 | 2 |
| 46 | 0x5f621c | 0x5f621c | 15 | 1 |
| 47 | 0x5f6100 | 0x5f6120 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5e50\n0x5f5ec7"]
    BB1["Block 1\n0x5f5ec8\n0x5f5ecf"]
    BB2["Block 2\n0x5f5ed0\n0x5f5f03"]
    BB3["Block 3\n0x5f5f04\n0x5f5f23"]
    BB4["Block 4\n0x5f5f24\n0x5f5f2b"]
    BB5["Block 5\n0x5f5f2c\n0x5f5f33"]
    BB6["Block 6\n0x5f5f34\n0x5f5f8b"]
    BB7["Block 7\n0x5f5f8c\n0x5f5fb3"]
    BB8["Block 8\n0x5f5fb4\n0x5f5ff3"]
    BB9["Block 9\n0x5f5ff4\n0x5f5ff7"]
    BB10["Block 10\n0x5f5ff8\n0x5f601b"]
    BB11["Block 11\n0x5f601c\n0x5f6027"]
    BB12["Block 12\n0x5f6028\n0x5f602b"]
    BB13["Block 13\n0x5f602c\n0x5f603b"]
    BB14["Block 14\n0x5f603c\n0x5f6053"]
    BB15["Block 15\n0x5f6054\n0x5f606b"]
    BB16["Block 16\n0x5f606c\n0x5f607b"]
    BB17["Block 17\n0x5f607c\n0x5f60af"]
    BB18["Block 18\n0x5f60b0\n0x5f60bb"]
    BB19["Block 19\n0x5f60bc\n0x5f60c7"]
    BB20["Block 20\n0x5f60c8\n0x5f60cf"]
    BB21["Block 21\n0x5f60d0\n0x5f60e3"]
    BB22["Block 22\n0x5f60e4\n0x5f60eb"]
    BB23["Block 23\n0x5f60ec\n0x5f60ff"]
    BB24["Block 24\n0x5f6100\n0x5f6123"]
    BB25["Block 25\n0x5f6124\n0x5f6127"]
    BB26["Block 26\n0x5f6128\n0x5f6137"]
    BB27["Block 27\n0x5f6138\n0x5f613b"]
    BB28["Block 28\n0x5f613c\n0x5f6143"]
    BB29["Block 29\n0x5f6144\n0x5f614f"]
    BB30["Block 30\n0x5f6150\n0x5f615f"]
    BB31["Block 31\n0x5f6160\n0x5f6183"]
    BB32["Block 32\n0x5f6184\n0x5f619b"]
    BB33["Block 33\n0x5f619c\n0x5f61af"]
    BB34["Block 34\n0x5f61b0\n0x5f61b3"]
    BB35["Block 35\n0x5f61b4\n0x5f61b7"]
    BB36["Block 36\n0x5f61b8\n0x5f61c7"]
    BB37["Block 37\n0x5f61c8\n0x5f61db"]
    BB38["Block 38\n0x5f61dc\n0x5f61eb"]
    BB39["Block 39\n0x5f61ec\n0x5f61ef"]
    BB40["Block 40\n0x5f61f0\n0x5f61ff"]
    BB41["Block 41\n0x5f6200\n0x5f6207"]
    BB42["Block 42\n0x5f6208\n0x5f621b"]
    BB43["Block 43\n0x5f621c\n0x5f621f"]
    BB44["Block 44\n0x5f6220\n0x5f6223"]
    BB45["Block 45\n0x5f6224\n0x5f6247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB39
    BB10 -->|"CONDITIONAL JUMP"| BB43
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB26
    BB12 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"COMPUTED JUMP"| BB28
    BB13 -->|"CONDITIONAL JUMP"| BB43
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB43
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB43
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB39
    BB26 -->|"CONDITIONAL JUMP"| BB42
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB10
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5e50 | 0x5f5ec7 | 30 |
| 1 | 0x5f5ec8 | 0x5f5ecf | 2 |
| 2 | 0x5f5ed0 | 0x5f5f03 | 13 |
| 3 | 0x5f5f04 | 0x5f5f23 | 8 |
| 4 | 0x5f5f24 | 0x5f5f2b | 2 |
| 5 | 0x5f5f2c | 0x5f5f33 | 2 |
| 6 | 0x5f5f34 | 0x5f5f8b | 22 |
| 7 | 0x5f5f8c | 0x5f5fb3 | 10 |
| 8 | 0x5f5fb4 | 0x5f5ff3 | 16 |
| 9 | 0x5f5ff4 | 0x5f5ff7 | 1 |
| 10 | 0x5f5ff8 | 0x5f601b | 9 |
| 11 | 0x5f601c | 0x5f6027 | 3 |
| 12 | 0x5f6028 | 0x5f602b | 1 |
| 13 | 0x5f602c | 0x5f603b | 4 |
| 14 | 0x5f603c | 0x5f6053 | 6 |
| 15 | 0x5f6054 | 0x5f606b | 6 |
| 16 | 0x5f606c | 0x5f607b | 4 |
| 17 | 0x5f607c | 0x5f60af | 13 |
| 18 | 0x5f60b0 | 0x5f60bb | 3 |
| 19 | 0x5f60bc | 0x5f60c7 | 3 |
| 20 | 0x5f60c8 | 0x5f60cf | 2 |
| 21 | 0x5f60d0 | 0x5f60e3 | 5 |
| 22 | 0x5f60e4 | 0x5f60eb | 2 |
| 23 | 0x5f60ec | 0x5f60ff | 5 |
| 24 | 0x5f6100 | 0x5f6123 | 9 |
| 25 | 0x5f6124 | 0x5f6127 | 1 |
| 26 | 0x5f6128 | 0x5f6137 | 4 |
| 27 | 0x5f6138 | 0x5f613b | 1 |
| 28 | 0x5f613c | 0x5f6143 | 2 |
| 29 | 0x5f6144 | 0x5f614f | 3 |
| 30 | 0x5f6150 | 0x5f615f | 4 |
| 31 | 0x5f6160 | 0x5f6183 | 9 |
| 32 | 0x5f6184 | 0x5f619b | 6 |
| 33 | 0x5f619c | 0x5f61af | 5 |
| 34 | 0x5f61b0 | 0x5f61b3 | 1 |
| 35 | 0x5f61b4 | 0x5f61b7 | 1 |
| 36 | 0x5f61b8 | 0x5f61c7 | 4 |
| 37 | 0x5f61c8 | 0x5f61db | 5 |
| 38 | 0x5f61dc | 0x5f61eb | 4 |
| 39 | 0x5f61ec | 0x5f61ef | 1 |
| 40 | 0x5f61f0 | 0x5f61ff | 4 |
| 41 | 0x5f6200 | 0x5f6207 | 2 |
| 42 | 0x5f6208 | 0x5f621b | 5 |
| 43 | 0x5f621c | 0x5f621f | 1 |
| 44 | 0x5f6220 | 0x5f6223 | 1 |
| 45 | 0x5f6224 | 0x5f6247 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 5 | 7 |
| 13 | 14 |
| 13 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 30 |
| 19 | 31 |
| 19 | 32 |
| 32 | 33 |
| 33 | 34 |
| 19 | 35 |
| 35 | 36 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 47 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 19 | — | 5 | 0..4 | 32, 31, 35, 20, 46 | out_edges=5 |
| indirect_branch | 19 | 0x5f6028 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockY | typedef Int32 sdword |
| parameter | BlockX | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x5f6490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x5f63dc, 8) |
| call_arg | callee: (ram, 0x324f50, 8) |
| call_arg | callee: (ram, 0x31bc90, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanSectorList["ScanSectorList"]
    None_callee[""]
    ScanSectorList -->|"call"| None_callee
    None_callee[""]
    ScanSectorList -->|"call"| None_callee
    atan2f_callee["atan2f"]
    ScanSectorList -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ScanSectorList -->|"call"| LimitRadianAngle_callee
    SetupEntityVisibility_callee["SetupEntityVisibility"]
    ScanSectorList -->|"call"| SetupEntityVisibility_callee
    None_callee[""]
    ScanSectorList --->|"indirect"| None_callee
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    ScanSectorList -->|"call"| AddEntityToRenderList_callee
    GetIsOnScreen_callee["GetIsOnScreen"]
    ScanSectorList -->|"call"| GetIsOnScreen_callee
    IsEntityOccluded_callee["IsEntityOccluded"]
    ScanSectorList -->|"call"| IsEntityOccluded_callee
    RequestModel_callee["RequestModel"]
    ScanSectorList -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x5f5e9c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5f5ea4` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5f5ed8` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5f5eec` | No | Yes | LimitRadianAngle |
| `SetupEntityVisibility` | `CRenderer` | `0x5f6490` | `0x5f6010` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f604c` | Yes | No |  |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` | `0x5f6130` | No | No |  |
| `GetIsOnScreen` | `CEntity` | `0x324f50` | `0x5f6148` | No | Yes | GetIsOnScreen |
| `IsEntityOccluded` | `CEntity` | `0x31bc90` | `0x5f6188` | No | Yes | IsEntityOccluded |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f61e4` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94faa8` | — | — | DATA | No | Yes |
| `0x8794a8` | — | — | INDIRECTION | No | Yes |
| `0x8d34f0` | — | — | DATA | No | Yes |
| `0x5f473c` | CRenderer::ScanWorld | CRenderer | PARAM | No | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

