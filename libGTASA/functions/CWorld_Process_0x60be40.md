_Part 1 of 2_ | [Next part](CWorld_Process_0x60be40_2.md)

---

# Function: `Process`

> **Qualified Name:** `CWorld::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60be40` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 543 |
| **Body Range** | `0x60be40` .. `0x60c6bb` |

## Function Metadata

**Comment:**

World.cpp:1906
DWARF DIE: ad4095
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60be40
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: AddEventsToPed @ 0x330f00 | CEventGlobalGroup
 * CALLEE: AddEventsToGroup @ 0x31ac60 | CEventGlobalGroup
 * CALLEE: Process @ 0x323c40 | CInformFriendsEventQueue
 * CALLEE: Process @ 0x31c680 | CInformGroupEventQueue
 * CALLEE: Flush @ 0x32e930 | CEventGroup
 * CALLEE: PruneAllReferencesInWorld @ 0x31f620 | CReferences
 * CALLEE: UpdateAnim @ 0x31b740 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: RemoveEntityInsteadOfProcessingIt @ 0x60c6bc | CWorld
 * CALLEE: ProcessControlLogic @ 0x32c2a0 | CObject
 * CALLEE: StartTimer @ 0x325b30 | CLoadMonitor
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ApplyMoveSpeed @ 0x324d00 | CPhysical
 * CALLEE: ApplyTurnSpeed @ 0x32e4a0 | CPhysical
 * CALLEE: EndTimer @ 0x31ce20 | CLoadMonitor
 * CALLEE: SaveOrRetrieveDataForThisFrame @ 0x31ac70 | CVehicleRecording
 * CALLEE: Update @ 0x32b170 | IKChainManager_c
 * CALLEE: ProcessAttachedEntities @ 0x60c788 | CWorld
 * CALLEE: ProcessAfterProcCol @ 0x31eab0 | CPedIntelligence
 * CALLEE: PositionAttachedPed @ 0x326ea0 | CPed
 * CALLEE: Process @ 0x32a250 | CMessages
 * CALLEE: Process @ 0x32b1d0 | CPlayerInfo
 * CALLEE: Process @ 0x326cf0 | CPedScriptedTaskRecord
 * CALLEE: Process @ 0x31eb60 | CPedGroups
 * CALLEE: RemoveFallenCars @ 0x60cb64 | CWorld
 * CALLEE: RemoveFallenPeds @ 0x60c984 | CWorld
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: void * * | void
 * TYPE: CPhysical * | CPhysical
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: _func_int * * | _func_int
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
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* World.cpp:1906
   DWARF DIE: ad4095
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::Process(void)

{
  RwMatrix *pRVar1;
  CPed *pCVar2;
  CPhysical *pCVar3;
  void **ppvVar4;
  CEventGlobalGroup *pCVar5;
  CEventGroup *this;
  CMatrix *pCVar6;
  uint uVar7;
  CEntryInfoNode *pCVar8;
  RwObject *pRVar9;
  CFlags CVar10;
  _func_int **pp_Var11;
  CEntity *pCVar12;
  CPtrList CVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  while (CVar13.m_pHead != (CPtrNode *)0x0) {
    pCVar2 = (CVar13.m_pHead)->m_pVoid;
    CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPed * pPed@[???] */
      pCVar5 = GetEventGlobalGroup();
      CEventGlobalGroup::AddEventsToPed(pCVar5,pCVar2);
    }
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  if (CPedGroups::ms_activeGroups[0] != false) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups);
  }
  if (CPedGroups::ms_activeGroups[1] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 1);
  }
  if (CPedGroups::ms_activeGroups[2] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 2);
  }
  if (CPedGroups::ms_activeGroups[3] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 3);
  }
  if (CPedGroups::ms_activeGroups[4] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 4);
  }
  if (CPedGroups::ms_activeGroups[5] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 5);
  }
  if (CPedGroups::ms_activeGroups[6] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 6);
  }
  if (CPedGroups::ms_activeGroups[7] != false) {
    pCVar5 = GetEventGlobalGroup();
    CEventGlobalGroup::AddEventsToGroup(pCVar5,CPedGroups::ms_groups + 7);
  }
  CInformFriendsEventQueue::Process();
  CInformGroupEventQueue::Process();
  this = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Flush(this,false);
  if ((CTimer::m_FrameCounter & 0x3f) == 0) {
    CReferences::PruneAllReferencesInWorld();
  }
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((bProcessCutsceneOnly != '\0') && (CCutsceneMgr::ms_running != false)) {
    lVar14 = 0;
    do {
                    /* Begin: lexical_block_6
                       Unresolved local var: CObject * pObject@[???]
                       Begin: lexical_block_6_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline CObject * GetCutsceneObject(int32 i) */
      pCVar12 = *(CEntity **)((long)CCutsceneMgr::ms_pCutsceneObjects + lVar14);
                    /* Begin: inline CEntryInfoNode * GetHeadPtr(CEntryInfoList * this) */
      if ((pCVar12 != (CEntity *)0x0) && (pCVar12[2].super_CPlaceable.m_pMat != (CMatrix *)0x0)) {
        CEntity::UpdateAnim(pCVar12);
        (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xb])(pCVar12);
        (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_6_0_2_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
          pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
          if (pCVar6 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
          }
        }
        CEntity::UpdateRwFrame(pCVar12);
      }
      lVar14 = lVar14 + 8;
    } while (lVar14 != 400);
    return;
  }
  CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
    do {
      ppvVar4 = &(CVar13.m_pHead)->m_pVoid;
      CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
      if (((byte)((*ppvVar4)->m_nFlags).field_0x1 >> 3 & 1) == 0) {
        CEntity::UpdateAnim(*ppvVar4);
      }
    } while (CVar13.m_pHead != (CPtrNode *)0x0);
    CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
    if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      do {
        while( true ) {
          pCVar3 = (CVar13.m_pHead)->m_pVoid;
          CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
          if (((byte)(pCVar3->super_CEntity).m_nFlags.field_0x1 >> 3 & 1) != 0) break;
                    /* Begin: inline int32 GetType(CEntity * this) */
          if (((((byte)(pCVar3->super_CEntity).m_info & 7) == 2) &&
              (pCVar8 = pCVar3[3].m_listEntryInfo.m_pHead, pCVar8 != (CEntryInfoNode *)0x0)) &&
             (uVar7 = *(uint *)&pCVar8[0x2d].m_pPrevious, uVar7 < 2)) {
            CHID::currentInstanceIndex = uVar7;
          }
          (*(pCVar3->super_CEntity).super_CPlaceable._vptr_CPlaceable[0xb])(pCVar3);
                    /* Begin: inline int32 GetType(CEntity * this) */
          if (((((byte)(pCVar3->super_CEntity).m_info & 7) == 2) &&
              (pCVar8 = pCVar3[3].m_listEntryInfo.m_pHead, pCVar8 != (CEntryInfoNode *)0x0)) &&
             (*(uint *)&pCVar8[0x2d].m_pPrevious < 2)) {
            CHID::currentInstanceIndex = 0;
          }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
          if (((ulong)(pCVar3->super_CEntity).m_nFlags & 0x40004) != 0) {
            CPhysical::RemoveFromMovingList(pCVar3);
          }
          if (CVar13.m_pHead == (CPtrNode *)0x0) goto LAB_0060c110;
        }
        RemoveEntityInsteadOfProcessingIt(&pCVar3->super_CEntity);
      } while (CVar13.m_pHead != (CPtrNode *)0x0);
LAB_0060c110:
      bForceProcessControl = '\x01';
      CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
joined_r0x0060c124:
      if (CVar13.m_pHead != (CPtrNode *)0x0) {
        do {
          pCVar3 = (CVar13.m_pHead)->m_pVoid;
          CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
          uVar7 = SUB84((pCVar3->super_CEntity).m_nFlags,0);
          if ((uVar7 >> 6 & 1) != 0) {
            if ((uVar7 >> 0xb & 1) == 0) {
              (*(pCVar3->super_CEntity).super_CPlaceable._vptr_CPlaceable[0xb])(pCVar3);
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
              if (((ulong)(pCVar3->super_CEntity).m_nFlags & 0x40004) != 0) goto code_r0x0060c154;
            }
            else {
              RemoveEntityInsteadOfProcessingIt(&pCVar3->super_CEntity);
            }
          }
          if (CVar13.m_pHead == (CPtrNode *)0x0) break;
        } while( true );
      }
    }
  }
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
  bForceProcessControl = '\0';
  CVar13 = ms_listObjectsWithControlCode.super_CPtrList.m_pHead;
  while (CVar13.m_pHead != (CPtrNode *)0x0) {
    ppvVar4 = &(CVar13.m_pHead)->m_pVoid;
    CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
    CObject::ProcessControlLogic(*ppvVar4);
  }
  CLoadMonitor::StartTimer(&g_LoadMonitor,eCollision);
  bNoMoreCollisionTorque = '\0';
  CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead == (CPtrNode *)0x0) {
    bNoMoreCollisionTorque = '\x01';
  }
  else {
    do {
      pCVar12 = (CVar13.m_pHead)->m_pVoid;
      CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
      if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
        (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_24_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
          pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
          if (pCVar6 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
          }
        }
        CEntity::UpdateRwFrame(pCVar12);
      }
    } while (CVar13.m_pHead != (CPtrNode *)0x0);
    bNoMoreCollisionTorque = '\x01';
                    /* Begin: lexical_block_25
                       Unresolved local var: int32 i@[???] */
    CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
    if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      do {
                    /* Begin: inline void * GetPtr(CPtrNode * this) */
        pCVar12 = (CVar13.m_pHead)->m_pVoid;
        CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
        if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
          (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_25_1_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
            pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
            if (pCVar6 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
            }
          }
          CEntity::UpdateRwFrame(pCVar12);
        }
      } while (CVar13.m_pHead != (CPtrNode *)0x0);
      CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
      if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
        do {
          pCVar12 = (CVar13.m_pHead)->m_pVoid;
          CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
          if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
            (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
            if (pCVar12->m_pRwObject != (RwObject *)0x0) {
              pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
              pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
              if (pCVar6 == (CMatrix *)0x0) {
                CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
              }
              else {
                CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
              }
            }
            CEntity::UpdateRwFrame(pCVar12);
          }
        } while (CVar13.m_pHead != (CPtrNode *)0x0);
        CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
        if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
          do {
            pCVar12 = (CVar13.m_pHead)->m_pVoid;
            CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
            if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
              (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
              if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
                pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
                if (pCVar6 == (CMatrix *)0x0) {
                  CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
                }
                else {
                  CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
                }
              }
              CEntity::UpdateRwFrame(pCVar12);
            }
          } while (CVar13.m_pHead != (CPtrNode *)0x0);
          CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
          if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
            do {
              pCVar12 = (CVar13.m_pHead)->m_pVoid;
              CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
              if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
                (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xc])(pCVar12);
                if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                  pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
                  pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
                  if (pCVar6 == (CMatrix *)0x0) {
                    CSimpleTransform::UpdateRwMatrix
                              (&(pCVar12->super_CPlaceable).m_transform,pRVar1);
                  }
                  else {
                    CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
                  }
                }
                CEntity::UpdateRwFrame(pCVar12);
              }
            } while (CVar13.m_pHead != (CPtrNode *)0x0);
            CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
            if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
              do {
                pCVar12 = (CVar13.m_pHead)->m_pVoid;
                CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
                if ((SUB84(pCVar12->m_nFlags,0) >> 5 & 1) == 0) {
                  pp_Var11 = (pCVar12->super_CPlaceable)._vptr_CPlaceable;
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
                  pCVar12->m_nFlags = (CFlags)((ulong)pCVar12->m_nFlags | 0x10);
                  (*pp_Var11[0xc])(pCVar12);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
                  if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_29_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
                    pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
                    pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
                    if (pCVar6 == (CMatrix *)0x0) {
                      CSimpleTransform::UpdateRwMatrix
                                (&(pCVar12->super_CPlaceable).m_transform,pRVar1);
                    }
                    else {
                      CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
                    }
                  }
                  CEntity::UpdateRwFrame(pCVar12);
                  if ((SUB84(pCVar12->m_nFlags,0) >> 5 & 1) == 0) {
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
                    pCVar12->m_nFlags = (CFlags)((ulong)pCVar12->m_nFlags | 0x10);
                  }
                }
              } while (CVar13.m_pHead != (CPtrNode *)0x0);
              bSecondShift = '\0';
              CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
              if (ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
                do {
                  pCVar12 = (CVar13.m_pHead)->m_pVoid;
                  CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
                  if ((*(byte *)&pCVar12->m_nFlags >> 5 & 1) == 0) {
                    (*(pCVar12->super_CPlaceable)._vptr_CPlaceable[0xd])(pCVar12);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
                    if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_33_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
                      pCVar6 = (pCVar12->super_CPlaceable).m_pMat;
                      pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
                      if (pCVar6 == (CMatrix *)0x0) {
                        CSimpleTransform::UpdateRwMatrix
                                  (&(pCVar12->super_CPlaceable).m_transform,pRVar1);
                      }
                      else {
                        CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
                      }
                    }
                    CEntity::UpdateRwFrame(pCVar12);
                    if ((SUB84(pCVar12->m_nFlags,0) >> 5 & 1) == 0) {
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
                      pCVar12->m_nFlags = (CFlags)((ulong)pCVar12->m_nFlags | 0x10);
                    }
                  }
                } while (CVar13.m_pHead != (CPtrNode *)0x0);
                bSecondShift = '\x01';
                CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
                while (CVar13.m_pHead != (CPtrNode *)0x0) {
                  pCVar3 = (CVar13.m_pHead)->m_pVoid;
                  CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
                  if ((*(byte *)&(pCVar3->super_CEntity).m_nFlags >> 5 & 1) == 0) {
                    (*(pCVar3->super_CEntity).super_CPlaceable._vptr_CPlaceable[0xd])(pCVar3);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
                    pRVar9 = (pCVar3->super_CEntity).m_pRwObject;
                    if (pRVar9 != (RwObject *)0x0) {
                    /* Begin: lexical_block_37_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
                      pCVar6 = (pCVar3->super_CEntity).super_CPlaceable.m_pMat;
                      pRVar1 = (RwMatrix *)((long)pRVar9->parent + 0x20);
                      if (pCVar6 == (CMatrix *)0x0) {
                        CSimpleTransform::UpdateRwMatrix
                                  (&(pCVar3->super_CEntity).super_CPlaceable.m_transform,pRVar1);
                      }
                      else {
                        CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
                      }
                    }
                    CEntity::UpdateRwFrame(&pCVar3->super_CEntity);
                    CVar10 = (pCVar3->super_CEntity).m_nFlags;
                    /* Begin: inline void SetIsStuck(CEntity * this, bool bIsStuck) */
                    if (((CVar10._0_4_ >> 5 & 1) == 0) &&
                       ((pCVar3->super_CEntity).m_nFlags = (CFlags)((ulong)CVar10 | 0x10),
                       (byte)(pCVar3->super_CEntity).m_info < 8)) {
                    /* Begin: lexical_block_40
                       Unresolved local var: CPhysical * pPhysicalTemp@[???] */
                      fVar15 = powf(WORLD_PLAYER_SHIFT_DAMPING,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                      fVar16 = (pCVar3->m_vecMoveSpeed).super_RwV3d.y;
                      fVar17 = (pCVar3->m_vecMoveSpeed).super_RwV3d.z;
                      (pCVar3->m_vecMoveSpeed).super_RwV3d.x =
                           fVar15 * (pCVar3->m_vecMoveSpeed).super_RwV3d.x;
                      (pCVar3->m_vecMoveSpeed).super_RwV3d.y = fVar15 * fVar16;
                      (pCVar3->m_vecMoveSpeed).super_RwV3d.z = fVar15 * fVar17;
                      CPhysical::ApplyMoveSpeed(pCVar3);
                      CPhysical::ApplyTurnSpeed(pCVar3);
                    }
                  }
                }
                goto LAB_0060c558;
              }
            }
          }
        }
      }
    }
  }
  bSecondShift = '\x01';
LAB_0060c558:
  CLoadMonitor::EndTimer(&g_LoadMonitor,eCollision);
  CVehicleRecording::SaveOrRetrieveDataForThisFrame();
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  IKChainManager_c::Update(&g_ikChainMan,CTimer::ms_fTimeStep / 50.0);
  ProcessAttachedEntities();
  CVar13 = ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  while (CVar13.m_pHead != (CPtrNode *)0x0) {
    pCVar2 = (CVar13.m_pHead)->m_pVoid;
    CVar13.m_pHead = (CVar13.m_pHead)->m_pNext;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7) == 3) {
                    /* Begin: lexical_block_46
                       Unresolved local var: CPed * pPed@[???] */
      CPedIntelligence::ProcessAfterProcCol(pCVar2->m_pPedIntelligence);
      pCVar12 = (pCVar2->super_CPhysical).m_pAttachToEntity;
      if (pCVar12 != (CEntity *)0x0) {
        (pCVar2->super_CPhysical).m_pNOCollisionVehicle = pCVar12;
        CPed::PositionAttachedPed(pCVar2);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar9 = (pCVar2->super_CPhysical).super_CEntity.m_pRwObject;
        if (pRVar9 != (RwObject *)0x0) {
                    /* Begin: lexical_block_46_1_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar6 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pRVar1 = (RwMatrix *)((long)pRVar9->parent + 0x20);
          if (pCVar6 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix
                      (&(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1)
            ;
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar6,pRVar1);
          }
        }
        CEntity::UpdateRwFrame((CEntity *)pCVar2);
      }
    }
  }
  CMessages::Process();
                    /* Begin: lexical_block_47
                       Unresolved local var: Int32 ndx@[???] */
  if (Players[0].pPed != (CPlayerPed *)0x0) {
                    /* Begin: inline void SetInstanceIndex(int index) */
    CHID::currentInstanceIndex = 0;
    CPlayerInfo::Process(Players,0);
  }
  if (Players[1].pPed != (CPlayerPed *)0x0) {
    CHID::currentInstanceIndex = 1;
    CPlayerInfo::Process(Players + 1,1);
  }
                    /* Begin: inline void SetInstanceIndex(int index) */
  CHID::currentInstanceIndex = 0;
  CPedScriptedTaskRecord::Process();
  CPedGroups::Process();
  if ((CTimer::m_FrameCounter & 7) != 1) {
    if ((CTimer::m_FrameCounter & 7) != 5) {
      return;
    }
    RemoveFallenCars();
    return;
  }
  RemoveFallenPeds();
  return;
code_r0x0060c154:
  CPhysical::RemoveFromMovingList(pCVar3);
  goto joined_r0x0060c124;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60be60` | **INT_NOTEQUAL** | `(unique, 0x100003a2, 1)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x60be60` | **CBRANCH** | `` | `(ram, 0x60be88, 1), (unique, 0x100003a2, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60be60` | **MULTIEQUAL** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000e03, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x60be60` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x60be60` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x60be60` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x60be60` | **COPY** | `(unique, 0x10000e03, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 25 | `0x60be64` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8)` | Load value from memory address |
| 26 | `0x60be64` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x60be64` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60be64` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x60be68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x60be68` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60be68` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60be68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a8a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x60be6c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e3b, 1), (const, 0x7, 1)` | Bitwise AND |
| 34 | `0x60be6c` | **CAST** | `(unique, 0x10000e3b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 35 | `0x60be70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 36 | `0x60be74` | **CBRANCH** | `` | `(ram, 0x60be84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x60be78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 38 | `0x60be78` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x60be78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x60be78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x60be78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x60be78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x60be78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x60be78` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x60be78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x60be78` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x60be78` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x60be78` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60be78` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x60be78` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x60be78` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x60be80` | **CALL** | `` | `(ram, 0x330f00, 8), (register, 0x4000, 8), (unique, 0x48400, 8)` | Direct function call |
| 60 | `0x60be80` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x60be80` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x60be80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60be80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x60be80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x60be80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x60be80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x60be80` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60be80` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x60be80` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x60be80` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x60be80` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x60be80` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x60be80` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x60be94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c150, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x60be94` | **CBRANCH** | `` | `(ram, 0x60bea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60be98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 84 | `0x60be98` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x60be98` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x60be98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x60be98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x60be98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x60be98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x60be98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x60be98` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x60be98` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x60be98` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x60be98` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x60be98` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x60be98` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60be98` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x60bea4` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003ec, 8)` | Direct function call |
| 106 | `0x60bea4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x60bea4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x60bea4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x60bea4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x60bea4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x60bea4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x60bea4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x60bea4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x60bea8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x60beac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x60beac` | **CBRANCH** | `` | `(ram, 0x60bec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x60beb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 152 | `0x60beb0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x60beb0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x60beb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x60beb0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x60beb0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x60beb0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x60beb0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x60bec0` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8)` | Direct function call |
| 174 | `0x60bec0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x60bec0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x60bec0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x60bec0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x60bec0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x60bec0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x60bec0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x60bec0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x60bec0` | **PTRADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x60bec4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x60bec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x60bec8` | **CBRANCH** | `` | `(ram, 0x60bee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x60becc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 221 | `0x60becc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x60becc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x60becc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x60becc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x60becc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x60becc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x60becc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x60becc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x60becc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x60becc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x60becc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x60becc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x60becc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x60becc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x60bedc` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000040c, 8)` | Direct function call |
| 243 | `0x60bedc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x60bedc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x60bedc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x60bedc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x60bedc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x60bedc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x60bedc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x60bedc` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x60bedc` | **PTRADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x60bee0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x60bee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c153, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x60bee4` | **CBRANCH** | `` | `(ram, 0x60befc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x60bee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 290 | `0x60bee8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x60bee8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x60bee8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x60bee8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x60bee8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x60bee8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x60bee8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x60bef8` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000041c, 8)` | Direct function call |
| 312 | `0x60bef8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x60bef8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x60bef8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x60bef8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x60bef8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x60bef8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x60bef8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x60bef8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x60bef8` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x60befc` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x60befc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x60befc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x60bf00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c154, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 357 | `0x60bf00` | **CBRANCH** | `` | `(ram, 0x60bf1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 358 | `0x60bf04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 359 | `0x60bf04` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x60bf04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x60bf04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x60bf04` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x60bf04` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x60bf04` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x60bf04` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x60bf18` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000042c, 8)` | Direct function call |
| 381 | `0x60bf18` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x60bf18` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x60bf18` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x60bf18` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x60bf18` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x60bf18` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x60bf18` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x60bf18` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x60bf18` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x60bf1c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x60bf20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c155, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 426 | `0x60bf20` | **CBRANCH** | `` | `(ram, 0x60bf3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x60bf24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 428 | `0x60bf24` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x60bf24` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x60bf24` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x60bf24` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x60bf24` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x60bf24` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x60bf24` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x60bf38` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000043c, 8)` | Direct function call |
| 450 | `0x60bf38` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x60bf38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x60bf38` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x60bf38` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x60bf38` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x60bf38` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x60bf38` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x60bf38` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x60bf38` | **PTRADD** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x60bf3c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x60bf40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c156, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 495 | `0x60bf40` | **CBRANCH** | `` | `(ram, 0x60bf5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x60bf44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 497 | `0x60bf44` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x60bf44` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x60bf44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x60bf44` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x60bf44` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x60bf44` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x60bf44` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x60bf58` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000044c, 8)` | Direct function call |
| 519 | `0x60bf58` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x60bf58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x60bf58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x60bf58` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x60bf58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x60bf58` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x60bf58` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x60bf58` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x60bf58` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x60bf5c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x60bf60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd8c157, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 564 | `0x60bf60` | **CBRANCH** | `` | `(ram, 0x60bf7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 565 | `0x60bf64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 566 | `0x60bf64` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x60bf64` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x60bf64` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x60bf64` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x60bf64` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x60bf64` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x60bf64` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x60bf78` | **CALL** | `` | `(ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000045c, 8)` | Direct function call |
| 588 | `0x60bf78` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x60bf78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x60bf78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x60bf78` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x60bf78` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x60bf78` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x60bf78` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x60bf78` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x60bf78` | **PTRADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x60bf7c` | **CALL** | `` | `(ram, 0x323c40, 8)` | Direct function call |
| 612 | `0x60bf7c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x60bf7c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x60bf7c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x60bf7c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x60bf7c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x60bf7c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x60bf80` | **CALL** | `` | `(ram, 0x31c680, 8)` | Direct function call |
| 655 | `0x60bf80` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x60bf80` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x60bf80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x60bf80` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x60bf80` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x60bf80` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x60bf80` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x60bf84` | **CALL** | `(unique, 0x10000e3c, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 677 | `0x60bf84` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x60bf84` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x60bf84` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x60bf84` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x60bf84` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x60bf84` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x60bf84` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x60bf84` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000e3c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x60bf8c` | **CALL** | `` | `(ram, 0x32e930, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 700 | `0x60bf8c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x60bf8c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x60bf8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x60bf8c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x60bf8c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x60bf9c` | **INT_AND** | `(unique, 0x100003b5, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Bitwise AND |
| 722 | `0x60bfa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100003b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 723 | `0x60bfa0` | **CBRANCH** | `` | `(ram, 0x60bfa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 724 | `0x60bfa4` | **CALL** | `` | `(ram, 0x31f620, 8)` | Direct function call |
| 725 | `0x60bfa4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x60bfa4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x60bfa4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x60bfa4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x60bfa4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x60bfa8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x60bfb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 768 | `0x60bfb4` | **CBRANCH** | `` | `(ram, 0x60c04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 769 | `0x60bfc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 770 | `0x60bfc4` | **CBRANCH** | `` | `(ram, 0x60c04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 771 | `0x60bfd0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 772 | `0x60bfd4` | **INT_ADD** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000e44, 8), (register, 0x40a0, 8)` | Integer addition |
| 773 | `0x60bfd4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 774 | `0x60bfd4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x60bfd4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x60bfd4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x60bfd4` | **CAST** | `(unique, 0x10000e44, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 798 | `0x60bfd4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e4c, 8)` | Type cast without changing bit representation |
| 799 | `0x60bfd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 800 | `0x60bfd8` | **CBRANCH** | `` | `(ram, 0x60c03c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 801 | `0x60bfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 802 | `0x60bfdc` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x60bfdc` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x60bfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x60bfe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 806 | `0x60bfe0` | **CBRANCH** | `` | `(ram, 0x60c03c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 807 | `0x60bfe8` | **CALL** | `` | `(ram, 0x31b740, 8), (register, 0x4098, 8)` | Direct function call |
| 808 | `0x60bfe8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x60bfe8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x60bfe8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x60bfe8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x60bfe8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x60bfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8)` | Load value from memory address |
| 830 | `0x60bfec` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x60bfec` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x60bff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x60bff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x60bff8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 835 | `0x60bff8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x60bff8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x60bff8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x60bff8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x60bff8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x60bff8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x60bff8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x60bffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 857 | `0x60bffc` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x60bffc` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x60c004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 860 | `0x60c004` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x60c008` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 862 | `0x60c008` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x60c008` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x60c008` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x60c008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x60c008` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x60c008` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x60c008` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x60c008` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x60c008` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x60c008` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x60c008` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x60c008` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x60c008` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x60c008` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x60c00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 884 | `0x60c00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x60c010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 886 | `0x60c010` | **CBRANCH** | `` | `(ram, 0x60c034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 887 | `0x60c014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x60c014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x60c018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 890 | `0x60c018` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x60c018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x60c01c` | **INT_ADD** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (const, 0x20, 8)` | Integer addition |
| 893 | `0x60c01c` | **CAST** | `(unique, 0x10000e54, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 894 | `0x60c01c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e5c, 8)` | Type cast without changing bit representation |
| 895 | `0x60c020` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 896 | `0x60c020` | **CBRANCH** | `` | `(ram, 0x60c02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 897 | `0x60c024` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 898 | `0x60c024` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x60c024` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x60c024` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x60c024` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x60c024` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x60c024` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x60c024` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x60c024` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x60c024` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x60c024` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x60c024` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x60c024` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x60c024` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x60c024` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x60c028` | **BRANCH** | `` | `(ram, 0x60c034, 1)` | Unconditional jump to target address |
| 920 | `0x60c02c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x60c02c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x60c030` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 923 | `0x60c030` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x60c030` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x60c030` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x60c030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x60c030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x60c030` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x60c030` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x60c030` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x60c030` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x60c030` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x60c030` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x60c030` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x60c030` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x60c030` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x60c034` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x60c034` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x60c034` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x60c038` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4098, 8)` | Direct function call |
| 966 | `0x60c038` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x60c038` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x60c038` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x60c038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x60c038` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x60c038` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x60c038` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x60c038` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x60c038` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x60c038` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x60c038` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x60c038` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x60c038` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x60c038` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x60c03c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 988 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x60c03c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x60c040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x190, 8)` | Integer inequality comparison (!=) |
| 1010 | `0x60c044` | **CBRANCH** | `` | `(ram, 0x60bfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x60c050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1012 | `0x60c050` | **CBRANCH** | `` | `(ram, 0x60c174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x60c050` | **COPY** | `(unique, 0x10000dab, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1014 | `0x60c054` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 1015 | `0x60c054` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1016 | `0x60c054` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000dab, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x60c054` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x60c054` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x60c054` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x60c054` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x60c054` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x60c058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1041 | `0x60c058` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x60c058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x60c05c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1044 | `0x60c05c` | **CBRANCH** | `` | `(ram, 0x60c064, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x60c05c` | **INT_RIGHT** | `(unique, 0x1000034d, 1)` | `(unique, 0x10000e64, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1046 | `0x60c05c` | **INT_AND** | `(unique, 0x1000034e, 1)` | `(unique, 0x1000034d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1047 | `0x60c05c` | **CAST** | `(unique, 0x10000e64, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1048 | `0x60c060` | **CALL** | `` | `(ram, 0x31b740, 8), (unique, 0x48400, 8)` | Direct function call |
| 1049 | `0x60c060` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x60c060` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x60c060` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x60c060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x60c060` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x60c060` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x60c060` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x60c060` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x60c060` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x60c060` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x60c060` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x60c060` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x60c060` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x60c060` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x60c064` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1071 | `0x60c064` | **CBRANCH** | `` | `(ram, 0x60c054, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x60c064` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x60c064` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x60c064` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x60c06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1094 | `0x60c06c` | **CBRANCH** | `` | `(ram, 0x60c174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x60c06c` | **COPY** | `(unique, 0x10000df3, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1096 | `0x60c07c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 1097 | `0x60c07c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1098 | `0x60c07c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000de3, 8), (unique, 0x10000deb, 8), (unique, 0x10000df3...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x60c07c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x60c07c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x60c07c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x60c080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1123 | `0x60c080` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x60c080` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x1000054c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x60c080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aca, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x60c084` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000350, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1127 | `0x60c084` | **CBRANCH** | `` | `(ram, 0x60c104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x60c084` | **INT_RIGHT** | `(unique, 0x1000034f, 1)` | `(unique, 0x10000e65, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1129 | `0x60c084` | **INT_AND** | `(unique, 0x10000350, 1)` | `(unique, 0x1000034f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1130 | `0x60c084` | **CAST** | `(unique, 0x10000e65, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1131 | `0x60c088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1132 | `0x60c088` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x60c088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x60c08c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e6e, 1), (const, 0x7, 1)` | Bitwise AND |
| 1135 | `0x60c08c` | **CAST** | `(unique, 0x10000e6e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1136 | `0x60c090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1137 | `0x60c094` | **CBRANCH** | `` | `(ram, 0x60c0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x60c094` | **COPY** | `(unique, 0x10000e1b, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1139 | `0x60c098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 1140 | `0x60c098` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x48400, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x60c098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056c, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x60c098` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x60c09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1144 | `0x60c09c` | **CBRANCH** | `` | `(ram, 0x60c0b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x60c09c` | **COPY** | `(unique, 0x10000e1f, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1146 | `0x60c0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e6f, 8)` | Load value from memory address |
| 1147 | `0x60c0a0` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x60c0a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000584, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x60c0a0` | **CAST** | `(unique, 0x10000e6f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1150 | `0x60c0a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1151 | `0x60c0a8` | **CBRANCH** | `` | `(ram, 0x60c0b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x60c0a8` | **COPY** | `(unique, 0x10000e23, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 1153 | `0x60c0ac` | **COPY** | `(unique, 0x10000e27, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1154 | `0x60c0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ccb, 8)` | Load value from memory address |
| 1155 | `0x60c0b0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10000e1b, 4), (unique, 0x10000e1f, 4), (unique, 0x10000e23...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x60c0b0` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x60c0b0` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x60c0b0` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x60c0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x60c0b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x60c0bc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 1162 | `0x60c0bc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x60c0bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x60c0bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x60c0bc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x60c0bc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x60c0c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1184 | `0x60c0c0` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x60c0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x60c0c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000e77, 1), (const, 0x7, 1)` | Bitwise AND |
| 1187 | `0x60c0c4` | **CAST** | `(unique, 0x10000e77, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1188 | `0x60c0c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1189 | `0x60c0cc` | **CBRANCH** | `` | `(ram, 0x60c0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x60c0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 1191 | `0x60c0d0` | **PTRADD** | `(unique, 0x100005ac, 8)` | `(unique, 0x48400, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x60c0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ac, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x60c0d0` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x60c0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1195 | `0x60c0d4` | **CBRANCH** | `` | `(ram, 0x60c0e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x60c0d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e78, 8)` | Load value from memory address |
| 1197 | `0x60c0d8` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x60c0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x60c0d8` | **CAST** | `(unique, 0x10000e78, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1200 | `0x60c0e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1201 | `0x60c0e0` | **CBRANCH** | `` | `(ram, 0x60c0e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x60c0e4` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1203 | `0x60c0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1204 | `0x60c0e8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x60c0e8` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x60c0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x60c0ec` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000e80, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1208 | `0x60c0ec` | **CAST** | `(unique, 0x10000e80, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1209 | `0x60c0f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1210 | `0x60c0f0` | **CBRANCH** | `` | `(ram, 0x60c0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x60c0f8` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 1212 | `0x60c0f8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x60c0f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x60c0f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x60c0f8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x60c0f8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x60c0fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1234 | `0x60c0fc` | **CBRANCH** | `` | `(ram, 0x60c07c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x60c0fc` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x60c0fc` | **COPY** | `(unique, 0x10000de3, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 1257 | `0x60c108` | **CALL** | `` | `(ram, 0x60c6bc, 8), (unique, 0x10000e66, 8)` | Direct function call |
| 1258 | `0x60c108` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x60c108` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x60c108` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x60c108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x60c108` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x60c108` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x60c108` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x60c108` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x60c108` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x60c108` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x60c108` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x60c108` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x60c108` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x60c108` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x60c108` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1280 | `0x60c10c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1281 | `0x60c10c` | **CBRANCH** | `` | `(ram, 0x60c07c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x60c10c` | **COPY** | `(unique, 0x10000deb, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 1283 | `0x60c110` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x60c110` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x60c110` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x60c120` | **COPY** | `(ram, 0xcdcaee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1304 | `0x60c124` | **INT_NOTEQUAL** | `(unique, 0x100009fc, 1)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1305 | `0x60c124` | **CBRANCH** | `` | `(ram, 0x60c184, 1), (unique, 0x100009fc, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x100009fd, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x100009fe, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a02, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a06, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a07, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a0b, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a0f, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a17, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a1f, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a20, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a21, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000e2b, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a2a, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a32, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3a, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3b, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3c, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3d, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3e, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a3f, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a40, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x60c124` | **MULTIEQUAL** | `(unique, 0x10000a41, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x60c124` | **COPY** | `(unique, 0x10000e2b, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1329 | `0x60c128` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e4, 8)` | Load value from memory address |
| 1330 | `0x60c128` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1331 | `0x60c128` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000a22, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x60c128` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(unique, 0x100009fe, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x60c128` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10000a02, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x10000a06, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a07, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000a0b, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000a0f, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10000a17, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(unique, 0x10000a1f, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x100009fd, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000a20, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x10000a21, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(unique, 0x10000a2a, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(unique, 0x10000a32, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(unique, 0x10000a3a, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(unique, 0x10000a3b, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(unique, 0x10000a3c, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(unique, 0x10000a3d, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(unique, 0x10000a3e, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(unique, 0x10000a3f, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(unique, 0x10000a40, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x60c128` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(unique, 0x10000a41, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x60c128` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x60c128` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x60c12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1356 | `0x60c12c` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x60c12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x60c130` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1359 | `0x60c130` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1360 | `0x60c130` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1361 | `0x60c130` | **CBRANCH** | `` | `(ram, 0x60c16c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x60c130` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1363 | `0x60c134` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 1364 | `0x60c134` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1365 | `0x60c134` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1366 | `0x60c134` | **CBRANCH** | `` | `(ram, 0x60c164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x60c138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8)` | Load value from memory address |
| 1368 | `0x60c138` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x60c138` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x60c138` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x60c140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1372 | `0x60c140` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1373 | `0x60c144` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 1374 | `0x60c144` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x60c144` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x60c144` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x60c144` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x60c144` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x60c144` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x60c144` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x60c144` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x60c144` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x60c144` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x60c144` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x60c144` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x60c144` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x60c144` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x60c148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1396 | `0x60c148` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x60c148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x60c14c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000e90, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1399 | `0x60c14c` | **CAST** | `(unique, 0x10000e90, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1400 | `0x60c150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1401 | `0x60c150` | **CBRANCH** | `` | `(ram, 0x60c16c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x60c158` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 1403 | `0x60c158` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x60c158` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x60c158` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x60c158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x60c158` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x60c158` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x60c158` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x60c158` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x60c158` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x60c158` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x60c158` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x60c158` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x60c158` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x60c158` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x60c168` | **CALL** | `` | `(ram, 0x60c6bc, 8), (unique, 0x10000e88, 8)` | Direct function call |
| 1425 | `0x60c168` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x60c168` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x60c168` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x60c168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x60c168` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x60c168` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x60c168` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x60c168` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x60c168` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x60c168` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x60c168` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x60c168` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x60c168` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x60c168` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x60c168` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1447 | `0x60c16c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1448 | `0x60c16c` | **CBRANCH** | `` | `(ram, 0x60c128, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1449 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x60c16c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x60c184` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(unique, 0x100009fe, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x60c184` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10000a02, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x10000a06, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a07, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000a0b, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000a0f, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10000a17, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(unique, 0x10000a1f, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000a20, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x10000a21, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(unique, 0x10000a2a, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(unique, 0x10000a32, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(unique, 0x10000a3a, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(unique, 0x10000a3b, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(unique, 0x10000a3c, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(unique, 0x10000a3d, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(unique, 0x10000a3e, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(unique, 0x10000a3f, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(unique, 0x10000a40, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x60c184` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(unique, 0x10000a41, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x60c198` | **COPY** | `(ram, 0xcdcaee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1491 | `0x60c19c` | **INT_NOTEQUAL** | `(unique, 0x100003ab, 1)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1492 | `0x60c19c` | **CBRANCH** | `` | `(ram, 0x60c1ac, 1), (unique, 0x100003ab, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x60c19c` | **MULTIEQUAL** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000e0b, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x60c19c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x60c19c` | **COPY** | `(unique, 0x10000e0b, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 1516 | `0x60c1a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8)` | Load value from memory address |
| 1517 | `0x60c1a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1518 | `0x60c1a0` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x60c1a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100003a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x60c1a4` | **CALL** | `` | `(ram, 0x32c2a0, 8), (unique, 0x48400, 8)` | Direct function call |
| 1521 | `0x60c1a4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x60c1a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x60c1a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x60c1a4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x60c1a4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x60c1bc` | **CALL** | `` | `(ram, 0x325b30, 8), (unique, 0x100003bc, 8), (const, 0x1, 4)` | Direct function call |
| 1543 | `0x60c1bc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x60c1bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x60c1bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x60c1bc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x60c1bc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x60c1bc` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x60c1cc` | **COPY** | `(ram, 0xcdcaea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1566 | `0x60c1d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1567 | `0x60c1d0` | **CBRANCH** | `` | `(ram, 0x60c538, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1568 | `0x60c1d0` | **COPY** | `(unique, 0x10000dfb, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1569 | `0x60c1d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062c, 8)` | Load value from memory address |
| 1570 | `0x60c1d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1571 | `0x60c1d4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000dfb, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x60c1d4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x60c1d4` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x60c1d4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x60c1d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e98, 8)` | Load value from memory address |
| 1596 | `0x60c1d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x60c1d8` | **CAST** | `(unique, 0x10000e98, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1598 | `0x60c1dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000352, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1599 | `0x60c1dc` | **CBRANCH** | `` | `(ram, 0x60c220, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x60c1dc` | **INT_RIGHT** | `(unique, 0x10000351, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1601 | `0x60c1dc` | **INT_AND** | `(unique, 0x10000352, 1)` | `(unique, 0x10000351, 1), (const, 0x1, 1)` | Bitwise AND |
| 1602 | `0x60c1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b12, 8)` | Load value from memory address |
| 1603 | `0x60c1e0` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x60c1e0` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x60c1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1606 | `0x60c1e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x60c1ec` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 1608 | `0x60c1ec` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x60c1ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x60c1ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x60c1ec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x60c1ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x60c1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1630 | `0x60c1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x60c1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1632 | `0x60c1f4` | **CBRANCH** | `` | `(ram, 0x60c218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x60c1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1634 | `0x60c1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x60c1fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1636 | `0x60c1fc` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x60c1fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x60c200` | **INT_ADD** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000ea0, 8), (const, 0x20, 8)` | Integer addition |
| 1639 | `0x60c200` | **CAST** | `(unique, 0x10000ea0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1640 | `0x60c200` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea8, 8)` | Type cast without changing bit representation |
| 1641 | `0x60c204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1642 | `0x60c204` | **CBRANCH** | `` | `(ram, 0x60c210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x60c208` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1644 | `0x60c208` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x60c208` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x60c208` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x60c208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x60c208` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x60c208` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x60c208` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x60c208` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x60c208` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x60c208` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x60c208` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x60c208` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x60c208` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x60c208` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x60c20c` | **BRANCH** | `` | `(ram, 0x60c218, 1)` | Unconditional jump to target address |
| 1666 | `0x60c210` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x60c210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x60c214` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1669 | `0x60c214` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x60c214` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x60c214` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x60c214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x60c214` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x60c214` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x60c214` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x60c214` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x60c214` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x60c214` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x60c214` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x60c214` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x60c214` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x60c214` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x60c218` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x60c218` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x60c218` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x60c21c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 1712 | `0x60c21c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x60c21c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x60c21c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x60c21c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x60c21c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x60c21c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x60c21c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x60c220` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1734 | `0x60c220` | **CBRANCH** | `` | `(ram, 0x60c1d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1735 | `0x60c220` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x60c220` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x60c220` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x60c22c` | **COPY** | `(ram, 0xcdcaea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1757 | `0x60c230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1758 | `0x60c230` | **CBRANCH** | `` | `(ram, 0x60c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x60c230` | **COPY** | `(unique, 0x10000ddb, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1760 | `0x60c234` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 1761 | `0x60c234` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1762 | `0x60c234` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000ddb, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x60c234` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x60c234` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x60c234` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x60c234` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x60c234` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x60c238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eb0, 8)` | Load value from memory address |
| 1787 | `0x60c238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x60c238` | **CAST** | `(unique, 0x10000eb0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1789 | `0x60c23c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000354, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1790 | `0x60c23c` | **CBRANCH** | `` | `(ram, 0x60c280, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x60c23c` | **INT_RIGHT** | `(unique, 0x10000353, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1792 | `0x60c23c` | **INT_AND** | `(unique, 0x10000354, 1)` | `(unique, 0x10000353, 1), (const, 0x1, 1)` | Bitwise AND |
| 1793 | `0x60c240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8)` | Load value from memory address |
| 1794 | `0x60c240` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x60c240` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x60c248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1797 | `0x60c248` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x60c24c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 1799 | `0x60c24c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x60c24c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x60c24c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x60c24c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x60c24c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x60c24c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x60c24c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x60c250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1821 | `0x60c250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x60c254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1823 | `0x60c254` | **CBRANCH** | `` | `(ram, 0x60c278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1824 | `0x60c258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1825 | `0x60c258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x60c25c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1827 | `0x60c25c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x60c25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x60c260` | **INT_ADD** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x20, 8)` | Integer addition |
| 1830 | `0x60c260` | **CAST** | `(unique, 0x10000eb8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1831 | `0x60c260` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ec0, 8)` | Type cast without changing bit representation |
| 1832 | `0x60c264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1833 | `0x60c264` | **CBRANCH** | `` | `(ram, 0x60c270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1834 | `0x60c268` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1835 | `0x60c268` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x60c268` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x60c268` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x60c268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x60c268` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x60c268` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x60c268` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x60c268` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x60c268` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x60c268` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x60c268` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x60c268` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x60c268` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x60c268` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x60c26c` | **BRANCH** | `` | `(ram, 0x60c278, 1)` | Unconditional jump to target address |
| 1857 | `0x60c270` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x60c270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x60c274` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1860 | `0x60c274` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x60c274` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x60c274` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x60c274` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x60c274` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x60c274` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x60c274` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x60c274` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x60c274` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x60c274` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x60c274` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x60c274` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x60c274` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x60c274` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x60c278` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x60c278` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x60c278` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x60c27c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 1903 | `0x60c27c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x60c27c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x60c27c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x60c27c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x60c27c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x60c27c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x60c27c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x60c280` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1925 | `0x60c280` | **CBRANCH** | `` | `(ram, 0x60c234, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x60c280` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x60c280` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x60c280` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x60c288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1948 | `0x60c288` | **CBRANCH** | `` | `(ram, 0x60c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1949 | `0x60c288` | **COPY** | `(unique, 0x10000dd3, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1950 | `0x60c28c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8)` | Load value from memory address |
| 1951 | `0x60c28c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1952 | `0x60c28c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000dd3, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x60c28c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x60c28c` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x60c28c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x60c290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ec8, 8)` | Load value from memory address |
| 1977 | `0x60c290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x60c290` | **CAST** | `(unique, 0x10000ec8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1979 | `0x60c294` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000356, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1980 | `0x60c294` | **CBRANCH** | `` | `(ram, 0x60c2d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1981 | `0x60c294` | **INT_RIGHT** | `(unique, 0x10000355, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1982 | `0x60c294` | **INT_AND** | `(unique, 0x10000356, 1)` | `(unique, 0x10000355, 1), (const, 0x1, 1)` | Bitwise AND |
| 1983 | `0x60c298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b42, 8)` | Load value from memory address |
| 1984 | `0x60c298` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x60c298` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x60c2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1987 | `0x60c2a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1988 | `0x60c2a4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 1989 | `0x60c2a4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x60c2a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x60c2a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x60c2a4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x60c2a4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x60c2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2011 | `0x60c2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x60c2ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2013 | `0x60c2ac` | **CBRANCH** | `` | `(ram, 0x60c2d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2014 | `0x60c2b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2015 | `0x60c2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x60c2b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2017 | `0x60c2b4` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x60c2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x60c2b8` | **INT_ADD** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0x20, 8)` | Integer addition |
| 2020 | `0x60c2b8` | **CAST** | `(unique, 0x10000ed0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2021 | `0x60c2b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ed8, 8)` | Type cast without changing bit representation |
| 2022 | `0x60c2bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2023 | `0x60c2bc` | **CBRANCH** | `` | `(ram, 0x60c2c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2024 | `0x60c2c0` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2025 | `0x60c2c0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x60c2c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x60c2c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x60c2c0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x60c2c0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x60c2c4` | **BRANCH** | `` | `(ram, 0x60c2d0, 1)` | Unconditional jump to target address |
| 2047 | `0x60c2c8` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x60c2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000070c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x60c2cc` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2050 | `0x60c2cc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x60c2cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x60c2cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x60c2cc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x60c2cc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x60c2d0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x60c2d4` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 2093 | `0x60c2d4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x60c2d4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x60c2d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x60c2d4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x60c2d4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x60c2d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2115 | `0x60c2d8` | **CBRANCH** | `` | `(ram, 0x60c28c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2116 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x60c2d8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x60c2e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2138 | `0x60c2e0` | **CBRANCH** | `` | `(ram, 0x60c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2139 | `0x60c2e0` | **COPY** | `(unique, 0x10000dcb, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 2140 | `0x60c2e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 2141 | `0x60c2e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2142 | `0x60c2e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000dcb, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x60c2e4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x60c2e4` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x60c2e4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x60c2e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ee0, 8)` | Load value from memory address |
| 2167 | `0x60c2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x60c2e8` | **CAST** | `(unique, 0x10000ee0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2169 | `0x60c2ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000358, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2170 | `0x60c2ec` | **CBRANCH** | `` | `(ram, 0x60c330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x60c2ec` | **INT_RIGHT** | `(unique, 0x10000357, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2172 | `0x60c2ec` | **INT_AND** | `(unique, 0x10000358, 1)` | `(unique, 0x10000357, 1), (const, 0x1, 1)` | Bitwise AND |
| 2173 | `0x60c2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8)` | Load value from memory address |
| 2174 | `0x60c2f0` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x60c2f0` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x60c2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2177 | `0x60c2f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2178 | `0x60c2fc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 2179 | `0x60c2fc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x60c2fc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x60c2fc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x60c2fc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x60c2fc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x60c300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2201 | `0x60c300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x60c304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2203 | `0x60c304` | **CBRANCH** | `` | `(ram, 0x60c328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x60c308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2205 | `0x60c308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x60c30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2207 | `0x60c30c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x60c30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x60c310` | **INT_ADD** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x20, 8)` | Integer addition |
| 2210 | `0x60c310` | **CAST** | `(unique, 0x10000ee8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2211 | `0x60c310` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ef0, 8)` | Type cast without changing bit representation |
| 2212 | `0x60c314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2213 | `0x60c314` | **CBRANCH** | `` | `(ram, 0x60c320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x60c318` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2215 | `0x60c318` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x60c318` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x60c318` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x60c318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x60c318` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x60c318` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x60c318` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x60c318` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x60c318` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x60c318` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x60c318` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x60c318` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x60c318` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x60c318` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x60c31c` | **BRANCH** | `` | `(ram, 0x60c328, 1)` | Unconditional jump to target address |
| 2237 | `0x60c320` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x60c320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000075c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x60c324` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2240 | `0x60c324` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x60c324` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x60c324` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x60c324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x60c324` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x60c324` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x60c324` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x60c324` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x60c324` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x60c324` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x60c324` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x60c324` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x60c324` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x60c324` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x60c328` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x60c328` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x60c328` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x60c32c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 2283 | `0x60c32c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x60c32c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x60c32c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x60c32c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x60c32c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x60c32c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x60c32c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x60c330` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2305 | `0x60c330` | **CBRANCH** | `` | `(ram, 0x60c2e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2306 | `0x60c330` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x60c330` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x60c330` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x60c338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2328 | `0x60c338` | **CBRANCH** | `` | `(ram, 0x60c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2329 | `0x60c338` | **COPY** | `(unique, 0x10000dc3, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 2330 | `0x60c33c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8)` | Load value from memory address |
| 2331 | `0x60c33c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2332 | `0x60c33c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000dc3, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x60c33c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x60c33c` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x60c33c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x60c340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ef8, 8)` | Load value from memory address |
| 2357 | `0x60c340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x60c340` | **CAST** | `(unique, 0x10000ef8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2359 | `0x60c344` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2360 | `0x60c344` | **CBRANCH** | `` | `(ram, 0x60c388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2361 | `0x60c344` | **INT_RIGHT** | `(unique, 0x10000359, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2362 | `0x60c344` | **INT_AND** | `(unique, 0x1000035a, 1)` | `(unique, 0x10000359, 1), (const, 0x1, 1)` | Bitwise AND |
| 2363 | `0x60c348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b72, 8)` | Load value from memory address |
| 2364 | `0x60c348` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x60c348` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x60c350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2367 | `0x60c350` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2368 | `0x60c354` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 2369 | `0x60c354` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x60c354` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x60c354` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x60c354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x60c354` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x60c354` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x60c354` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x60c354` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x60c354` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x60c354` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x60c354` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x60c354` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x60c354` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x60c354` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x60c358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2391 | `0x60c358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x60c35c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2393 | `0x60c35c` | **CBRANCH** | `` | `(ram, 0x60c380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x60c360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2395 | `0x60c360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x60c364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2397 | `0x60c364` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2398 | `0x60c364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x60c368` | **INT_ADD** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000f00, 8), (const, 0x20, 8)` | Integer addition |
| 2400 | `0x60c368` | **CAST** | `(unique, 0x10000f00, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2401 | `0x60c368` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f08, 8)` | Type cast without changing bit representation |
| 2402 | `0x60c36c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2403 | `0x60c36c` | **CBRANCH** | `` | `(ram, 0x60c378, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2404 | `0x60c370` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2405 | `0x60c370` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x60c370` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x60c370` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x60c370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x60c370` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x60c370` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x60c370` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x60c370` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x60c370` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x60c370` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x60c370` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x60c370` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x60c370` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x60c370` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x60c374` | **BRANCH** | `` | `(ram, 0x60c380, 1)` | Unconditional jump to target address |
| 2427 | `0x60c378` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x60c378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x60c37c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2430 | `0x60c37c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x60c37c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x60c37c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x60c37c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x60c37c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x60c37c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x60c37c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x60c380` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x60c380` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x60c380` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x60c384` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 2473 | `0x60c384` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x60c384` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x60c384` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x60c384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x60c384` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x60c384` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x60c384` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x60c384` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x60c384` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x60c384` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x60c384` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x60c384` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x60c384` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x60c384` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x60c388` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2495 | `0x60c388` | **CBRANCH** | `` | `(ram, 0x60c33c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2496 | `0x60c388` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x60c388` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x60c388` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x60c390` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2518 | `0x60c390` | **CBRANCH** | `` | `(ram, 0x60c53c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2519 | `0x60c390` | **COPY** | `(unique, 0x10000dbb, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 2520 | `0x60c394` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8)` | Load value from memory address |
| 2521 | `0x60c394` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2522 | `0x60c394` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000dbb, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x60c394` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x60c394` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x60c394` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x60c394` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x60c394` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x60c398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2547 | `0x60c398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x60c39c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2549 | `0x60c39c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2550 | `0x60c39c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2551 | `0x60c39c` | **CBRANCH** | `` | `(ram, 0x60c3f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2552 | `0x60c39c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2553 | `0x60c3a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b8a, 8)` | Load value from memory address |
| 2554 | `0x60c3a0` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2555 | `0x60c3a0` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x60c3a4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f10, 8), (const, 0x10, 8)` | Bitwise OR |
| 2557 | `0x60c3a4` | **CAST** | `(unique, 0x10000f10, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2558 | `0x60c3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f18, 8)` | Store value to memory address |
| 2559 | `0x60c3a8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x60c3a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x60c3a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x60c3a8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x60c3a8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x60c3a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x60c3a8` | **CAST** | `(unique, 0x10000f18, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2582 | `0x60c3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2583 | `0x60c3b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2584 | `0x60c3b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 2585 | `0x60c3b4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x60c3b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x60c3b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x60c3b4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x60c3b4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x60c3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2607 | `0x60c3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x60c3bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2609 | `0x60c3bc` | **CBRANCH** | `` | `(ram, 0x60c3e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2610 | `0x60c3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2611 | `0x60c3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x60c3c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2613 | `0x60c3c4` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x60c3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x60c3c8` | **INT_ADD** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f20, 8), (const, 0x20, 8)` | Integer addition |
| 2616 | `0x60c3c8` | **CAST** | `(unique, 0x10000f20, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2617 | `0x60c3c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f28, 8)` | Type cast without changing bit representation |
| 2618 | `0x60c3cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2619 | `0x60c3cc` | **CBRANCH** | `` | `(ram, 0x60c3d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2620 | `0x60c3d0` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2621 | `0x60c3d0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x60c3d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x60c3d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x60c3d0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x60c3d0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x60c3d4` | **BRANCH** | `` | `(ram, 0x60c3e0, 1)` | Unconditional jump to target address |
| 2643 | `0x60c3d8` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x60c3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x60c3dc` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2646 | `0x60c3dc` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x60c3dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x60c3dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x60c3dc` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x60c3dc` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x60c3e0` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x60c3e4` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 2689 | `0x60c3e4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x60c3e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x60c3e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x60c3e4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x60c3e4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x60c3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2711 | `0x60c3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x60c3ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2713 | `0x60c3ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2714 | `0x60c3ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2715 | `0x60c3ec` | **CBRANCH** | `` | `(ram, 0x60c3f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2716 | `0x60c3ec` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2717 | `0x60c3f0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f30, 8), (const, 0x10, 8)` | Bitwise OR |
| 2718 | `0x60c3f0` | **CAST** | `(unique, 0x10000f30, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2719 | `0x60c3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f38, 8)` | Store value to memory address |
| 2720 | `0x60c3f4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x60c3f4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x60c3f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x60c3f4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x60c3f4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x60c3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x60c3f4` | **CAST** | `(unique, 0x10000f38, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2743 | `0x60c3f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2744 | `0x60c3f8` | **CBRANCH** | `` | `(ram, 0x60c394, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2745 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x60c3f8` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x60c408` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2767 | `0x60c40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2768 | `0x60c40c` | **CBRANCH** | `` | `(ram, 0x60c548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2769 | `0x60c40c` | **COPY** | `(unique, 0x10000db3, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 2770 | `0x60c410` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 2771 | `0x60c410` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2772 | `0x60c410` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000db3, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x60c410` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x60c410` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x60c410` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x60c410` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x60c410` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x60c414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f40, 8)` | Load value from memory address |
| 2797 | `0x60c414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x60c414` | **CAST** | `(unique, 0x10000f40, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2799 | `0x60c418` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2800 | `0x60c418` | **CBRANCH** | `` | `(ram, 0x60c46c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2801 | `0x60c418` | **INT_RIGHT** | `(unique, 0x1000035b, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2802 | `0x60c418` | **INT_AND** | `(unique, 0x1000035c, 1)` | `(unique, 0x1000035b, 1), (const, 0x1, 1)` | Bitwise AND |
| 2803 | `0x60c41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8)` | Load value from memory address |
| 2804 | `0x60c41c` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x60c41c` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x60c424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2807 | `0x60c424` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x60c428` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 2809 | `0x60c428` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x60c428` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x60c428` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x60c428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x60c428` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x60c428` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x60c428` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x60c428` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x60c428` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x60c428` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x60c428` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x60c428` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x60c428` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x60c428` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x60c42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2831 | `0x60c42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x60c430` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2833 | `0x60c430` | **CBRANCH** | `` | `(ram, 0x60c454, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2834 | `0x60c434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2835 | `0x60c434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x60c438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2837 | `0x60c438` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2838 | `0x60c438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000854, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x60c43c` | **INT_ADD** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x20, 8)` | Integer addition |
| 2840 | `0x60c43c` | **CAST** | `(unique, 0x10000f48, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2841 | `0x60c43c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f50, 8)` | Type cast without changing bit representation |
| 2842 | `0x60c440` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2843 | `0x60c440` | **CBRANCH** | `` | `(ram, 0x60c44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2844 | `0x60c444` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2845 | `0x60c444` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x60c444` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x60c444` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x60c444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x60c444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x60c444` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x60c444` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x60c444` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x60c444` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x60c444` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x60c444` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x60c444` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x60c444` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x60c444` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x60c448` | **BRANCH** | `` | `(ram, 0x60c454, 1)` | Unconditional jump to target address |
| 2867 | `0x60c44c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2868 | `0x60c44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000864, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2869 | `0x60c450` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2870 | `0x60c450` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x60c450` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x60c450` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x60c450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x60c450` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x60c450` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x60c450` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x60c450` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x60c450` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x60c450` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x60c450` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x60c450` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x60c450` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x60c450` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x60c454` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x60c454` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x60c454` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x60c458` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x48400, 8)` | Direct function call |
| 2913 | `0x60c458` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x60c458` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x60c458` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x60c458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x60c458` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x60c458` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x60c458` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x60c458` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x60c458` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x60c458` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x60c458` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x60c458` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x60c458` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x60c458` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x60c45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2935 | `0x60c45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x60c460` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2937 | `0x60c460` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2938 | `0x60c460` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2939 | `0x60c460` | **CBRANCH** | `` | `(ram, 0x60c46c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2940 | `0x60c460` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2941 | `0x60c464` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f58, 8), (const, 0x10, 8)` | Bitwise OR |
| 2942 | `0x60c464` | **CAST** | `(unique, 0x10000f58, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2943 | `0x60c468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f60, 8)` | Store value to memory address |
| 2944 | `0x60c468` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x60c468` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x60c468` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x60c468` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x60c468` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x60c468` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x60c468` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x60c468` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x60c468` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x60c468` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x60c468` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x60c468` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x60c468` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x60c468` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x60c468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x60c468` | **CAST** | `(unique, 0x10000f60, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2967 | `0x60c46c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2968 | `0x60c46c` | **CBRANCH** | `` | `(ram, 0x60c410, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2969 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x60c46c` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x60c478` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2991 | `0x60c47c` | **INT_NOTEQUAL** | `(unique, 0x10000a42, 1)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2992 | `0x60c47c` | **CBRANCH** | `` | `(ram, 0x60c558, 1), (unique, 0x10000a42, 1)` | Conditional branch based on boolean condition |
| 2993 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a43, 1)` | `(ram, 0xcdcaf0, 1), (unique, 0x10000a43, 1), (ram, 0xcdcaf0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a44, 4)` | `(ram, 0x9869a4, 4), (unique, 0x10000a44, 4), (ram, 0x9869a4, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a48, 4)` | `(ram, 0x9be728, 4), (unique, 0x10000a48, 4), (ram, 0x9be728, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a4c, 1)` | `(ram, 0xca8925, 1), (unique, 0x10000a4c, 1), (ram, 0xca8925, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a4d, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000a4d, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a51, 4)` | `(ram, 0xcdc590, 4), (unique, 0x10000a51, 4), (ram, 0xcdc590, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a55, 8)` | `(ram, 0xcdc738, 8), (unique, 0x10000a55, 8), (ram, 0xcdc738, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a5d, 8)` | `(ram, 0xcdc910, 8), (unique, 0x10000a5d, 8), (ram, 0xcdc910, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a65, 1)` | `(ram, 0xcdcaea, 1), (unique, 0x10000a65, 1), (ram, 0xcdcaea, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a66, 1)` | `(ram, 0xcdcaee, 1), (unique, 0x10000a66, 1), (ram, 0xcdcaee, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a67, 1)` | `(ram, 0xcdcaef, 1), (unique, 0x10000a67, 1), (ram, 0xcdcaef, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000e33, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a70, 8)` | `(ram, 0xd18340, 8), (unique, 0x10000a70, 8), (ram, 0xd18340, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a78, 8)` | `(ram, 0xd18348, 8), (unique, 0x10000a78, 8), (ram, 0xd18348, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a80, 1)` | `(ram, 0xd8c150, 1), (unique, 0x10000a80, 1), (ram, 0xd8c150, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a81, 1)` | `(ram, 0xd8c151, 1), (unique, 0x10000a81, 1), (ram, 0xd8c151, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a82, 1)` | `(ram, 0xd8c152, 1), (unique, 0x10000a82, 1), (ram, 0xd8c152, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a83, 1)` | `(ram, 0xd8c153, 1), (unique, 0x10000a83, 1), (ram, 0xd8c153, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a84, 1)` | `(ram, 0xd8c154, 1), (unique, 0x10000a84, 1), (ram, 0xd8c154, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a85, 1)` | `(ram, 0xd8c155, 1), (unique, 0x10000a85, 1), (ram, 0xd8c155, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a86, 1)` | `(ram, 0xd8c156, 1), (unique, 0x10000a86, 1), (ram, 0xd8c156, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x60c47c` | **MULTIEQUAL** | `(unique, 0x10000a87, 1)` | `(ram, 0xd8c157, 1), (unique, 0x10000a87, 1), (ram, 0xd8c157, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x60c47c` | **COPY** | `(unique, 0x10000e33, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3016 | `0x60c490` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000884, 8)` | Load value from memory address |
| 3017 | `0x60c490` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3018 | `0x60c490` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x60c490` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000a68, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x60c494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f68, 8)` | Load value from memory address |
| 3021 | `0x60c494` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3022 | `0x60c494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000894, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x60c494` | **CAST** | `(unique, 0x10000f68, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3024 | `0x60c498` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3025 | `0x60c498` | **CBRANCH** | `` | `(ram, 0x60c530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3026 | `0x60c498` | **INT_RIGHT** | `(unique, 0x1000035d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3027 | `0x60c498` | **INT_AND** | `(unique, 0x1000035e, 1)` | `(unique, 0x1000035d, 1), (const, 0x1, 1)` | Bitwise AND |
| 3028 | `0x60c49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8)` | Load value from memory address |
| 3029 | `0x60c49c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3030 | `0x60c49c` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(unique, 0x100008a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x60c49c` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000bc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x60c4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3033 | `0x60c4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x60c4a8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 3035 | `0x60c4a8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(unique, 0x10000a44, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x60c4a8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10000a48, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x60c4a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x10000a4c, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a4d, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000a51, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000a55, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x10000a5d, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(unique, 0x10000a65, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10000a66, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000a67, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x60c4a8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x10000a43, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(unique, 0x10000a70, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(unique, 0x10000a78, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(unique, 0x10000a80, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(unique, 0x10000a81, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(unique, 0x10000a82, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(unique, 0x10000a83, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(unique, 0x10000a84, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(unique, 0x10000a85, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(unique, 0x10000a86, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x60c4a8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(unique, 0x10000a87, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x60c4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3057 | `0x60c4ac` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x60c4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3059 | `0x60c4b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3060 | `0x60c4b0` | **CBRANCH** | `` | `(ram, 0x60c4d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x60c4b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3062 | `0x60c4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x60c4b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3064 | `0x60c4b8` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x60c4b8` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(unique, 0x100008c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x60c4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x60c4bc` | **INT_ADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (const, 0x20, 8)` | Integer addition |
| 3068 | `0x60c4bc` | **CAST** | `(unique, 0x10000f70, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3069 | `0x60c4bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000f78, 8)` | Type cast without changing bit representation |
| 3070 | `0x60c4c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3071 | `0x60c4c0` | **CBRANCH** | `` | `(ram, 0x60c4cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3072 | `0x60c4c4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3073 | `0x60c4c4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x60c4c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x60c4c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x60c4c4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x60c4c4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x60c4c8` | **BRANCH** | `` | `(ram, 0x60c4d4, 1)` | Unconditional jump to target address |
| 3095 | `0x60c4cc` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x60c4cc` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(unique, 0x100008d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x60c4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000be2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x60c4d0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3099 | `0x60c4d0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x60c4d0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x60c4d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x60c4d0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x60c4d0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3139 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x60c4d4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x60c4d8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000f80, 8)` | Direct function call |
| 3142 | `0x60c4d8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x60c4d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x60c4d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x60c4d8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x60c4d8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x60c4d8` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3164 | `0x60c4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3165 | `0x60c4dc` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x60c4dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x60c4e0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3168 | `0x60c4e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3169 | `0x60c4e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3170 | `0x60c4e0` | **CBRANCH** | `` | `(ram, 0x60c530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3171 | `0x60c4e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3172 | `0x60c4e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3173 | `0x60c4e4` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x60c4e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3175 | `0x60c4e8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f88, 8), (const, 0x10, 8)` | Bitwise OR |
| 3176 | `0x60c4e8` | **CAST** | `(unique, 0x10000f88, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3177 | `0x60c4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f90, 8)` | Store value to memory address |
| 3178 | `0x60c4ec` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x60c4ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x60c4ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x60c4ec` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x60c4ec` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x60c4ec` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x60c4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000904, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x60c4ec` | **CAST** | `(unique, 0x10000f90, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3202 | `0x60c4f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000f98, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3203 | `0x60c4f4` | **CBRANCH** | `` | `(ram, 0x60c530, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3204 | `0x60c4f4` | **CAST** | `(unique, 0x10000f98, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3205 | `0x60c500` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x9869a4, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 3206 | `0x60c500` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x60c500` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x60c500` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x60c500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x60c500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x60c500` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x60c500` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x60c500` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x60c500` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x60c500` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x60c500` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x60c500` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x60c500` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x60c500` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x60c504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c0a, 8)` | Load value from memory address |
| 3228 | `0x60c504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3229 | `0x60c504` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x60c504` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x60c504` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x60c504` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x60c504` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(unique, 0x10000924, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x60c504` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c12, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x60c508` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3236 | `0x60c508` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x60c508` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x60c508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x60c510` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3240 | `0x60c514` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3241 | `0x60c518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3242 | `0x60c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c32, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3243 | `0x60c51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3244 | `0x60c51c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x60c51c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x60c51c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x60c51c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x60c51c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x60c51c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x60c51c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x60c51c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x60c51c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x60c51c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x60c51c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x60c51c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x60c51c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3287 | `0x60c51c` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3288 | `0x60c51c` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x60c51c` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x1000094c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x60c51c` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x60c51c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000c3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3292 | `0x60c520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3293 | `0x60c520` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x60c520` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x60c520` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x60c520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x60c520` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x60c520` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x60c520` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x60c520` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x60c520` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x60c520` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x60c520` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x60c520` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x60c520` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x60c520` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x60c520` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x48400, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x60c520` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x60c520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3317 | `0x60c524` | **CALL** | `` | `(ram, 0x324d00, 8), (unique, 0x48400, 8)` | Direct function call |
| 3318 | `0x60c524` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x60c524` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x60c524` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x60c524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x60c524` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x60c524` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x60c524` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x60c524` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x60c524` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x60c524` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x60c524` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x60c524` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x60c524` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x60c524` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x60c52c` | **CALL** | `` | `(ram, 0x32e4a0, 8), (unique, 0x48400, 8)` | Direct function call |
| 3340 | `0x60c52c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x60c52c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x60c52c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x60c52c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x60c52c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x60c52c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x60c52c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x60c538` | **COPY** | `(ram, 0xcdcaea, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3362 | `0x60c548` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x60c548` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x60c548` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x60c554` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3383 | `0x60c558` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(unique, 0x10000a44, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x60c558` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10000a48, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x10000a4c, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000a4d, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000a51, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000a55, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x10000a5d, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(unique, 0x10000a65, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(unique, 0x10000a66, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000a67, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(unique, 0x10000a43, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(unique, 0x10000a70, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(unique, 0x10000a78, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(unique, 0x10000a80, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(unique, 0x10000a81, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(unique, 0x10000a82, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(unique, 0x10000a83, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(unique, 0x10000a84, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(unique, 0x10000a85, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(unique, 0x10000a86, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x60c558` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(unique, 0x10000a87, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x60c564` | **CALL** | `` | `(ram, 0x31ce20, 8), (unique, 0x100003c4, 8), (const, 0x1, 4)` | Direct function call |
| 3405 | `0x60c564` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x60c564` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x60c564` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x60c564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x60c564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x60c564` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x60c564` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x60c564` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x60c564` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x60c564` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x60c564` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x60c564` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x60c564` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x60c564` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x60c564` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 3427 | `0x60c568` | **CALL** | `` | `(ram, 0x31ac70, 8)` | Direct function call |
| 3428 | `0x60c568` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x60c568` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x60c568` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x60c568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x60c568` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x60c568` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x60c568` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x60c568` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x60c568` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x60c568` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x60c568` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x60c568` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x60c568` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x60c568` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x60c588` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 3450 | `0x60c58c` | **CALL** | `` | `(ram, 0x32b170, 8), (unique, 0x10000464, 8), (register, 0x5000, 4)` | Direct function call |
| 3451 | `0x60c58c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x60c58c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x60c58c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x60c58c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x60c58c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x60c58c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x60c58c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x60c58c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 3473 | `0x60c590` | **CALL** | `` | `(ram, 0x60c788, 8)` | Direct function call |
| 3474 | `0x60c590` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x60c590` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x60c590` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x60c590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x60c590` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x60c590` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x60c590` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x60c590` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x60c590` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x60c590` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x60c590` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x60c590` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x60c590` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x60c590` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x60c598` | **INT_NOTEQUAL** | `(unique, 0x100003b4, 1)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3496 | `0x60c598` | **CBRANCH** | `` | `(ram, 0x60c600, 1), (unique, 0x100003b4, 1)` | Conditional branch based on boolean condition |
| 3497 | `0x60c598` | **MULTIEQUAL** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000e13, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x60c598` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x60c598` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x60c598` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x60c598` | **COPY** | `(unique, 0x10000e13, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3520 | `0x60c59c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 3521 | `0x60c59c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3522 | `0x60c59c` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x60c59c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3524 | `0x60c5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3525 | `0x60c5a0` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x60c5a0` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x60c5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c5a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3528 | `0x60c5a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f99, 1), (const, 0x7, 1)` | Bitwise AND |
| 3529 | `0x60c5a4` | **CAST** | `(unique, 0x10000f99, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3530 | `0x60c5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3531 | `0x60c5ac` | **CBRANCH** | `` | `(ram, 0x60c5fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3532 | `0x60c5b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3533 | `0x60c5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x60c5b4` | **CALL** | `` | `(ram, 0x31eab0, 8), (register, 0x4000, 8)` | Direct function call |
| 3535 | `0x60c5b4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x60c5b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x60c5b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x60c5b4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x60c5b4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x60c5b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3557 | `0x60c5b8` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x60c5b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x60c5bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3560 | `0x60c5bc` | **CBRANCH** | `` | `(ram, 0x60c5fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3561 | `0x60c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 3562 | `0x60c5c4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x60c5c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x60c5c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x60c5c4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x60c5c4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x60c5c4` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x60c5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 3585 | `0x60c5c8` | **CALL** | `` | `(ram, 0x326ea0, 8), (unique, 0x48400, 8)` | Direct function call |
| 3586 | `0x60c5c8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x60c5c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x60c5c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x60c5c8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x60c5c8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x60c5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3608 | `0x60c5cc` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x60c5cc` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3610 | `0x60c5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3611 | `0x60c5d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3612 | `0x60c5d0` | **CBRANCH** | `` | `(ram, 0x60c5f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3613 | `0x60c5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3614 | `0x60c5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x60c5d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3616 | `0x60c5d8` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x60c5d8` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3618 | `0x60c5d8` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x60c5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x60c5dc` | **INT_ADD** | `(unique, 0x10000fa2, 8)` | `(unique, 0x10000f9a, 8), (const, 0x20, 8)` | Integer addition |
| 3621 | `0x60c5dc` | **CAST** | `(unique, 0x10000f9a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3622 | `0x60c5dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa2, 8)` | Type cast without changing bit representation |
| 3623 | `0x60c5e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3624 | `0x60c5e0` | **CBRANCH** | `` | `(ram, 0x60c5ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3625 | `0x60c5e4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3626 | `0x60c5e4` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x60c5e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x60c5e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x60c5e4` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x60c5e4` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x60c5e8` | **BRANCH** | `` | `(ram, 0x60c5f4, 1)` | Unconditional jump to target address |
| 3648 | `0x60c5ec` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x60c5ec` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x60c5ec` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x60c5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3652 | `0x60c5f0` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 3653 | `0x60c5f0` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x60c5f0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x60c5f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x60c5f0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x60c5f0` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x60c5f4` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x60c5f8` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000faa, 8)` | Direct function call |
| 3696 | `0x60c5f8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x60c5f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x60c5f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x60c5f8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x60c5f8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x60c5f8` | **CAST** | `(unique, 0x10000faa, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3718 | `0x60c600` | **CALL** | `` | `(ram, 0x32a250, 8)` | Direct function call |
| 3719 | `0x60c600` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x60c600` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x60c600` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x60c600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x60c600` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x60c600` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x60c600` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x60c600` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x60c600` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x60c600` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x60c600` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x60c600` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x60c600` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x60c600` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x60c610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3741 | `0x60c610` | **CBRANCH** | `` | `(ram, 0x60c630, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3742 | `0x60c624` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3743 | `0x60c62c` | **CALL** | `` | `(ram, 0x32b1d0, 8), (unique, 0x100003cc, 8), (const, 0x0, 4)` | Direct function call |
| 3744 | `0x60c62c` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x60c62c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x60c62c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x60c62c` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x60c62c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x60c62c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x60c62c` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x60c62c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x60c630` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x60c630` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x60c634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3787 | `0x60c634` | **CBRANCH** | `` | `(ram, 0x60c654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3788 | `0x60c64c` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3789 | `0x60c650` | **CALL** | `` | `(ram, 0x32b1d0, 8), (unique, 0x100003dc, 8), (const, 0x1, 4)` | Direct function call |
| 3790 | `0x60c650` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x60c650` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x60c650` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x60c650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x60c650` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x60c650` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x60c650` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x60c650` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x60c650` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x60c650` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x60c650` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x60c650` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x60c650` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x60c650` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x60c650` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3812 | `0x60c650` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3813 | `0x60c654` | **MULTIEQUAL** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (ram, 0x9869a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (ram, 0xd18348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (ram, 0xd8c150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (ram, 0xd8c151, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (ram, 0xd8c152, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (ram, 0xd8c153, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (ram, 0xd8c154, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3830 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (ram, 0xd8c155, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (ram, 0xd8c156, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x60c654` | **MULTIEQUAL** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (ram, 0xd8c157, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x60c65c` | **COPY** | `(ram, 0x9be728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3834 | `0x60c660` | **CALL** | `` | `(ram, 0x326cf0, 8)` | Direct function call |
| 3835 | `0x60c660` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x60c660` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x60c660` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x60c660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x60c660` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x60c660` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x60c660` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x60c660` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x60c660` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x60c660` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x60c660` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x60c660` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x60c660` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x60c660` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x60c664` | **CALL** | `` | `(ram, 0x31eb60, 8)` | Direct function call |
| 3857 | `0x60c664` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x60c664` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x60c664` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x60c664` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x60c664` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x60c664` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x60c664` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x60c664` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x60c664` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x60c664` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x60c664` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x60c664` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x60c664` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x60c664` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x60c66c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x7, 4)` | Bitwise AND |
| 3879 | `0x60c670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3880 | `0x60c674` | **CBRANCH** | `` | `(ram, 0x60c6a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3881 | `0x60c678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 3882 | `0x60c67c` | **CBRANCH** | `` | `(ram, 0x60c694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3883 | `0x60c690` | **CALL** | `` | `(ram, 0x60cb64, 8)` | Direct function call |
| 3884 | `0x60c690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3885 | `0x60c690` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x60c690` | **COPY** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4)` | Direct copy/assignment of a value |
| 3887 | `0x60c690` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x60c690` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3889 | `0x60c690` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x60c690` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 3891 | `0x60c690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x60c690` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3893 | `0x60c690` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x60c690` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3895 | `0x60c690` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x60c690` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3897 | `0x60c690` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x60c690` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3899 | `0x60c690` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x60c690` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3901 | `0x60c690` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x60c690` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 3903 | `0x60c690` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x60c690` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 3905 | `0x60c690` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x60c690` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 3907 | `0x60c690` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x60c690` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3909 | `0x60c690` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x60c690` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 3911 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x60c690` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 3913 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x60c690` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 3915 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x60c690` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 3917 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x60c690` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 3919 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x60c690` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 3921 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x60c690` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 3923 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x60c690` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 3925 | `0x60c690` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x60c690` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 3927 | `0x60c694` | **COPY** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4)` | Direct copy/assignment of a value |
| 3928 | `0x60c694` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3929 | `0x60c694` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 3930 | `0x60c694` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3931 | `0x60c694` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3932 | `0x60c694` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3933 | `0x60c694` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3934 | `0x60c694` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3935 | `0x60c694` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 3936 | `0x60c694` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 3937 | `0x60c694` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 3938 | `0x60c694` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3939 | `0x60c694` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 3940 | `0x60c694` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 3941 | `0x60c694` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 3942 | `0x60c694` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 3943 | `0x60c694` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 3944 | `0x60c694` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 3945 | `0x60c694` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 3946 | `0x60c694` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 3947 | `0x60c694` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 3948 | `0x60c6a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3949 | `0x60c6a4` | **COPY** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4)` | Direct copy/assignment of a value |
| 3950 | `0x60c6a4` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3951 | `0x60c6a4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 3952 | `0x60c6a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3953 | `0x60c6a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3954 | `0x60c6a4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3955 | `0x60c6a4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3956 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3957 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 3958 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 3959 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 3960 | `0x60c6a4` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3961 | `0x60c6a4` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 3962 | `0x60c6a4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 3963 | `0x60c6a4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 3964 | `0x60c6a4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 3965 | `0x60c6a4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 3966 | `0x60c6a4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 3967 | `0x60c6a4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 3968 | `0x60c6a4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 3969 | `0x60c6a4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 3970 | `0x60c6a4` | **COPY** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4)` | Direct copy/assignment of a value |
| 3971 | `0x60c6a4` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3972 | `0x60c6a4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 3973 | `0x60c6a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 3974 | `0x60c6a4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3975 | `0x60c6a4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 3976 | `0x60c6a4` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3977 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3978 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 3979 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 3980 | `0x60c6a4` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 3981 | `0x60c6a4` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3982 | `0x60c6a4` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 3983 | `0x60c6a4` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 3984 | `0x60c6a4` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 3985 | `0x60c6a4` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 3986 | `0x60c6a4` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 3987 | `0x60c6a4` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 3988 | `0x60c6a4` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 3989 | `0x60c6a4` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 3990 | `0x60c6a4` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |
| 3991 | `0x60c6a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3992 | `0x60c6b8` | **CALL** | `` | `(ram, 0x60c984, 8)` | Direct function call |
| 3993 | `0x60c6b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3994 | `0x60c6b8` | **INDIRECT** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x60c6b8` | **COPY** | `(ram, 0x9869a4, 4)` | `(ram, 0x9869a4, 4)` | Direct copy/assignment of a value |
| 3996 | `0x60c6b8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x60c6b8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 3998 | `0x60c6b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x60c6b8` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 4000 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x60c6b8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4002 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x60c6b8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 4004 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x60c6b8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 4006 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x60c6b8` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 4008 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x60c6b8` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 4010 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x60c6b8` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 4012 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x60c6b8` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 4014 | `0x60c6b8` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x60c6b8` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 4016 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x60c6b8` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 4018 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x60c6b8` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 4020 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x60c6b8` | **COPY** | `(ram, 0xd8c150, 1)` | `(ram, 0xd8c150, 1)` | Direct copy/assignment of a value |
| 4022 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x60c6b8` | **COPY** | `(ram, 0xd8c151, 1)` | `(ram, 0xd8c151, 1)` | Direct copy/assignment of a value |
| 4024 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x60c6b8` | **COPY** | `(ram, 0xd8c152, 1)` | `(ram, 0xd8c152, 1)` | Direct copy/assignment of a value |
| 4026 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x60c6b8` | **COPY** | `(ram, 0xd8c153, 1)` | `(ram, 0xd8c153, 1)` | Direct copy/assignment of a value |
| 4028 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x60c6b8` | **COPY** | `(ram, 0xd8c154, 1)` | `(ram, 0xd8c154, 1)` | Direct copy/assignment of a value |
| 4030 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x60c6b8` | **COPY** | `(ram, 0xd8c155, 1)` | `(ram, 0xd8c155, 1)` | Direct copy/assignment of a value |
| 4032 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x60c6b8` | **COPY** | `(ram, 0xd8c156, 1)` | `(ram, 0xd8c156, 1)` | Direct copy/assignment of a value |
| 4034 | `0x60c6b8` | **INDIRECT** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x60c6b8` | **COPY** | `(ram, 0xd8c157, 1)` | `(ram, 0xd8c157, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | ? | — | 1089 | 1119 | 30 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 318 | 4359 | 4041 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 265 | 4359 | 4094 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 261 | 4359 | 4098 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1103 | 1119 | 16 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1097 | 1114 | 17 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 39 | 12076 | 12037 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 1179 | 12523 | 11344 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 310 | 12476 | 12166 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 645 | 12489 | 11844 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 700 | 12492 | 11792 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 751 | 12495 | 11744 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 802 | 12498 | 11696 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 853 | 12501 | 11648 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 906 | 12505 | 11599 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 974 | 12510 | 11536 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1045 | 12515 | 11470 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1232 | 12522 | 11290 |
| ppvVar4 | (unique, 0x1000051c, 8) | ? | — | 376 | 12096 | 11720 |
| ppvVar4 | (unique, 0x1000061c, 8) | ? | — | 578 | 12128 | 11550 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 404 | 12479 | 12075 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 527 | 12485 | 11958 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 1006 | 12516 | 11510 |
| this | (register, 0x4000, 8) | ? | — | 229 | 12472 | 12243 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 62 | 65 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 77 | 82 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 89 | 101 | 12 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 108 | 120 | 12 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 127 | 139 | 12 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 146 | 159 | 13 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 166 | 179 | 13 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 186 | 199 | 13 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 206 | 219 | 13 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 439 | 12468 | 12029 |
| uVar7 | (register, 0x4040, 4) | ? | — | 534 | 3997 | 3463 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 299 | 310 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 634 | 645 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 689 | 700 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 740 | 751 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 791 | 802 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 842 | 853 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 895 | 906 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 963 | 974 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1034 | 1045 | 11 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1221 | 1232 | 11 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1028 | 12212 | 11184 |
| pRVar9 | (register, 0x4040, 8) | ? | — | 1215 | 12246 | 11031 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 435 | 12109 | 11674 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 482 | 12117 | 11635 |
| pp_Var11 | (register, 0x4048, 8) | ? | — | 878 | 12380 | 11502 |
| CVar10 | (register, 0x4040, 8) | ? | — | 1051 | 12517 | 11466 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 41 | 8742 | 8701 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 378 | 4352 | 3974 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 406 | 12459 | 12053 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 529 | 12264 | 11735 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 580 | 8744 | 8164 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 608 | 4382 | 3774 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 663 | 4378 | 3715 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 714 | 4371 | 3657 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 765 | 4370 | 3605 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 816 | 4369 | 3553 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 867 | 4367 | 3500 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 937 | 4365 | 3428 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 1008 | 12287 | 11279 |
| CVar13 | (unique, 0x48700, 8) | ? | — | 1181 | 8746 | 7565 |
| CVar13 | (unique, 0x1000039a, 8) | ? | — | 36 | 12075 | 12039 |
| CVar13 | (unique, 0x100003a3, 8) | ? | — | 575 | 12129 | 11554 |
| CVar13 | (unique, 0x100003ac, 8) | ? | — | 1176 | 12236 | 11060 |
| CVar13 | (unique, 0x10000a22, 8) | ? | — | 524 | 12264 | 11740 |
| CVar13 | (unique, 0x10000a68, 8) | ? | — | 997 | 12287 | 11290 |
| CVar13 | (unique, 0x10000dab, 8) | ? | — | 4352 | 12451 | 8099 |
| CVar13 | (unique, 0x10000db3, 8) | ? | — | 4365 | 12452 | 8087 |
| CVar13 | (unique, 0x10000dbb, 8) | ? | — | 4367 | 12453 | 8086 |
| CVar13 | (unique, 0x10000dc3, 8) | ? | — | 4369 | 12454 | 8085 |
| CVar13 | (unique, 0x10000dcb, 8) | ? | — | 4370 | 12455 | 8085 |
| CVar13 | (unique, 0x10000dd3, 8) | ? | — | 4371 | 12456 | 8085 |
| CVar13 | (unique, 0x10000ddb, 8) | ? | — | 4378 | 12457 | 8079 |
| CVar13 | (unique, 0x10000de3, 8) | ? | — | 4380 | 12458 | 8078 |
| CVar13 | (unique, 0x10000deb, 8) | ? | — | 4380 | 12459 | 8079 |
| CVar13 | (unique, 0x10000df3, 8) | ? | — | 4380 | 12460 | 8080 |
| CVar13 | (unique, 0x10000dfb, 8) | ? | — | 4382 | 12461 | 8079 |
| CVar13 | (unique, 0x10000e03, 8) | ? | — | 8742 | 12462 | 3720 |
| CVar13 | (unique, 0x10000e0b, 8) | ? | — | 8744 | 12463 | 3719 |
| CVar13 | (unique, 0x10000e13, 8) | ? | — | 8746 | 12464 | 3718 |
| CVar13 | (unique, 0x10000e2b, 8) | ? | — | 12264 | 12469 | 205 |
| CVar13 | (unique, 0x10000e33, 8) | ? | — | 12287 | 12470 | 183 |
| CVar13 | (register, 0x4098, 8) | ? | — | 4352 | 12097 | 7745 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 4371 | 12151 | 7780 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 4370 | 12161 | 7791 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 4369 | 12171 | 7802 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 4367 | 12181 | 7814 |
| CVar13 | (register, 0x40b0, 8) | ? | — | 4365 | 12194 | 7829 |
| CVar13 | (register, 0x40b8, 8) | ? | — | 4380 | 12101 | 7721 |
| CVar13 | (register, 0x40b8, 8) | ? | — | 4377 | 12122 | 7745 |
| CVar13 | (register, 0x40b8, 8) | ? | — | 4382 | 12131 | 7749 |
| CVar13 | (register, 0x40b8, 8) | ? | — | 4378 | 12141 | 7763 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 606 | 12138 | 11532 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 661 | 12148 | 11487 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 712 | 12158 | 11446 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 763 | 12168 | 11405 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 814 | 12178 | 11364 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 865 | 12192 | 11327 |
| pCVar12 | (unique, 0x48400, 8) | ? | — | 935 | 12204 | 11269 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1206 | 1211 | 5 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 266 | 12094 | 11828 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40a0, 8) | 0x60bfd4 | INT_ADD@0x60bfd4, INT_ADD@0x60c03c |
| CVar13 | (unique, 0x1000039a, 8) | 0x60be60 | INT_NOTEQUAL@0x60be60, PTRSUB@0x60be64, PTRSUB@0x60be64 |
| CVar13 | (unique, 0x100003a3, 8) | 0x60c19c | INT_NOTEQUAL@0x60c19c, PTRSUB@0x60c1a0, PTRSUB@0x60c1a0 |
| CVar13 | (unique, 0x100003ac, 8) | 0x60c598 | INT_NOTEQUAL@0x60c598, PTRSUB@0x60c59c, PTRSUB@0x60c59c |
| CVar13 | (unique, 0x10000a22, 8) | 0x60c124 | INT_NOTEQUAL@0x60c124, MULTIEQUAL@0x60c128 |
| CVar13 | (unique, 0x10000a68, 8) | 0x60c47c | INT_NOTEQUAL@0x60c47c, PTRSUB@0x60c490, PTRSUB@0x60c490 |
| CVar13 | (register, 0x4098, 8) | 0x60c054 | PTRSUB@0x60c054, PTRSUB@0x60c054 |
| CVar13 | (register, 0x40b0, 8) | 0x60c28c | PTRSUB@0x60c28c, PTRSUB@0x60c28c |
| CVar13 | (register, 0x40b0, 8) | 0x60c2e4 | PTRSUB@0x60c2e4, PTRSUB@0x60c2e4 |
| CVar13 | (register, 0x40b0, 8) | 0x60c33c | PTRSUB@0x60c33c, PTRSUB@0x60c33c |
| CVar13 | (register, 0x40b0, 8) | 0x60c394 | PTRSUB@0x60c394, PTRSUB@0x60c394 |
| CVar13 | (register, 0x40b0, 8) | 0x60c410 | PTRSUB@0x60c410, PTRSUB@0x60c410 |
| CVar13 | (register, 0x40b8, 8) | 0x60c07c | PTRSUB@0x60c07c, PTRSUB@0x60c07c |
| CVar13 | (register, 0x40b8, 8) | 0x60c128 | PTRSUB@0x60c128, PTRSUB@0x60c128 |
| CVar13 | (register, 0x40b8, 8) | 0x60c1d4 | PTRSUB@0x60c1d4, PTRSUB@0x60c1d4 |
| CVar13 | (register, 0x40b8, 8) | 0x60c234 | PTRSUB@0x60c234, PTRSUB@0x60c234 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 377

## Decompiler AST

Nodes: 8224 | Edges: 8223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60be40 | — |
| block_1 | BlockNode | B1 | 0x60be60 | — |
| block_2 | BlockNode | B2 | 0x60be64 | — |
| block_3 | BlockNode | B3 | 0x60be78 | — |
| block_4 | BlockNode | B4 | 0x60be88 | — |
| block_5 | BlockNode | B5 | 0x60be98 | — |
| block_6 | BlockNode | B6 | 0x60bea8 | — |
| block_7 | BlockNode | B7 | 0x60beb0 | — |
| block_8 | BlockNode | B8 | 0x60bec4 | — |
| block_9 | BlockNode | B9 | 0x60becc | — |
| block_10 | BlockNode | B10 | 0x60bee0 | — |
| block_11 | BlockNode | B11 | 0x60bee8 | — |
| block_12 | BlockNode | B12 | 0x60befc | — |
| block_13 | BlockNode | B13 | 0x60bf04 | — |
| block_14 | BlockNode | B14 | 0x60bf1c | — |
| block_15 | BlockNode | B15 | 0x60bf24 | — |
| block_16 | BlockNode | B16 | 0x60bf3c | — |
| block_17 | BlockNode | B17 | 0x60bf44 | — |
| block_18 | BlockNode | B18 | 0x60bf5c | — |
| block_19 | BlockNode | B19 | 0x60bf64 | — |
| block_20 | BlockNode | B20 | 0x60bf7c | — |
| block_21 | BlockNode | B21 | 0x60bfa4 | — |
| block_22 | BlockNode | B22 | 0x60bfa8 | — |
| block_23 | BlockNode | B23 | 0x60bfb8 | — |
| block_24 | BlockNode | B24 | 0x60bfc8 | — |
| block_25 | BlockNode | B25 | 0x60bfd4 | — |
| block_26 | BlockNode | B26 | 0x60bfdc | — |
| block_27 | BlockNode | B27 | 0x60bfe4 | — |
| block_28 | BlockNode | B28 | 0x60c014 | — |
| block_29 | BlockNode | B29 | 0x60c02c | — |
| block_30 | BlockNode | B30 | 0x60c024 | — |
| block_31 | BlockNode | B31 | 0x60c034 | — |
| block_32 | BlockNode | B32 | 0x60c03c | — |
| block_33 | BlockNode | B33 | 0x60c694 | — |
| block_34 | BlockNode | B34 | 0x60c04c | — |
| block_35 | BlockNode | B35 | 0x60c054 | — |
| block_36 | BlockNode | B36 | 0x60c060 | — |
| block_37 | BlockNode | B37 | 0x60c064 | — |
| block_38 | BlockNode | B38 | 0x60c068 | — |
| block_39 | BlockNode | B39 | 0x60c07c | — |
| block_40 | BlockNode | B40 | 0x60c104 | — |
| block_41 | BlockNode | B41 | 0x60c088 | — |
| block_42 | BlockNode | B42 | 0x60c098 | — |
| block_43 | BlockNode | B43 | 0x60c0a0 | — |
| block_44 | BlockNode | B44 | 0x60c0ac | — |
| block_45 | BlockNode | B45 | 0x60c0b0 | — |
| block_46 | BlockNode | B46 | 0x60c0d0 | — |
| block_47 | BlockNode | B47 | 0x60c0d8 | — |
| block_48 | BlockNode | B48 | 0x60c0e4 | — |
| block_49 | BlockNode | B49 | 0x60c0e8 | — |
| block_50 | BlockNode | B50 | 0x60c0f4 | — |
| block_51 | BlockNode | B51 | 0x60c0fc | — |
| block_52 | BlockNode | B52 | 0x60c110 | — |
| block_53 | BlockNode | B53 | 0x60c124 | — |
| block_54 | BlockNode | B54 | 0x60c128 | — |
| block_55 | BlockNode | B55 | 0x60c134 | — |
| block_56 | BlockNode | B56 | 0x60c164 | — |
| block_57 | BlockNode | B57 | 0x60c138 | — |
| block_58 | BlockNode | B58 | 0x60c154 | — |
| block_59 | BlockNode | B59 | 0x60c16c | — |
| block_60 | BlockNode | B60 | 0x60c184 | — |
| block_61 | BlockNode | B61 | 0x60c19c | — |
| block_62 | BlockNode | B62 | 0x60c1a0 | — |
| block_63 | BlockNode | B63 | 0x60c1ac | — |
| block_64 | BlockNode | B64 | 0x60c538 | — |
| block_65 | BlockNode | B65 | 0x60c1d4 | — |
| block_66 | BlockNode | B66 | 0x60c1e0 | — |
| block_67 | BlockNode | B67 | 0x60c1f8 | — |
| block_68 | BlockNode | B68 | 0x60c210 | — |
| block_69 | BlockNode | B69 | 0x60c208 | — |
| block_70 | BlockNode | B70 | 0x60c218 | — |
| block_71 | BlockNode | B71 | 0x60c220 | — |
| block_72 | BlockNode | B72 | 0x60c224 | — |
| block_73 | BlockNode | B73 | 0x60c234 | — |
| block_74 | BlockNode | B74 | 0x60c240 | — |
| block_75 | BlockNode | B75 | 0x60c258 | — |
| block_76 | BlockNode | B76 | 0x60c270 | — |
| block_77 | BlockNode | B77 | 0x60c268 | — |
| block_78 | BlockNode | B78 | 0x60c278 | — |
| block_79 | BlockNode | B79 | 0x60c280 | — |
| block_80 | BlockNode | B80 | 0x60c284 | — |
| block_81 | BlockNode | B81 | 0x60c28c | — |
| block_82 | BlockNode | B82 | 0x60c298 | — |
| block_83 | BlockNode | B83 | 0x60c2b0 | — |
| block_84 | BlockNode | B84 | 0x60c2c8 | — |
| block_85 | BlockNode | B85 | 0x60c2c0 | — |
| block_86 | BlockNode | B86 | 0x60c2d0 | — |
| block_87 | BlockNode | B87 | 0x60c2d8 | — |
| block_88 | BlockNode | B88 | 0x60c2dc | — |
| block_89 | BlockNode | B89 | 0x60c2e4 | — |
| block_90 | BlockNode | B90 | 0x60c2f0 | — |
| block_91 | BlockNode | B91 | 0x60c308 | — |
| block_92 | BlockNode | B92 | 0x60c320 | — |
| block_93 | BlockNode | B93 | 0x60c318 | — |
| block_94 | BlockNode | B94 | 0x60c328 | — |
| block_95 | BlockNode | B95 | 0x60c330 | — |
| block_96 | BlockNode | B96 | 0x60c334 | — |
| block_97 | BlockNode | B97 | 0x60c33c | — |
| block_98 | BlockNode | B98 | 0x60c348 | — |
| block_99 | BlockNode | B99 | 0x60c360 | — |
| block_100 | BlockNode | B100 | 0x60c378 | — |
| block_101 | BlockNode | B101 | 0x60c370 | — |
| block_102 | BlockNode | B102 | 0x60c380 | — |
| block_103 | BlockNode | B103 | 0x60c388 | — |
| block_104 | BlockNode | B104 | 0x60c38c | — |
| block_105 | BlockNode | B105 | 0x60c394 | — |
| block_106 | BlockNode | B106 | 0x60c3a0 | — |
| block_107 | BlockNode | B107 | 0x60c3c0 | — |
| block_108 | BlockNode | B108 | 0x60c3d8 | — |
| block_109 | BlockNode | B109 | 0x60c3d0 | — |
| block_110 | BlockNode | B110 | 0x60c3e0 | — |
| block_111 | BlockNode | B111 | 0x60c3f0 | — |
| block_112 | BlockNode | B112 | 0x60c3f8 | — |
| block_113 | BlockNode | B113 | 0x60c3fc | — |
| block_114 | BlockNode | B114 | 0x60c548 | — |
| block_115 | BlockNode | B115 | 0x60c410 | — |
| block_116 | BlockNode | B116 | 0x60c41c | — |
| block_117 | BlockNode | B117 | 0x60c434 | — |
| block_118 | BlockNode | B118 | 0x60c44c | — |
| block_119 | BlockNode | B119 | 0x60c444 | — |
| block_120 | BlockNode | B120 | 0x60c454 | — |
| block_121 | BlockNode | B121 | 0x60c464 | — |
| block_122 | BlockNode | B122 | 0x60c46c | — |
| block_123 | BlockNode | B123 | 0x60c470 | — |
| block_124 | BlockNode | B124 | 0x60c47c | — |
| block_125 | BlockNode | B125 | 0x60c490 | — |
| block_126 | BlockNode | B126 | 0x60c49c | — |
| block_127 | BlockNode | B127 | 0x60c4b4 | — |
| block_128 | BlockNode | B128 | 0x60c4cc | — |
| block_129 | BlockNode | B129 | 0x60c4c4 | — |
| block_130 | BlockNode | B130 | 0x60c4d4 | — |
| block_131 | BlockNode | B131 | 0x60c4e4 | — |
| block_132 | BlockNode | B132 | 0x60c4f8 | — |
| block_133 | BlockNode | B133 | 0x60c558 | — |
| block_134 | BlockNode | B134 | 0x60c598 | — |
| block_135 | BlockNode | B135 | 0x60c59c | — |
| block_136 | BlockNode | B136 | 0x60c5b0 | — |
| block_137 | BlockNode | B137 | 0x60c5c0 | — |
| block_138 | BlockNode | B138 | 0x60c5d4 | — |
| block_139 | BlockNode | B139 | 0x60c5ec | — |
| block_140 | BlockNode | B140 | 0x60c5e4 | — |
| block_141 | BlockNode | B141 | 0x60c5f4 | — |
| block_142 | BlockNode | B142 | 0x60c600 | — |
| block_143 | BlockNode | B143 | 0x60c614 | — |
| block_144 | BlockNode | B144 | 0x60c630 | — |
| block_145 | BlockNode | B145 | 0x60c638 | — |
| block_146 | BlockNode | B146 | 0x60c654 | — |
| block_147 | BlockNode | B147 | 0x60c6a8 | — |
| block_148 | BlockNode | B148 | 0x60c678 | — |
| block_149 | BlockNode | B149 | 0x60c680 | — |
| block_150 | BlockNode | B150 | 0x60c694 | — |
| stmt_0 | StmtNode | assignment | 0x60be60 | 0 |
| expr_1 | ExprNode | (unique, 0x100003a2, 1) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x60be60 | 1 |
| expr_3 | ExprNode | None (ram, 0x60be88, 1), (unique, 0x100003a2, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60be60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000e03, 8), (unique, 0x48700, 8), (uniqu... | — | — |
| stmt_6 | StmtNode | assignment | 0x60be60 | 3 |
| expr_7 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60be60 | 4 |
| expr_9 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60be60 | 5 |
| expr_11 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x60be60 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60be60 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60be60 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60be60 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60be60 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x60be60 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x60be60 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x60be60 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x60be60 | 14 |
| expr_29 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60be60 | 15 |
| expr_31 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60be60 | 16 |
| expr_33 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x60be60 | 17 |
| expr_35 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x60be60 | 18 |
| expr_37 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60be60 | 19 |
| expr_39 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60be60 | 20 |
| expr_41 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60be60 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60be60 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60be60 | 23 |
| expr_47 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x60be60 | 24 |
| expr_49 | ExprNode | (unique, 0x10000e03, 8) (ram, 0xd18340, 8) | — | — |
| stmt_50 | StmtNode | load | 0x60be64 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000046c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x60be64 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60be64 | 27 |
| expr_55 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60be64 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x60be68 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60be68 | 30 |
| expr_61 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60be68 | 31 |
| expr_63 | ExprNode | (unique, 0x10000a8a, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60be68 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a8a, 8), (const, 0x5a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60be6c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000e3b, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x60be6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000e3b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x60be70 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x60be74 | 36 |
| expr_73 | ExprNode | None (ram, 0x60be84, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x60be78 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x325430, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x60be78 | 38 |
| expr_77 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60be78 | 39 |
| expr_79 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60be78 | 40 |
| expr_81 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60be78 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60be78 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60be78 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60be78 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60be78 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x3e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60be78 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x3e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60be78 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60be78 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60be78 | 49 |
| expr_99 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60be78 | 50 |
| expr_101 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x3e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60be78 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60be78 | 52 |
| expr_105 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x3e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60be78 | 53 |
| expr_107 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60be78 | 54 |
| expr_109 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x3e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60be78 | 55 |
| expr_111 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60be78 | 56 |
| expr_113 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x3e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60be78 | 57 |
| expr_115 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x3e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60be78 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x3e, 4) | — | — |
| stmt_118 | StmtNode | call | 0x60be80 | 59 |
| expr_119 | ExprNode | None (ram, 0x330f00, 8), (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60be80 | 60 |
| expr_121 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (const, 0x41, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60be80 | 61 |
| expr_123 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x41, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60be80 | 62 |
| expr_125 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x41, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60be80 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60be80 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x41, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60be80 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x41, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60be80 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x41, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60be80 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x41, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60be80 | 68 |
| expr_137 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x41, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60be80 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x41, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60be80 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x41, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60be80 | 71 |
| expr_143 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x41, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60be80 | 72 |
| expr_145 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x41, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60be80 | 73 |
| expr_147 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x41, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60be80 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x41, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60be80 | 75 |
| expr_151 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x41, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60be80 | 76 |
| expr_153 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x41, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60be80 | 77 |
| expr_155 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x41, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60be80 | 78 |
| expr_157 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x41, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60be80 | 79 |
| expr_159 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x41, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60be80 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x41, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60be94 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c150, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x60be94 | 82 |
| expr_165 | ExprNode | None (ram, 0x60bea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x60be98 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x325430, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60be98 | 84 |
| expr_169 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (const, 0x4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60be98 | 85 |
| expr_171 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x4d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60be98 | 86 |
| expr_173 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60be98 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x60be98 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60be98 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60be98 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x4d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60be98 | 91 |
| expr_183 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x4d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x60be98 | 92 |
| expr_185 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x4d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60be98 | 93 |
| expr_187 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x4d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60be98 | 94 |
| expr_189 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x4d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60be98 | 95 |
| expr_191 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x4d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x60be98 | 96 |
| expr_193 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x4d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60be98 | 97 |
| expr_195 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x4d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60be98 | 98 |
| expr_197 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x4d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60be98 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x4d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60be98 | 100 |
| expr_201 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x4d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60be98 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60be98 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60be98 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60be98 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | call | 0x60bea4 | 105 |
| expr_211 | ExprNode | None (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003ec, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60bea4 | 106 |
| expr_213 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (const, 0x52, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x60bea4 | 107 |
| expr_215 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x52, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60bea4 | 108 |
| expr_217 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x52, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60bea4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x52, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60bea4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x52, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60bea4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x52, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x60bea4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x52, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60bea4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x52, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60bea4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x52, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60bea4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x52, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x60bea4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x52, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60bea4 | 117 |
| expr_235 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x52, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60bea4 | 118 |
| expr_237 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x52, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60bea4 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x52, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x60bea4 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x52, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x60bea4 | 121 |
| expr_243 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x52, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x60bea4 | 122 |
| expr_245 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x52, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60bea4 | 123 |
| expr_247 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x52, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60bea4 | 124 |
| expr_249 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x52, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x60bea4 | 125 |
| expr_251 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x52, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60bea4 | 126 |
| expr_253 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x52, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x60bea4 | 127 |
| expr_255 | ExprNode | (unique, 0x100003ec, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x60bea8 | 128 |
| expr_257 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x60bea8 | 129 |
| expr_259 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x60bea8 | 130 |
| expr_261 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x60bea8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x60bea8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x60bea8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x60bea8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60bea8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x60bea8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x60bea8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x60bea8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x60bea8 | 139 |
| expr_279 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x60bea8 | 140 |
| expr_281 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (ram, 0xd18348, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x60bea8 | 141 |
| expr_283 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x60bea8 | 142 |
| expr_285 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x60bea8 | 143 |
| expr_287 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x60bea8 | 144 |
| expr_289 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x60bea8 | 145 |
| expr_291 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x60bea8 | 146 |
| expr_293 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x60bea8 | 147 |
| expr_295 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x60bea8 | 148 |
| expr_297 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x60beac | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (ram, 0xd8c151, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x60beac | 150 |
| expr_301 | ExprNode | None (ram, 0x60bec4, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x60beb0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x325430, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60beb0 | 152 |
| expr_305 | ExprNode | (ram, 0x9869a4, 4) (ram, 0x9869a4, 4), (const, 0x59, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x60beb0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x59, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60beb0 | 154 |
| expr_309 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x59, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x60beb0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60beb0 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x59, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x60beb0 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x59, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x60beb0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x59, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x60beb0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x59, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x60beb0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x59, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x60beb0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x59, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x60beb0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x59, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x60beb0 | 163 |
| expr_327 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x59, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x60beb0 | 164 |
| expr_329 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x59, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x60beb0 | 165 |
| expr_331 | ExprNode | (ram, 0xd8c150, 1) (ram, 0xd8c150, 1), (const, 0x59, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x60beb0 | 166 |
| expr_333 | ExprNode | (ram, 0xd8c151, 1) (ram, 0xd8c151, 1), (const, 0x59, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x60beb0 | 167 |
| expr_335 | ExprNode | (ram, 0xd8c152, 1) (ram, 0xd8c152, 1), (const, 0x59, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x60beb0 | 168 |
| expr_337 | ExprNode | (ram, 0xd8c153, 1) (ram, 0xd8c153, 1), (const, 0x59, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x60beb0 | 169 |
| expr_339 | ExprNode | (ram, 0xd8c154, 1) (ram, 0xd8c154, 1), (const, 0x59, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x60beb0 | 170 |
| expr_341 | ExprNode | (ram, 0xd8c155, 1) (ram, 0xd8c155, 1), (const, 0x59, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x60beb0 | 171 |
| expr_343 | ExprNode | (ram, 0xd8c156, 1) (ram, 0xd8c156, 1), (const, 0x59, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x60beb0 | 172 |
| expr_345 | ExprNode | (ram, 0xd8c157, 1) (ram, 0xd8c157, 1), (const, 0x59, 4) | — | — |
| stmt_346 | StmtNode | call | 0x60bec0 | 173 |
| expr_347 | ExprNode | None (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60be60 | (unique, 0x100003a2, 1) = int_notequal((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 1) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x60be60 | if ((unique, 0x100003a2, 1)) goto (ram, 0x60be88, 1) |  | (ram, 0x60be88, 1), (unique, 0x100003a2, 1) | inferred |
| 2 | 0x60be60 | (unique, 0x1000039a, 8) = phi((unique, 0x10000e03, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000e03, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 3 | 0x60be60 | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 4 | 0x60be60 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 5 | 0x60be60 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 6 | 0x60be60 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 7 | 0x60be60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 8 | 0x60be60 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 9 | 0x60be60 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 10 | 0x60be60 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 11 | 0x60be60 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 12 | 0x60be60 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 13 | 0x60be60 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 14 | 0x60be60 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 15 | 0x60be60 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 16 | 0x60be60 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 17 | 0x60be60 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 18 | 0x60be60 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 19 | 0x60be60 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 20 | 0x60be60 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 21 | 0x60be60 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 22 | 0x60be60 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 23 | 0x60be60 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 24 | 0x60be60 | (unique, 0x10000e03, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x10000e03, 8) | (ram, 0xd18340, 8) | inferred |
| 25 | 0x60be64 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000046c, 8) | exact |
| 26 | 0x60be64 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x60be64 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60be64 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 29 | 0x60be68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x60be68 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 31 | 0x60be68 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x60be68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a8a, 8), (const, 0x5a, 8) | inferred |
| 33 | 0x60be6c | (unique, 0x24300, 1) = int_and((unique, 0x10000e3b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000e3b, 1), (const, 0x7, 1) | inferred |
| 34 | 0x60be6c | (unique, 0x10000e3b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000e3b, 1) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x60be70 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 36 | 0x60be74 | if ((register, 0x108, 1)) goto (ram, 0x60be84, 1) |  | (ram, 0x60be84, 1), (register, 0x108, 1) | inferred |
| 37 | 0x60be78 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 38 | 0x60be78 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x3e, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x3e, 4) | inferred |
| 39 | 0x60be78 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3e, 4) | inferred |
| 40 | 0x60be78 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3e, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3e, 4) | inferred |
| 41 | 0x60be78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e, 4) | inferred |
| 42 | 0x60be78 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 43 | 0x60be78 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3e, 4) | inferred |
| 44 | 0x60be78 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3e, 4) | inferred |
| 45 | 0x60be78 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x3e, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x3e, 4) | inferred |
| 46 | 0x60be78 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x3e, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x3e, 4) | inferred |
| 47 | 0x60be78 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x3e, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x3e, 4) | inferred |
| 48 | 0x60be78 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x3e, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x3e, 4) | inferred |
| 49 | 0x60be78 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x3e, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x3e, 4) | inferred |
| 50 | 0x60be78 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x3e, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x3e, 4) | inferred |
| 51 | 0x60be78 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x3e, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x3e, 4) | inferred |
| 52 | 0x60be78 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x3e, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x3e, 4) | inferred |
| 53 | 0x60be78 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x3e, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x3e, 4) | inferred |
| 54 | 0x60be78 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x3e, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x3e, 4) | inferred |
| 55 | 0x60be78 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x3e, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x3e, 4) | inferred |
| 56 | 0x60be78 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x3e, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x3e, 4) | inferred |
| 57 | 0x60be78 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x3e, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x3e, 4) | inferred |
| 58 | 0x60be78 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x3e, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x3e, 4) | inferred |
| 59 | 0x60be80 | (ram, 0x330f00, 8)((register, 0x4000, 8), (unique, 0x48400, 8)) |  | (ram, 0x330f00, 8), (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 60 | 0x60be80 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x41, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x41, 4) | inferred |
| 61 | 0x60be80 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x41, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x41, 4) | inferred |
| 62 | 0x60be80 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x41, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x41, 4) | inferred |
| 63 | 0x60be80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 64 | 0x60be80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x41, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x41, 4) | inferred |
| 65 | 0x60be80 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x41, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x41, 4) | inferred |
| 66 | 0x60be80 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x41, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x41, 4) | inferred |
| 67 | 0x60be80 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x41, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x41, 4) | inferred |
| 68 | 0x60be80 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x41, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x41, 4) | inferred |
| 69 | 0x60be80 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x41, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x41, 4) | inferred |
| 70 | 0x60be80 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x41, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x41, 4) | inferred |
| 71 | 0x60be80 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x41, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x41, 4) | inferred |
| 72 | 0x60be80 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x41, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x41, 4) | inferred |
| 73 | 0x60be80 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x41, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x41, 4) | inferred |
| 74 | 0x60be80 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x41, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x41, 4) | inferred |
| 75 | 0x60be80 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x41, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x41, 4) | inferred |
| 76 | 0x60be80 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x41, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x41, 4) | inferred |
| 77 | 0x60be80 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x41, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x41, 4) | inferred |
| 78 | 0x60be80 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x41, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x41, 4) | inferred |
| 79 | 0x60be80 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x41, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x41, 4) | inferred |
| 80 | 0x60be80 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x41, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x41, 4) | inferred |
| 81 | 0x60be94 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c150, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c150, 1), (const, 0x0, 1) | inferred |
| 82 | 0x60be94 | if ((unique, 0x31500, 1)) goto (ram, 0x60bea8, 1) |  | (ram, 0x60bea8, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x60be98 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 84 | 0x60be98 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x4d, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x4d, 4) | inferred |
| 85 | 0x60be98 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4d, 4) | inferred |
| 86 | 0x60be98 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4d, 4) | inferred |
| 87 | 0x60be98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d, 4) | inferred |
| 88 | 0x60be98 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4d, 4) | inferred |
| 89 | 0x60be98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4d, 4) | inferred |
| 90 | 0x60be98 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x4d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x4d, 4) | inferred |
| 91 | 0x60be98 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x4d, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x4d, 4) | inferred |
| 92 | 0x60be98 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x4d, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x4d, 4) | inferred |
| 93 | 0x60be98 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x4d, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x4d, 4) | inferred |
| 94 | 0x60be98 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x4d, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x4d, 4) | inferred |
| 95 | 0x60be98 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x4d, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x4d, 4) | inferred |
| 96 | 0x60be98 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x4d, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x4d, 4) | inferred |
| 97 | 0x60be98 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x4d, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x4d, 4) | inferred |
| 98 | 0x60be98 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x4d, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x4d, 4) | inferred |
| 99 | 0x60be98 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x4d, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x4d, 4) | inferred |
| 100 | 0x60be98 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x4d, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x4d, 4) | inferred |
| 101 | 0x60be98 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x4d, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x4d, 4) | inferred |
| 102 | 0x60be98 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x4d, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x4d, 4) | inferred |
| 103 | 0x60be98 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x4d, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x4d, 4) | inferred |
| 104 | 0x60be98 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x4d, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x4d, 4) | inferred |
| 105 | 0x60bea4 | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x100003ec, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003ec, 8) | inferred |
| 106 | 0x60bea4 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x52, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x52, 4) | inferred |
| 107 | 0x60bea4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x52, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x52, 4) | inferred |
| 108 | 0x60bea4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x52, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x52, 4) | inferred |
| 109 | 0x60bea4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 110 | 0x60bea4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x52, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x52, 4) | inferred |
| 111 | 0x60bea4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x52, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x52, 4) | inferred |
| 112 | 0x60bea4 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x52, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x52, 4) | inferred |
| 113 | 0x60bea4 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x52, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x52, 4) | inferred |
| 114 | 0x60bea4 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x52, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x52, 4) | inferred |
| 115 | 0x60bea4 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x52, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x52, 4) | inferred |
| 116 | 0x60bea4 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x52, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x52, 4) | inferred |
| 117 | 0x60bea4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x52, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x52, 4) | inferred |
| 118 | 0x60bea4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x52, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x52, 4) | inferred |
| 119 | 0x60bea4 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x52, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x52, 4) | inferred |
| 120 | 0x60bea4 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x52, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x52, 4) | inferred |
| 121 | 0x60bea4 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x52, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x52, 4) | inferred |
| 122 | 0x60bea4 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x52, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x52, 4) | inferred |
| 123 | 0x60bea4 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x52, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x52, 4) | inferred |
| 124 | 0x60bea4 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x52, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x52, 4) | inferred |
| 125 | 0x60bea4 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x52, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x52, 4) | inferred |
| 126 | 0x60bea4 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x52, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x52, 4) | inferred |
| 127 | 0x60bea4 | (unique, 0x100003ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100003ec, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 128 | 0x60bea8 | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 129 | 0x60bea8 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 130 | 0x60bea8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 131 | 0x60bea8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 132 | 0x60bea8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 133 | 0x60bea8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 134 | 0x60bea8 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 135 | 0x60bea8 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 136 | 0x60bea8 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 137 | 0x60bea8 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 138 | 0x60bea8 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 139 | 0x60bea8 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 140 | 0x60bea8 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 141 | 0x60bea8 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 142 | 0x60bea8 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 143 | 0x60bea8 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 144 | 0x60bea8 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 145 | 0x60bea8 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 146 | 0x60bea8 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 147 | 0x60bea8 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 148 | 0x60bea8 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 149 | 0x60beac | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c151, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c151, 1), (const, 0x0, 1) | inferred |
| 150 | 0x60beac | if ((unique, 0x31500, 1)) goto (ram, 0x60bec4, 1) |  | (ram, 0x60bec4, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x60beb0 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 152 | 0x60beb0 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x59, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x59, 4) | inferred |
| 153 | 0x60beb0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x59, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x59, 4) | inferred |
| 154 | 0x60beb0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x59, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x59, 4) | inferred |
| 155 | 0x60beb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 156 | 0x60beb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x59, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x59, 4) | inferred |
| 157 | 0x60beb0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x59, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x59, 4) | inferred |
| 158 | 0x60beb0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x59, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x59, 4) | inferred |
| 159 | 0x60beb0 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x59, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x59, 4) | inferred |
| 160 | 0x60beb0 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x59, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x59, 4) | inferred |
| 161 | 0x60beb0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x59, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x59, 4) | inferred |
| 162 | 0x60beb0 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x59, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x59, 4) | inferred |
| 163 | 0x60beb0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x59, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x59, 4) | inferred |
| 164 | 0x60beb0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x59, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x59, 4) | inferred |
| 165 | 0x60beb0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x59, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x59, 4) | inferred |
| 166 | 0x60beb0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x59, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x59, 4) | inferred |
| 167 | 0x60beb0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x59, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x59, 4) | inferred |
| 168 | 0x60beb0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x59, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x59, 4) | inferred |
| 169 | 0x60beb0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x59, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x59, 4) | inferred |
| 170 | 0x60beb0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x59, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x59, 4) | inferred |
| 171 | 0x60beb0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x59, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x59, 4) | inferred |
| 172 | 0x60beb0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x59, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x59, 4) | inferred |
| 173 | 0x60bec0 | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x100003fc, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x100003fc, 8) | inferred |
| 174 | 0x60bec0 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x65, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x65, 4) | inferred |
| 175 | 0x60bec0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x65, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x65, 4) | inferred |
| 176 | 0x60bec0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x65, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x65, 4) | inferred |
| 177 | 0x60bec0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x65, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x65, 4) | inferred |
| 178 | 0x60bec0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x65, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x65, 4) | inferred |
| 179 | 0x60bec0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x65, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x65, 4) | inferred |
| 180 | 0x60bec0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x65, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x65, 4) | inferred |
| 181 | 0x60bec0 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x65, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x65, 4) | inferred |
| 182 | 0x60bec0 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x65, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x65, 4) | inferred |
| 183 | 0x60bec0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x65, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x65, 4) | inferred |
| 184 | 0x60bec0 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x65, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x65, 4) | inferred |
| 185 | 0x60bec0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x65, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x65, 4) | inferred |
| 186 | 0x60bec0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x65, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x65, 4) | inferred |
| 187 | 0x60bec0 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x65, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x65, 4) | inferred |
| 188 | 0x60bec0 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x65, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x65, 4) | inferred |
| 189 | 0x60bec0 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x65, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x65, 4) | inferred |
| 190 | 0x60bec0 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x65, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x65, 4) | inferred |
| 191 | 0x60bec0 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x65, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x65, 4) | inferred |
| 192 | 0x60bec0 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x65, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x65, 4) | inferred |
| 193 | 0x60bec0 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x65, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x65, 4) | inferred |
| 194 | 0x60bec0 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x65, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x65, 4) | inferred |
| 195 | 0x60bec0 | (unique, 0x100003f4, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100003f4, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 196 | 0x60bec0 | (unique, 0x100003fc, 8) = ptradd((unique, 0x100003f4, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 197 | 0x60bec4 | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 198 | 0x60bec4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 199 | 0x60bec4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 200 | 0x60bec4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x60bec4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 202 | 0x60bec4 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 203 | 0x60bec4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 204 | 0x60bec4 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 205 | 0x60bec4 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 206 | 0x60bec4 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 207 | 0x60bec4 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 208 | 0x60bec4 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 209 | 0x60bec4 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 210 | 0x60bec4 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 211 | 0x60bec4 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 212 | 0x60bec4 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 213 | 0x60bec4 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 214 | 0x60bec4 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 215 | 0x60bec4 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 216 | 0x60bec4 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 217 | 0x60bec4 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 218 | 0x60bec8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c152, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c152, 1), (const, 0x0, 1) | inferred |
| 219 | 0x60bec8 | if ((unique, 0x31500, 1)) goto (ram, 0x60bee0, 1) |  | (ram, 0x60bee0, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x60becc | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 221 | 0x60becc | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x6c, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x6c, 4) | inferred |
| 222 | 0x60becc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x6c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x6c, 4) | inferred |
| 223 | 0x60becc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6c, 4) | inferred |
| 224 | 0x60becc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 225 | 0x60becc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6c, 4) | inferred |
| 226 | 0x60becc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x6c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x6c, 4) | inferred |
| 227 | 0x60becc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x6c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x6c, 4) | inferred |
| 228 | 0x60becc | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x6c, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x6c, 4) | inferred |
| 229 | 0x60becc | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x6c, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x6c, 4) | inferred |
| 230 | 0x60becc | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x6c, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x6c, 4) | inferred |
| 231 | 0x60becc | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x6c, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x6c, 4) | inferred |
| 232 | 0x60becc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x6c, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x6c, 4) | inferred |
| 233 | 0x60becc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x6c, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x6c, 4) | inferred |
| 234 | 0x60becc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x6c, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x6c, 4) | inferred |
| 235 | 0x60becc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x6c, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x6c, 4) | inferred |
| 236 | 0x60becc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x6c, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x6c, 4) | inferred |
| 237 | 0x60becc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x6c, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x6c, 4) | inferred |
| 238 | 0x60becc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x6c, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x6c, 4) | inferred |
| 239 | 0x60becc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x6c, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x6c, 4) | inferred |
| 240 | 0x60becc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x6c, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x6c, 4) | inferred |
| 241 | 0x60becc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x6c, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x6c, 4) | inferred |
| 242 | 0x60bedc | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x1000040c, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000040c, 8) | inferred |
| 243 | 0x60bedc | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x78, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x78, 4) | inferred |
| 244 | 0x60bedc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x78, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x78, 4) | inferred |
| 245 | 0x60bedc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x78, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x78, 4) | inferred |
| 246 | 0x60bedc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 247 | 0x60bedc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x78, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x78, 4) | inferred |
| 248 | 0x60bedc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x78, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x78, 4) | inferred |
| 249 | 0x60bedc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x78, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x78, 4) | inferred |
| 250 | 0x60bedc | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x78, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x78, 4) | inferred |
| 251 | 0x60bedc | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x78, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x78, 4) | inferred |
| 252 | 0x60bedc | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x78, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x78, 4) | inferred |
| 253 | 0x60bedc | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x78, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x78, 4) | inferred |
| 254 | 0x60bedc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x78, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x78, 4) | inferred |
| 255 | 0x60bedc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x78, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x78, 4) | inferred |
| 256 | 0x60bedc | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x78, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x78, 4) | inferred |
| 257 | 0x60bedc | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x78, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x78, 4) | inferred |
| 258 | 0x60bedc | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x78, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x78, 4) | inferred |
| 259 | 0x60bedc | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x78, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x78, 4) | inferred |
| 260 | 0x60bedc | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x78, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x78, 4) | inferred |
| 261 | 0x60bedc | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x78, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x78, 4) | inferred |
| 262 | 0x60bedc | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x78, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x78, 4) | inferred |
| 263 | 0x60bedc | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x78, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x78, 4) | inferred |
| 264 | 0x60bedc | (unique, 0x10000404, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000404, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 265 | 0x60bedc | (unique, 0x1000040c, 8) = ptradd((unique, 0x10000404, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 266 | 0x60bee0 | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 267 | 0x60bee0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 268 | 0x60bee0 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 269 | 0x60bee0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 270 | 0x60bee0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 271 | 0x60bee0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 272 | 0x60bee0 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 273 | 0x60bee0 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 274 | 0x60bee0 | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 275 | 0x60bee0 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 276 | 0x60bee0 | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 277 | 0x60bee0 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 278 | 0x60bee0 | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 279 | 0x60bee0 | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 280 | 0x60bee0 | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 281 | 0x60bee0 | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 282 | 0x60bee0 | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 283 | 0x60bee0 | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 284 | 0x60bee0 | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 285 | 0x60bee0 | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 286 | 0x60bee0 | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 287 | 0x60bee4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c153, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c153, 1), (const, 0x0, 1) | inferred |
| 288 | 0x60bee4 | if ((unique, 0x31500, 1)) goto (ram, 0x60befc, 1) |  | (ram, 0x60befc, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x60bee8 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 290 | 0x60bee8 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x7f, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x7f, 4) | inferred |
| 291 | 0x60bee8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7f, 4) | inferred |
| 292 | 0x60bee8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x7f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x7f, 4) | inferred |
| 293 | 0x60bee8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f, 4) | inferred |
| 294 | 0x60bee8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7f, 4) | inferred |
| 295 | 0x60bee8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7f, 4) | inferred |
| 296 | 0x60bee8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x7f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x7f, 4) | inferred |
| 297 | 0x60bee8 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x7f, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x7f, 4) | inferred |
| 298 | 0x60bee8 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x7f, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x7f, 4) | inferred |
| 299 | 0x60bee8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x7f, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x7f, 4) | inferred |
| 300 | 0x60bee8 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x7f, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x7f, 4) | inferred |
| 301 | 0x60bee8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x7f, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x7f, 4) | inferred |
| 302 | 0x60bee8 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x7f, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x7f, 4) | inferred |
| 303 | 0x60bee8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x7f, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x7f, 4) | inferred |
| 304 | 0x60bee8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x7f, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x7f, 4) | inferred |
| 305 | 0x60bee8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x7f, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x7f, 4) | inferred |
| 306 | 0x60bee8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x7f, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x7f, 4) | inferred |
| 307 | 0x60bee8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x7f, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x7f, 4) | inferred |
| 308 | 0x60bee8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x7f, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x7f, 4) | inferred |
| 309 | 0x60bee8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x7f, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x7f, 4) | inferred |
| 310 | 0x60bee8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x7f, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x7f, 4) | inferred |
| 311 | 0x60bef8 | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x1000041c, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000041c, 8) | inferred |
| 312 | 0x60bef8 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x8b, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x8b, 4) | inferred |
| 313 | 0x60bef8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x8b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x8b, 4) | inferred |
| 314 | 0x60bef8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8b, 4) | inferred |
| 315 | 0x60bef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8b, 4) | inferred |
| 316 | 0x60bef8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8b, 4) | inferred |
| 317 | 0x60bef8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8b, 4) | inferred |
| 318 | 0x60bef8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x8b, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x8b, 4) | inferred |
| 319 | 0x60bef8 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x8b, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x8b, 4) | inferred |
| 320 | 0x60bef8 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x8b, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x8b, 4) | inferred |
| 321 | 0x60bef8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x8b, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x8b, 4) | inferred |
| 322 | 0x60bef8 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x8b, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x8b, 4) | inferred |
| 323 | 0x60bef8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x8b, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x8b, 4) | inferred |
| 324 | 0x60bef8 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x8b, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x8b, 4) | inferred |
| 325 | 0x60bef8 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x8b, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x8b, 4) | inferred |
| 326 | 0x60bef8 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x8b, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x8b, 4) | inferred |
| 327 | 0x60bef8 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x8b, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x8b, 4) | inferred |
| 328 | 0x60bef8 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x8b, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x8b, 4) | inferred |
| 329 | 0x60bef8 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x8b, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x8b, 4) | inferred |
| 330 | 0x60bef8 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x8b, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x8b, 4) | inferred |
| 331 | 0x60bef8 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x8b, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x8b, 4) | inferred |
| 332 | 0x60bef8 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x8b, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x8b, 4) | inferred |
| 333 | 0x60bef8 | (unique, 0x10000414, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000414, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 334 | 0x60bef8 | (unique, 0x1000041c, 8) = ptradd((unique, 0x10000414, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 335 | 0x60befc | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 336 | 0x60befc | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 337 | 0x60befc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 338 | 0x60befc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 339 | 0x60befc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 340 | 0x60befc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 341 | 0x60befc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 342 | 0x60befc | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 343 | 0x60befc | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 344 | 0x60befc | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 345 | 0x60befc | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 346 | 0x60befc | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 347 | 0x60befc | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 348 | 0x60befc | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 349 | 0x60befc | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 350 | 0x60befc | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 351 | 0x60befc | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 352 | 0x60befc | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 353 | 0x60befc | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 354 | 0x60befc | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 355 | 0x60befc | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 356 | 0x60bf00 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c154, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c154, 1), (const, 0x0, 1) | inferred |
| 357 | 0x60bf00 | if ((unique, 0x31500, 1)) goto (ram, 0x60bf1c, 1) |  | (ram, 0x60bf1c, 1), (unique, 0x31500, 1) | inferred |
| 358 | 0x60bf04 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 359 | 0x60bf04 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x92, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x92, 4) | inferred |
| 360 | 0x60bf04 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x92, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x92, 4) | inferred |
| 361 | 0x60bf04 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x92, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x92, 4) | inferred |
| 362 | 0x60bf04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 363 | 0x60bf04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x92, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x92, 4) | inferred |
| 364 | 0x60bf04 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x92, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x92, 4) | inferred |
| 365 | 0x60bf04 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x92, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x92, 4) | inferred |
| 366 | 0x60bf04 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x92, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x92, 4) | inferred |
| 367 | 0x60bf04 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x92, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x92, 4) | inferred |
| 368 | 0x60bf04 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x92, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x92, 4) | inferred |
| 369 | 0x60bf04 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x92, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x92, 4) | inferred |
| 370 | 0x60bf04 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x92, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x92, 4) | inferred |
| 371 | 0x60bf04 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x92, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x92, 4) | inferred |
| 372 | 0x60bf04 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x92, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x92, 4) | inferred |
| 373 | 0x60bf04 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x92, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x92, 4) | inferred |
| 374 | 0x60bf04 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x92, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x92, 4) | inferred |
| 375 | 0x60bf04 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x92, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x92, 4) | inferred |
| 376 | 0x60bf04 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x92, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x92, 4) | inferred |
| 377 | 0x60bf04 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x92, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x92, 4) | inferred |
| 378 | 0x60bf04 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x92, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x92, 4) | inferred |
| 379 | 0x60bf04 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x92, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x92, 4) | inferred |
| 380 | 0x60bf18 | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x1000042c, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000042c, 8) | inferred |
| 381 | 0x60bf18 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0x9f, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0x9f, 4) | inferred |
| 382 | 0x60bf18 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x9f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x9f, 4) | inferred |
| 383 | 0x60bf18 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x9f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x9f, 4) | inferred |
| 384 | 0x60bf18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9f, 4) | inferred |
| 385 | 0x60bf18 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9f, 4) | inferred |
| 386 | 0x60bf18 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9f, 4) | inferred |
| 387 | 0x60bf18 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x9f, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x9f, 4) | inferred |
| 388 | 0x60bf18 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x9f, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x9f, 4) | inferred |
| 389 | 0x60bf18 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x9f, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x9f, 4) | inferred |
| 390 | 0x60bf18 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x9f, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x9f, 4) | inferred |
| 391 | 0x60bf18 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x9f, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x9f, 4) | inferred |
| 392 | 0x60bf18 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x9f, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x9f, 4) | inferred |
| 393 | 0x60bf18 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x9f, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x9f, 4) | inferred |
| 394 | 0x60bf18 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0x9f, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0x9f, 4) | inferred |
| 395 | 0x60bf18 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0x9f, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0x9f, 4) | inferred |
| 396 | 0x60bf18 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0x9f, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0x9f, 4) | inferred |
| 397 | 0x60bf18 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0x9f, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0x9f, 4) | inferred |
| 398 | 0x60bf18 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0x9f, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0x9f, 4) | inferred |
| 399 | 0x60bf18 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0x9f, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0x9f, 4) | inferred |
| 400 | 0x60bf18 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0x9f, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0x9f, 4) | inferred |
| 401 | 0x60bf18 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0x9f, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0x9f, 4) | inferred |
| 402 | 0x60bf18 | (unique, 0x10000424, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000424, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 403 | 0x60bf18 | (unique, 0x1000042c, 8) = ptradd((unique, 0x10000424, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 404 | 0x60bf1c | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 405 | 0x60bf1c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 406 | 0x60bf1c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 407 | 0x60bf1c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 408 | 0x60bf1c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 409 | 0x60bf1c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 410 | 0x60bf1c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 411 | 0x60bf1c | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 412 | 0x60bf1c | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 413 | 0x60bf1c | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 414 | 0x60bf1c | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 415 | 0x60bf1c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 416 | 0x60bf1c | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 417 | 0x60bf1c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 418 | 0x60bf1c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 419 | 0x60bf1c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 420 | 0x60bf1c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 421 | 0x60bf1c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 422 | 0x60bf1c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 423 | 0x60bf1c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 424 | 0x60bf1c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 425 | 0x60bf20 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c155, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c155, 1), (const, 0x0, 1) | inferred |
| 426 | 0x60bf20 | if ((unique, 0x31500, 1)) goto (ram, 0x60bf3c, 1) |  | (ram, 0x60bf3c, 1), (unique, 0x31500, 1) | inferred |
| 427 | 0x60bf24 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 428 | 0x60bf24 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0xa6, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0xa6, 4) | inferred |
| 429 | 0x60bf24 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa6, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa6, 4) | inferred |
| 430 | 0x60bf24 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa6, 4) | inferred |
| 431 | 0x60bf24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa6, 4) | inferred |
| 432 | 0x60bf24 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa6, 4) | inferred |
| 433 | 0x60bf24 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa6, 4) | inferred |
| 434 | 0x60bf24 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa6, 4) | inferred |
| 435 | 0x60bf24 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0xa6, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0xa6, 4) | inferred |
| 436 | 0x60bf24 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xa6, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xa6, 4) | inferred |
| 437 | 0x60bf24 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xa6, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xa6, 4) | inferred |
| 438 | 0x60bf24 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xa6, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xa6, 4) | inferred |
| 439 | 0x60bf24 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa6, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa6, 4) | inferred |
| 440 | 0x60bf24 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xa6, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xa6, 4) | inferred |
| 441 | 0x60bf24 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xa6, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xa6, 4) | inferred |
| 442 | 0x60bf24 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xa6, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xa6, 4) | inferred |
| 443 | 0x60bf24 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xa6, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xa6, 4) | inferred |
| 444 | 0x60bf24 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xa6, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xa6, 4) | inferred |
| 445 | 0x60bf24 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xa6, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xa6, 4) | inferred |
| 446 | 0x60bf24 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xa6, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xa6, 4) | inferred |
| 447 | 0x60bf24 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xa6, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xa6, 4) | inferred |
| 448 | 0x60bf24 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xa6, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xa6, 4) | inferred |
| 449 | 0x60bf38 | (ram, 0x31ac60, 8)((register, 0x4000, 8), (unique, 0x1000043c, 8)) |  | (ram, 0x31ac60, 8), (register, 0x4000, 8), (unique, 0x1000043c, 8) | inferred |
| 450 | 0x60bf38 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0xb3, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0xb3, 4) | inferred |
| 451 | 0x60bf38 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xb3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xb3, 4) | inferred |
| 452 | 0x60bf38 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb3, 4) | inferred |
| 453 | 0x60bf38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 454 | 0x60bf38 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb3, 4) | inferred |
| 455 | 0x60bf38 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xb3, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xb3, 4) | inferred |
| 456 | 0x60bf38 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xb3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xb3, 4) | inferred |
| 457 | 0x60bf38 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0xb3, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0xb3, 4) | inferred |
| 458 | 0x60bf38 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0xb3, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0xb3, 4) | inferred |
| 459 | 0x60bf38 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xb3, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xb3, 4) | inferred |
| 460 | 0x60bf38 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0xb3, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0xb3, 4) | inferred |
| 461 | 0x60bf38 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xb3, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xb3, 4) | inferred |
| 462 | 0x60bf38 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xb3, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xb3, 4) | inferred |
| 463 | 0x60bf38 | (ram, 0xd8c150, 1) = indirect((ram, 0xd8c150, 1), (const, 0xb3, 4)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (const, 0xb3, 4) | inferred |
| 464 | 0x60bf38 | (ram, 0xd8c151, 1) = indirect((ram, 0xd8c151, 1), (const, 0xb3, 4)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (const, 0xb3, 4) | inferred |
| 465 | 0x60bf38 | (ram, 0xd8c152, 1) = indirect((ram, 0xd8c152, 1), (const, 0xb3, 4)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (const, 0xb3, 4) | inferred |
| 466 | 0x60bf38 | (ram, 0xd8c153, 1) = indirect((ram, 0xd8c153, 1), (const, 0xb3, 4)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (const, 0xb3, 4) | inferred |
| 467 | 0x60bf38 | (ram, 0xd8c154, 1) = indirect((ram, 0xd8c154, 1), (const, 0xb3, 4)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (const, 0xb3, 4) | inferred |
| 468 | 0x60bf38 | (ram, 0xd8c155, 1) = indirect((ram, 0xd8c155, 1), (const, 0xb3, 4)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (const, 0xb3, 4) | inferred |
| 469 | 0x60bf38 | (ram, 0xd8c156, 1) = indirect((ram, 0xd8c156, 1), (const, 0xb3, 4)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (const, 0xb3, 4) | inferred |
| 470 | 0x60bf38 | (ram, 0xd8c157, 1) = indirect((ram, 0xd8c157, 1), (const, 0xb3, 4)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (const, 0xb3, 4) | inferred |
| 471 | 0x60bf38 | (unique, 0x10000434, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000434, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 472 | 0x60bf38 | (unique, 0x1000043c, 8) = ptradd((unique, 0x10000434, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 473 | 0x60bf3c | (ram, 0x9869a4, 4) = phi((ram, 0x9869a4, 4), (ram, 0x9869a4, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (ram, 0x9869a4, 4) | inferred |
| 474 | 0x60bf3c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 475 | 0x60bf3c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 476 | 0x60bf3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 477 | 0x60bf3c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 478 | 0x60bf3c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 479 | 0x60bf3c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 480 | 0x60bf3c | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1) | inferred |
| 481 | 0x60bf3c | (ram, 0xcdcaee, 1) = phi((ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (ram, 0xcdcaee, 1) | inferred |
| 482 | 0x60bf3c | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 483 | 0x60bf3c | (ram, 0xcdcaf0, 1) = phi((ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (ram, 0xcdcaf0, 1) | inferred |
| 484 | 0x60bf3c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8) | inferred |
| 485 | 0x60bf3c | (ram, 0xd18348, 8) = phi((ram, 0xd18348, 8), (ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (ram, 0xd18348, 8) | inferred |
| 486 | 0x60bf3c | (ram, 0xd8c150, 1) = phi((ram, 0xd8c150, 1), (ram, 0xd8c150, 1)) | (ram, 0xd8c150, 1) | (ram, 0xd8c150, 1), (ram, 0xd8c150, 1) | inferred |
| 487 | 0x60bf3c | (ram, 0xd8c151, 1) = phi((ram, 0xd8c151, 1), (ram, 0xd8c151, 1)) | (ram, 0xd8c151, 1) | (ram, 0xd8c151, 1), (ram, 0xd8c151, 1) | inferred |
| 488 | 0x60bf3c | (ram, 0xd8c152, 1) = phi((ram, 0xd8c152, 1), (ram, 0xd8c152, 1)) | (ram, 0xd8c152, 1) | (ram, 0xd8c152, 1), (ram, 0xd8c152, 1) | inferred |
| 489 | 0x60bf3c | (ram, 0xd8c153, 1) = phi((ram, 0xd8c153, 1), (ram, 0xd8c153, 1)) | (ram, 0xd8c153, 1) | (ram, 0xd8c153, 1), (ram, 0xd8c153, 1) | inferred |
| 490 | 0x60bf3c | (ram, 0xd8c154, 1) = phi((ram, 0xd8c154, 1), (ram, 0xd8c154, 1)) | (ram, 0xd8c154, 1) | (ram, 0xd8c154, 1), (ram, 0xd8c154, 1) | inferred |
| 491 | 0x60bf3c | (ram, 0xd8c155, 1) = phi((ram, 0xd8c155, 1), (ram, 0xd8c155, 1)) | (ram, 0xd8c155, 1) | (ram, 0xd8c155, 1), (ram, 0xd8c155, 1) | inferred |
| 492 | 0x60bf3c | (ram, 0xd8c156, 1) = phi((ram, 0xd8c156, 1), (ram, 0xd8c156, 1)) | (ram, 0xd8c156, 1) | (ram, 0xd8c156, 1), (ram, 0xd8c156, 1) | inferred |
| 493 | 0x60bf3c | (ram, 0xd8c157, 1) = phi((ram, 0xd8c157, 1), (ram, 0xd8c157, 1)) | (ram, 0xd8c157, 1) | (ram, 0xd8c157, 1), (ram, 0xd8c157, 1) | inferred |
| 494 | 0x60bf40 | (unique, 0x31500, 1) = int_notequal((ram, 0xd8c156, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd8c156, 1), (const, 0x0, 1) | inferred |
| 495 | 0x60bf40 | if ((unique, 0x31500, 1)) goto (ram, 0x60bf5c, 1) |  | (ram, 0x60bf5c, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x60bf44 | (register, 0x4000, 8) = (ram, 0x325430, 8)() | (register, 0x4000, 8) | (ram, 0x325430, 8) | inferred |
| 497 | 0x60bf44 | (ram, 0x9869a4, 4) = indirect((ram, 0x9869a4, 4), (const, 0xba, 4)) | (ram, 0x9869a4, 4) | (ram, 0x9869a4, 4), (const, 0xba, 4) | inferred |
| 498 | 0x60bf44 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xba, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xba, 4) | inferred |
| 499 | 0x60bf44 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xba, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 151 | **Edges:** 237

```mermaid
flowchart TD
    BB0["Block 0\n0x60be40\n0x60be60"]
    BB1["Block 1\n0x60be60\n0x60be60"]
    BB2["Block 2\n0x60be64\n0x60be74"]
    BB3["Block 3\n0x60be78\n0x60be80"]
    BB4["Block 4\n0x60be88\n0x60be94"]
    BB5["Block 5\n0x60be98\n0x60bea4"]
    BB6["Block 6\n0x60bea8\n0x60beac"]
    BB7["Block 7\n0x60beb0\n0x60bec0"]
    BB8["Block 8\n0x60bec4\n0x60bec8"]
    BB9["Block 9\n0x60becc\n0x60bedc"]
    BB10["Block 10\n0x60bee0\n0x60bee4"]
    BB11["Block 11\n0x60bee8\n0x60bef8"]
    BB12["Block 12\n0x60befc\n0x60bf00"]
    BB13["Block 13\n0x60bf04\n0x60bf18"]
    BB14["Block 14\n0x60bf1c\n0x60bf20"]
    BB15["Block 15\n0x60bf24\n0x60bf38"]
    BB16["Block 16\n0x60bf3c\n0x60bf40"]
    BB17["Block 17\n0x60bf44\n0x60bf58"]
    BB18["Block 18\n0x60bf5c\n0x60bf60"]
    BB19["Block 19\n0x60bf64\n0x60bf78"]
    BB20["Block 20\n0x60bf7c\n0x60bfa0"]
    BB21["Block 21\n0x60bfa4\n0x60bfa4"]
    BB22["Block 22\n0x60bfa8\n0x60bfb4"]
    BB23["Block 23\n0x60bfb8\n0x60bfc4"]
    BB24["Block 24\n0x60bfc8\n0x60bfd0"]
    BB25["Block 25\n0x60bfd4\n0x60bfd8"]
    BB26["Block 26\n0x60bfdc\n0x60bfe0"]
    BB27["Block 27\n0x60bfe4\n0x60c010"]
    BB28["Block 28\n0x60c014\n0x60c020"]
    BB29["Block 29\n0x60c02c\n0x60c030"]
    BB30["Block 30\n0x60c024\n0x60c028"]
    BB31["Block 31\n0x60c034\n0x60c038"]
    BB32["Block 32\n0x60c03c\n0x60c044"]
    BB33["Block 33\n0x60c694\n0x60c6a4"]
    BB34["Block 34\n0x60c04c\n0x60c050"]
    BB35["Block 35\n0x60c054\n0x60c05c"]
    BB36["Block 36\n0x60c060\n0x60c060"]
    BB37["Block 37\n0x60c064\n0x60c064"]
    BB38["Block 38\n0x60c068\n0x60c06c"]
    BB39["Block 39\n0x60c07c\n0x60c084"]
    BB40["Block 40\n0x60c104\n0x60c10c"]
    BB41["Block 41\n0x60c088\n0x60c094"]
    BB42["Block 42\n0x60c098\n0x60c09c"]
    BB43["Block 43\n0x60c0a0\n0x60c0a8"]
    BB44["Block 44\n0x60c0ac\n0x60c0ac"]
    BB45["Block 45\n0x60c0b0\n0x60c0cc"]
    BB46["Block 46\n0x60c0d0\n0x60c0d4"]
    BB47["Block 47\n0x60c0d8\n0x60c0e0"]
    BB48["Block 48\n0x60c0e4\n0x60c0e4"]
    BB49["Block 49\n0x60c0e8\n0x60c0f0"]
    BB50["Block 50\n0x60c0f4\n0x60c0f8"]
    BB51["Block 51\n0x60c0fc\n0x60c0fc"]
    BB52["Block 52\n0x60c110\n0x60c124"]
    BB53["Block 53\n0x60c124\n0x60c124"]
    BB54["Block 54\n0x60c128\n0x60c130"]
    BB55["Block 55\n0x60c134\n0x60c134"]
    BB56["Block 56\n0x60c164\n0x60c168"]
    BB57["Block 57\n0x60c138\n0x60c150"]
    BB58["Block 58\n0x60c154\n0x60c15c"]
    BB59["Block 59\n0x60c16c\n0x60c16c"]
    BB60["Block 60\n0x60c184\n0x60c19c"]
    BB61["Block 61\n0x60c19c\n0x60c19c"]
    BB62["Block 62\n0x60c1a0\n0x60c1a8"]
    BB63["Block 63\n0x60c1ac\n0x60c1d0"]
    BB64["Block 64\n0x60c538\n0x60c538"]
    BB65["Block 65\n0x60c1d4\n0x60c1dc"]
    BB66["Block 66\n0x60c1e0\n0x60c1f4"]
    BB67["Block 67\n0x60c1f8\n0x60c204"]
    BB68["Block 68\n0x60c210\n0x60c214"]
    BB69["Block 69\n0x60c208\n0x60c20c"]
    BB70["Block 70\n0x60c218\n0x60c21c"]
    BB71["Block 71\n0x60c220\n0x60c220"]
    BB72["Block 72\n0x60c224\n0x60c230"]
    BB73["Block 73\n0x60c234\n0x60c23c"]
    BB74["Block 74\n0x60c240\n0x60c254"]
    BB75["Block 75\n0x60c258\n0x60c264"]
    BB76["Block 76\n0x60c270\n0x60c274"]
    BB77["Block 77\n0x60c268\n0x60c26c"]
    BB78["Block 78\n0x60c278\n0x60c27c"]
    BB79["Block 79\n0x60c280\n0x60c280"]
    BB80["Block 80\n0x60c284\n0x60c288"]
    BB81["Block 81\n0x60c28c\n0x60c294"]
    BB82["Block 82\n0x60c298\n0x60c2ac"]
    BB83["Block 83\n0x60c2b0\n0x60c2bc"]
    BB84["Block 84\n0x60c2c8\n0x60c2cc"]
    BB85["Block 85\n0x60c2c0\n0x60c2c4"]
    BB86["Block 86\n0x60c2d0\n0x60c2d4"]
    BB87["Block 87\n0x60c2d8\n0x60c2d8"]
    BB88["Block 88\n0x60c2dc\n0x60c2e0"]
    BB89["Block 89\n0x60c2e4\n0x60c2ec"]
    BB90["Block 90\n0x60c2f0\n0x60c304"]
    BB91["Block 91\n0x60c308\n0x60c314"]
    BB92["Block 92\n0x60c320\n0x60c324"]
    BB93["Block 93\n0x60c318\n0x60c31c"]
    BB94["Block 94\n0x60c328\n0x60c32c"]
    BB95["Block 95\n0x60c330\n0x60c330"]
    BB96["Block 96\n0x60c334\n0x60c338"]
    BB97["Block 97\n0x60c33c\n0x60c344"]
    BB98["Block 98\n0x60c348\n0x60c35c"]
    BB99["Block 99\n0x60c360\n0x60c36c"]
    BB100["Block 100\n0x60c378\n0x60c37c"]
    BB101["Block 101\n0x60c370\n0x60c374"]
    BB102["Block 102\n0x60c380\n0x60c384"]
    BB103["Block 103\n0x60c388\n0x60c388"]
    BB104["Block 104\n0x60c38c\n0x60c390"]
    BB105["Block 105\n0x60c394\n0x60c39c"]
    BB106["Block 106\n0x60c3a0\n0x60c3bc"]
    BB107["Block 107\n0x60c3c0\n0x60c3cc"]
    BB108["Block 108\n0x60c3d8\n0x60c3dc"]
    BB109["Block 109\n0x60c3d0\n0x60c3d4"]
    BB110["Block 110\n0x60c3e0\n0x60c3ec"]
    BB111["Block 111\n0x60c3f0\n0x60c3f4"]
    BB112["Block 112\n0x60c3f8\n0x60c3f8"]
    BB113["Block 113\n0x60c3fc\n0x60c40c"]
    BB114["Block 114\n0x60c548\n0x60c554"]
    BB115["Block 115\n0x60c410\n0x60c418"]
    BB116["Block 116\n0x60c41c\n0x60c430"]
    BB117["Block 117\n0x60c434\n0x60c440"]
    BB118["Block 118\n0x60c44c\n0x60c450"]
    BB119["Block 119\n0x60c444\n0x60c448"]
    BB120["Block 120\n0x60c454\n0x60c460"]
    BB121["Block 121\n0x60c464\n0x60c468"]
    BB122["Block 122\n0x60c46c\n0x60c46c"]
    BB123["Block 123\n0x60c470\n0x60c47c"]
    BB124["Block 124\n0x60c47c\n0x60c47c"]
    BB125["Block 125\n0x60c490\n0x60c498"]
    BB126["Block 126\n0x60c49c\n0x60c4b0"]
    BB127["Block 127\n0x60c4b4\n0x60c4c0"]
    BB128["Block 128\n0x60c4cc\n0x60c4d0"]
    BB129["Block 129\n0x60c4c4\n0x60c4c8"]
    BB130["Block 130\n0x60c4d4\n0x60c4e0"]
    BB131["Block 131\n0x60c4e4\n0x60c4f4"]
    BB132["Block 132\n0x60c4f8\n0x60c52c"]
    BB133["Block 133\n0x60c558\n0x60c598"]
    BB134["Block 134\n0x60c598\n0x60c598"]
    BB135["Block 135\n0x60c59c\n0x60c5ac"]
    BB136["Block 136\n0x60c5b0\n0x60c5bc"]
    BB137["Block 137\n0x60c5c0\n0x60c5d0"]
    BB138["Block 138\n0x60c5d4\n0x60c5e0"]
    BB139["Block 139\n0x60c5ec\n0x60c5f0"]
    BB140["Block 140\n0x60c5e4\n0x60c5e8"]
    BB141["Block 141\n0x60c5f4\n0x60c5f8"]
    BB142["Block 142\n0x60c600\n0x60c610"]

---

[Next part →](CWorld_Process_0x60be40_2.md)