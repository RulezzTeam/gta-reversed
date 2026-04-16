_Part 1 of 2_ | [Next part](CPools_Initialise_0x5f1364_2.md)

---

# Function: `Initialise`

> **Qualified Name:** `CPools::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1364` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 632 |
| **Body Range** | `0x5f1364` .. `0x5f1d43` |

## Function Metadata

**Comment:**

Pools.cpp:83
DWARF DIE: a5c20e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f1364
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: StorageType * | StorageType
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: CColModelPool * | CColModelPool
 * TYPE: CTaskPool * | CTaskPool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPointRoutePool * | CPointRoutePool
 * TYPE: CPatrolRoutePool * | CPatrolRoutePool
 * TYPE: CPtrNodeSingleLinkPool * | CPtrNodeSingleLinkPool
 * TYPE: byte | byte
 * TYPE: uint8 * | uint8
 * TYPE: CPtrNodeDoubleLinkPool * | CPtrNodeDoubleLinkPool
 * TYPE: CEntryInfoNodePool * | CEntryInfoNodePool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CNodeRoutePool * | CNodeRoutePool
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: CPedIntelligencePool * | CPedIntelligencePool
 * TYPE: CPedAttractorPool * | CPedAttractorPool
 * TYPE: long | long
 */

/* Pools.cpp:83
   DWARF DIE: a5c20e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPools::Initialise(void)

{
  byte bVar1;
  CPtrNodeSingleLinkPool *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  CPtrNodeDoubleLinkPool *pCVar5;
  StorageType *pauVar6;
  CEntryInfoNodePool *pCVar7;
  StorageType *pauVar8;
  CPedPool *pCVar9;
  StorageType *pauVar10;
  CVehiclePool *pCVar11;
  StorageType *pauVar12;
  CBuildingPool *pCVar13;
  StorageType *pauVar14;
  CObjectPool *pCVar15;
  StorageType *pauVar16;
  CDummyPool *pCVar17;
  StorageType *pauVar18;
  CColModelPool *pCVar19;
  StorageType *pauVar20;
  CTaskPool *pCVar21;
  StorageType *pauVar22;
  CEventPool *pCVar23;
  StorageType *pauVar24;
  CPointRoutePool *pCVar25;
  StorageType *pauVar26;
  CPatrolRoutePool *pCVar27;
  StorageType *pauVar28;
  CNodeRoutePool *pCVar29;
  StorageType *pauVar30;
  CTaskAllocatorPool *pCVar31;
  StorageType *pauVar32;
  CPedIntelligencePool *pCVar33;
  StorageType *pauVar34;
  CPedAttractorPool *pCVar35;
  StorageType *pauVar36;
  long lVar37;
  
  pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, int32 nSize, char * pName) */
  pauVar3 = operator_new__(1200000);
  pCVar2->m_aStorage = pauVar3;
  puVar4 = operator_new__(75000);
  bVar1 = puVar4[1];
  pCVar2->m_aFlags = puVar4;
  pCVar2->m_nSize = 75000;
  pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, int32 index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink>
                       * this, int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar2->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar2->m_aFlags[lVar37] = pCVar2->m_aFlags[lVar37] | 0x80;
    pCVar2->m_aFlags[lVar37] = pCVar2->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 75000);
  ms_pPtrNodeSingleLinkPool = pCVar2;
  pCVar5 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this, int32 nSize, char * pName) */
  pauVar6 = operator_new__(0x23280);
  pCVar5->m_aStorage = pauVar6;
  puVar4 = operator_new__(6000);
  bVar1 = puVar4[1];
  pCVar5->m_aFlags = puVar4;
  pCVar5->m_nSize = 6000;
  pCVar5->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this, int32 index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink>
                       * this, int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar5->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar5->m_aFlags[lVar37] = pCVar5->m_aFlags[lVar37] | 0x80;
    pCVar5->m_aFlags[lVar37] = pCVar5->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 6000);
  ms_pPtrNodeDoubleLinkPool = pCVar5;
  pCVar7 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CEntryInfoNode,_CEntryInfoNode> * this, int32
                       nSize, char * pName) */
  pauVar8 = operator_new__(20000);
  pCVar7->m_aStorage = pauVar8;
  puVar4 = operator_new__(500);
  bVar1 = puVar4[1];
  pCVar7->m_aFlags = puVar4;
  pCVar7->m_nSize = 500;
  pCVar7->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CEntryInfoNode,_CEntryInfoNode> * this,
                       int32 index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CEntryInfoNode,_CEntryInfoNode> * this,
                       int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar7->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar7->m_aFlags[lVar37] = pCVar7->m_aFlags[lVar37] | 0x80;
    pCVar7->m_aFlags[lVar37] = pCVar7->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 500);
  ms_pEntryInfoNodePool = pCVar7;
  pCVar9 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPed,_CCopPed> * this, int32 nSize, char *
                       pName) */
  pauVar10 = operator_new__(0x55960);
  pCVar9->m_aStorage = pauVar10;
  puVar4 = operator_new__(0x8c);
  bVar1 = puVar4[1];
  pCVar9->m_aFlags = puVar4;
  pCVar9->m_nSize = 0x8c;
  pCVar9->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPed,_CCopPed> * this, int32 index, bool
                       bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPed,_CCopPed> * this, int32 index,
                       int32 nReference) */
  *puVar4 = 0x80;
  pCVar9->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar9->m_aFlags[lVar37] = pCVar9->m_aFlags[lVar37] | 0x80;
    pCVar9->m_aFlags[lVar37] = pCVar9->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x8c);
  ms_pPedPool = pCVar9;
  pCVar11 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CVehicle,_CPlane> * this, int32 nSize, char *
                       pName) */
  pauVar12 = operator_new__(0x554b0);
  pCVar11->m_aStorage = pauVar12;
  puVar4 = operator_new__(0x6e);
  bVar1 = puVar4[1];
  pCVar11->m_aFlags = puVar4;
  pCVar11->m_nSize = 0x6e;
  pCVar11->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CVehicle,_CPlane> * this, int32 index,
                       bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CVehicle,_CPlane> * this, int32 index,
                       int32 nReference) */
  *puVar4 = 0x80;
  pCVar11->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar11->m_aFlags[lVar37] = pCVar11->m_aFlags[lVar37] | 0x80;
    pCVar11->m_aFlags[lVar37] = pCVar11->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x6e);
  ms_pVehiclePool = pCVar11;
  pCVar13 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CBuilding,_CBuilding> * this, int32 nSize,
                       char * pName) */
  pauVar14 = operator_new__(0x148200);
  pCVar13->m_aStorage = pauVar14;
  puVar4 = operator_new__(14000);
  bVar1 = puVar4[1];
  pCVar13->m_aFlags = puVar4;
  pCVar13->m_nSize = 14000;
  pCVar13->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CBuilding,_CBuilding> * this, int32 index,
                       bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CBuilding,_CBuilding> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar13->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar13->m_aFlags[lVar37] = pCVar13->m_aFlags[lVar37] | 0x80;
    pCVar13->m_aFlags[lVar37] = pCVar13->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 14000);
  ms_pBuildingPool = pCVar13;
  pCVar15 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CObject,_CCutsceneObject> * this, int32 nSize,
                       char * pName) */
  pauVar16 = operator_new__(0x2e7c0);
  pCVar15->m_aStorage = pauVar16;
  puVar4 = operator_new__(0x15e);
  bVar1 = puVar4[1];
  pCVar15->m_aFlags = puVar4;
  pCVar15->m_nSize = 0x15e;
  pCVar15->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CObject,_CCutsceneObject> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar15->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar15->m_aFlags[lVar37] = pCVar15->m_aFlags[lVar37] | 0x80;
    pCVar15->m_aFlags[lVar37] = pCVar15->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x15e);
  ms_pObjectPool = pCVar15;
  pCVar17 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CDummy,_CDummy> * this, int32 nSize, char *
                       pName) */
  pauVar18 = operator_new__(0x52080);
  pCVar17->m_aStorage = pauVar18;
  puVar4 = operator_new__(0xdac);
  bVar1 = puVar4[1];
  pCVar17->m_aFlags = puVar4;
  pCVar17->m_nSize = 0xdac;
  pCVar17->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CDummy,_CDummy> * this, int32 index, bool
                       bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CDummy,_CDummy> * this, int32 index,
                       int32 nReference) */
  *puVar4 = 0x80;
  pCVar17->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar17->m_aFlags[lVar37] = pCVar17->m_aFlags[lVar37] | 0x80;
    pCVar17->m_aFlags[lVar37] = pCVar17->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0xdac);
  ms_pDummyPool = pCVar17;
  pCVar19 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CColModel,_CColModel> * this, int32 nSize,
                       char * pName) */
  pauVar20 = operator_new__(0x8ac50);
  pCVar19->m_aStorage = pauVar20;
  puVar4 = operator_new__(0x27a6);
  bVar1 = puVar4[1];
  pCVar19->m_aFlags = puVar4;
  pCVar19->m_nSize = 0x27a6;
  pCVar19->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CColModel,_CColModel> * this, int32 index,
                       bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CColModel,_CColModel> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar19->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar19->m_aFlags[lVar37] = pCVar19->m_aFlags[lVar37] | 0x80;
    pCVar19->m_aFlags[lVar37] = pCVar19->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x27a6);
  ms_pColModelPool = pCVar19;
  pCVar21 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CTask,_char_[168]> * this, int32 nSize, char *
                       pName) */
  pauVar22 = operator_new__(84000);
  pCVar21->m_aStorage = pauVar22;
  puVar4 = operator_new__(500);
  bVar1 = puVar4[1];
  pCVar21->m_aFlags = puVar4;
  pCVar21->m_nSize = 500;
  pCVar21->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CTask,_char_[168]> * this, int32 index,
                       bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CTask,_char_[168]> * this, int32 index,
                       int32 nReference) */
  *puVar4 = 0x80;
  pCVar21->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar21->m_aFlags[lVar37] = pCVar21->m_aFlags[lVar37] | 0x80;
    pCVar21->m_aFlags[lVar37] = pCVar21->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 500);
  ms_pTaskPool = pCVar21;
  pCVar23 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CEvent,_char_[88]> * this, int32 nSize, char *
                       pName) */
  pauVar24 = operator_new__(0x44c0);
  pCVar23->m_aStorage = pauVar24;
  puVar4 = operator_new__(200);
  bVar1 = puVar4[1];
  pCVar23->m_aFlags = puVar4;
  pCVar23->m_nSize = 200;
  pCVar23->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  *puVar4 = 0x80;
  pCVar23->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar23->m_aFlags[lVar37] = pCVar23->m_aFlags[lVar37] | 0x80;
    pCVar23->m_aFlags[lVar37] = pCVar23->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 200);
  ms_pEventPool = pCVar23;
  pCVar25 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPointRoute,_CPointRoute> * this, int32 nSize,
                       char * pName) */
  pauVar26 = operator_new__(0x1900);
  pCVar25->m_aStorage = pauVar26;
  puVar4 = operator_new__(0x40);
  bVar1 = puVar4[1];
  pCVar25->m_aFlags = puVar4;
  pCVar25->m_nSize = 0x40;
  pCVar25->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPointRoute,_CPointRoute> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPointRoute,_CPointRoute> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar25->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar25->m_aFlags[lVar37] = pCVar25->m_aFlags[lVar37] | 0x80;
    pCVar25->m_aFlags[lVar37] = pCVar25->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x40);
  ms_pPointRoutePool = pCVar25;
  pCVar27 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPatrolRoute,_CPatrolRoute> * this, int32
                       nSize, char * pName) */
  pauVar28 = operator_new__(0x3480);
  pCVar27->m_aStorage = pauVar28;
  puVar4 = operator_new__(0x20);
  bVar1 = puVar4[1];
  pCVar27->m_aFlags = puVar4;
  pCVar27->m_nSize = 0x20;
  pCVar27->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPatrolRoute,_CPatrolRoute> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPatrolRoute,_CPatrolRoute> * this,
                       int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar27->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar27->m_aFlags[lVar37] = pCVar27->m_aFlags[lVar37] | 0x80;
    pCVar27->m_aFlags[lVar37] = pCVar27->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x20);
  ms_pPatrolRoutePool = pCVar27;
  pCVar29 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CNodeRoute,_CNodeRoute> * this, int32 nSize,
                       char * pName) */
  pauVar30 = operator_new__(0x900);
  pCVar29->m_aStorage = pauVar30;
  puVar4 = operator_new__(0x40);
  bVar1 = puVar4[1];
  pCVar29->m_aFlags = puVar4;
  pCVar29->m_nSize = 0x40;
  pCVar29->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CNodeRoute,_CNodeRoute> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CNodeRoute,_CNodeRoute> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar29->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar29->m_aFlags[lVar37] = pCVar29->m_aFlags[lVar37] | 0x80;
    pCVar29->m_aFlags[lVar37] = pCVar29->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x40);
  ms_pNodeRoutePool = pCVar29;
  pCVar31 = operator_new(0x20);
                    /* Begin: inline void
                       CPool(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this, int32
                       nSize, char * pName) */
  pauVar32 = operator_new__(0x300);
  pCVar31->m_aStorage = pauVar32;
  puVar4 = operator_new__(0x10);
                    /* Begin: inline void
                       SetReference(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       int32 index, int32 nReference) */
  pCVar31->m_aFlags = puVar4;
  pCVar31->m_nSize = 0x10;
  pCVar31->m_nFreeIndex = -1;
  puVar4[8] = 0x80;
  puVar4[9] = 0x80;
  puVar4[10] = 0x80;
  puVar4[0xb] = 0x80;
  puVar4[0xc] = 0x80;
  puVar4[0xd] = 0x80;
  puVar4[0xe] = 0x80;
  puVar4[0xf] = 0x80;
  puVar4[0] = 0x80;
  puVar4[1] = 0x80;
  puVar4[2] = 0x80;
  puVar4[3] = 0x80;
  puVar4[4] = 0x80;
  puVar4[5] = 0x80;
  puVar4[6] = 0x80;
  puVar4[7] = 0x80;
  pCVar31->m_bOwnsArrays = true;
  ms_pTaskAllocatorPool = pCVar31;
  pCVar33 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPedIntelligence,_CPedIntelligence> * this,
                       int32 nSize, char * pName) */
  pauVar34 = operator_new__(0x25300);
  pCVar33->m_aStorage = pauVar34;
  puVar4 = operator_new__(0x8c);
  bVar1 = puVar4[1];
                    /* Begin: inline void SetReference(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index, int32 nReference) */
  *puVar4 = 0x80;
                    /* Begin: inline void SetIsFree(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index, bool bIsFree) */
  pCVar33->m_bOwnsArrays = true;
  pCVar33->m_aFlags = puVar4;
  pCVar33->m_nSize = 0x8c;
  pCVar33->m_nFreeIndex = -1;
  puVar4[1] = bVar1 | 0x80;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar33->m_aFlags[lVar37] = pCVar33->m_aFlags[lVar37] | 0x80;
    pCVar33->m_aFlags[lVar37] = pCVar33->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x8c);
  ms_pPedIntelligencePool = pCVar33;
  pCVar35 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CPedAttractor,_char_[236]> * this, int32
                       nSize, char * pName) */
  pauVar36 = operator_new__(0x3b00);
  pCVar35->m_aStorage = pauVar36;
  puVar4 = operator_new__(0x40);
  bVar1 = puVar4[1];
  pCVar35->m_aFlags = puVar4;
  pCVar35->m_nSize = 0x40;
  pCVar35->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar35->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar37 = 2;
  do {
    pCVar35->m_aFlags[lVar37] = pCVar35->m_aFlags[lVar37] | 0x80;
    pCVar35->m_aFlags[lVar37] = pCVar35->m_aFlags[lVar37] & 0x80;
    lVar37 = lVar37 + 1;
  } while (lVar37 != 0x40);
  ms_pPedAttractorPool = pCVar35;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f1374` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f1384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x124f80, 8)` | Direct function call |
| 19 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5f1384` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f1388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f1388` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f1388` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f139c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x124f8, 8)` | Direct function call |
| 56 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f139c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f13a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5f13a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x5f13ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 76 | `0x5f13ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b9, 8), (const, 0x124f8, 4)` | Store value to memory address |
| 77 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f13ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f13ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f13ac` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f13ac` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f13ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 113 | `0x5f13b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 114 | `0x5f13b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5f13b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 116 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f13b8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f13c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 133 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f13c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f13c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 150 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5f13c8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5f13c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5f13cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5f13cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x5f13d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 170 | `0x5f13d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5f13d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 172 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f13d4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f13d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 189 | `0x5f13dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x5f13dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f13dc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f13dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5f13e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5f13e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x5f13e4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 211 | `0x5f13e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5f13e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 213 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5f13e8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5f13ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x5f13ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5f13f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x5f13f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x5f13f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 234 | `0x5f13f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5f13f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 236 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f13f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f13fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 253 | `0x5f1400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x124f8, 8)` | Integer inequality comparison (!=) |
| 254 | `0x5f1404` | **CBRANCH** | `` | `(ram, 0x5f13dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5f1418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 256 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(unique, 0x10000749, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f1418` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f1418` | **COPY** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 274 | `0x5f1428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x23280, 8)` | Direct function call |
| 275 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f1428` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f142c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 293 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f142c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5f142c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f1438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1770, 8)` | Direct function call |
| 312 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f1438` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f143c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5f143c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x5f1448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 332 | `0x5f1448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8), (const, 0x1770, 4)` | Store value to memory address |
| 333 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5f1448` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5f1448` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5f1448` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5f1448` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5f1448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 369 | `0x5f144c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 370 | `0x5f1454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x5f1454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 372 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f1454` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f145c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 389 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5f145c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5f1464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 406 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f1464` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5f1464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5f1468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x5f1468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 425 | `0x5f146c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 426 | `0x5f1470` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5f1470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 428 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5f1470` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5f1474` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 445 | `0x5f1478` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x5f1478` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5f1478` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5f1478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5f147c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x5f147c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 466 | `0x5f1480` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 467 | `0x5f1484` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x5f1484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 469 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f1484` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f1488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x5f1488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5f148c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x5f148c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 489 | `0x5f1490` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 490 | `0x5f1494` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x5f1494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 492 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5f1494` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5f1498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 509 | `0x5f149c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1770, 8)` | Integer inequality comparison (!=) |
| 510 | `0x5f14a0` | **CBRANCH** | `` | `(ram, 0x5f1478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5f14b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 512 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(unique, 0x10000751, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5f14b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5f14b4` | **COPY** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 530 | `0x5f14c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4e20, 8)` | Direct function call |
| 531 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5f14c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5f14c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 549 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5f14c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5f14c4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5f14cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1f4, 8)` | Direct function call |
| 568 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5f14cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5f14d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x5f14d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 587 | `0x5f14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 588 | `0x5f14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d9, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 589 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5f14dc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5f14dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5f14dc` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5f14dc` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5f14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 625 | `0x5f14e0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 626 | `0x5f14e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x5f14e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 628 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5f14e8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5f14f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 645 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5f14f0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5f14f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 662 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5f14f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5f14f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5f14fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x5f14fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 681 | `0x5f1500` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 682 | `0x5f1504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5f1504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 684 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5f1504` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5f1508` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 701 | `0x5f150c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x5f150c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5f150c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5f150c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5f1510` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x5f1510` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 722 | `0x5f1514` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 723 | `0x5f1518` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x5f1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 725 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5f1518` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5f151c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x5f151c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5f1520` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x5f1520` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 745 | `0x5f1524` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 746 | `0x5f1528` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5f1528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 748 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5f1528` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5f152c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 765 | `0x5f1530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 766 | `0x5f1534` | **CBRANCH** | `` | `(ram, 0x5f150c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x5f1550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 768 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(unique, 0x10000759, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5f1550` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5f1550` | **COPY** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 786 | `0x5f155c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x55960, 8)` | Direct function call |
| 787 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5f155c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5f1560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4000, 8)` | Store value to memory address |
| 805 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5f1560` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5f1560` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5f1568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x8c, 8)` | Direct function call |
| 824 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5f1568` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5f156c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x5f156c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 843 | `0x5f1578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 844 | `0x5f1578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8), (const, 0x8c, 4)` | Store value to memory address |
| 845 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5f1578` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5f1578` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5f1578` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5f1578` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5f1578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 881 | `0x5f157c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 882 | `0x5f1584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x5f1584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 884 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5f1584` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5f158c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 901 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5f158c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5f1594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 918 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5f1594` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5f1594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5f1598` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x5f1598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 937 | `0x5f159c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 938 | `0x5f15a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x5f15a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 940 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5f15a0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5f15a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 957 | `0x5f15a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 958 | `0x5f15a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5f15a8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5f15a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5f15ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x5f15ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 978 | `0x5f15b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 979 | `0x5f15b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x5f15b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 981 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5f15b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5f15b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 998 | `0x5f15b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5f15bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x5f15bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1001 | `0x5f15c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 1002 | `0x5f15c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x5f15c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1004 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5f15c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5f15c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1021 | `0x5f15cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8c, 8)` | Integer inequality comparison (!=) |
| 1022 | `0x5f15d0` | **CBRANCH** | `` | `(ram, 0x5f15a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x5f15e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1024 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000761, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5f15e4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5f15e4` | **COPY** | `(unique, 0x10000761, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1042 | `0x5f15f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x554b0, 8)` | Direct function call |
| 1043 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5f15f4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5f15f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1061 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5f15f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5f15f8` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5f1600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x6e, 8)` | Direct function call |
| 1080 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5f1600` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5f1604` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x5f1604` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1099 | `0x5f1610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1100 | `0x5f1610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8), (const, 0x6e, 4)` | Store value to memory address |
| 1101 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5f1610` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5f1610` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x5f1610` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x5f1610` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5f1610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000601, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1137 | `0x5f1614` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1138 | `0x5f161c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x5f161c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1140 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5f161c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5f1624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 1157 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5f1624` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5f162c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1174 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5f162c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5f162c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5f1630` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x5f1630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1193 | `0x5f1634` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 1194 | `0x5f1638` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x5f1638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1196 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5f1638` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5f163c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1213 | `0x5f1640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1214 | `0x5f1640` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5f1640` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5f1640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5f1644` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x5f1644` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1234 | `0x5f1648` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 1235 | `0x5f164c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x5f164c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1237 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5f164c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5f1650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1254 | `0x5f1650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5f1654` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x5f1654` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1257 | `0x5f1658` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 1258 | `0x5f165c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x5f165c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1260 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5f165c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5f1660` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1277 | `0x5f1664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6e, 8)` | Integer inequality comparison (!=) |
| 1278 | `0x5f1668` | **CBRANCH** | `` | `(ram, 0x5f1640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x5f167c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1280 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000769, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5f167c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5f167c` | **COPY** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1298 | `0x5f168c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x148200, 8)` | Direct function call |
| 1299 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5f168c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5f1690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1317 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5f1690` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5f1690` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5f169c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x36b0, 8)` | Direct function call |
| 1336 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5f169c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5f16a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1354 | `0x5f16a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1355 | `0x5f16ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1356 | `0x5f16ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (const, 0x36b0, 4)` | Store value to memory address |
| 1357 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5f16ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5f16ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5f16ac` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5f16ac` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5f16ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1393 | `0x5f16b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1394 | `0x5f16b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1395 | `0x5f16b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1396 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5f16b8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5f16c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 1413 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5f16c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5f16c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1430 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5f16c8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5f16c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x5f16cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x5f16cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1449 | `0x5f16d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 1450 | `0x5f16d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x5f16d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1452 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5f16d4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5f16d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1469 | `0x5f16dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1470 | `0x5f16dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5f16dc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5f16dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5f16e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x5f16e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1490 | `0x5f16e4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 1491 | `0x5f16e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x5f16e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1493 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5f16e8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5f16ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1510 | `0x5f16ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5f16f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x5f16f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1513 | `0x5f16f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 1514 | `0x5f16f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x5f16f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1516 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5f16f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5f16fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1533 | `0x5f1700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x36b0, 8)` | Integer inequality comparison (!=) |
| 1534 | `0x5f1704` | **CBRANCH** | `` | `(ram, 0x5f16dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x5f1718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1536 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(unique, 0x10000771, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5f1718` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5f1718` | **COPY** | `(unique, 0x10000771, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1554 | `0x5f1728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x2e7c0, 8)` | Direct function call |
| 1555 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5f1728` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5f172c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1573 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5f172c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5f172c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x5f1734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x15e, 8)` | Direct function call |
| 1592 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5f1734` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5f1738` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x5f1738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1611 | `0x5f1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1612 | `0x5f1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000619, 8), (const, 0x15e, 4)` | Store value to memory address |
| 1613 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5f1744` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5f1744` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x5f1744` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x5f1744` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x5f1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1649 | `0x5f1748` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1650 | `0x5f1750` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x5f1750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1652 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5f1750` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5f1758` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 1669 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5f1758` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5f1760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1686 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5f1760` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5f1760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x5f1764` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1704 | `0x5f1764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1705 | `0x5f1768` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 1706 | `0x5f176c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x5f176c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1708 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5f176c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5f1770` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1725 | `0x5f1774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1726 | `0x5f1774` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5f1774` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5f1774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x5f1778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x5f1778` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1746 | `0x5f177c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 1747 | `0x5f1780` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x5f1780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1749 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5f1780` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5f1784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1766 | `0x5f1784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x5f1788` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x5f1788` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1769 | `0x5f178c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 1770 | `0x5f1790` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1771 | `0x5f1790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1772 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5f1790` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5f1794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1789 | `0x5f1798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x15e, 8)` | Integer inequality comparison (!=) |
| 1790 | `0x5f179c` | **CBRANCH** | `` | `(ram, 0x5f1774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x5f17b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1792 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000779, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5f17b0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5f17b0` | **COPY** | `(unique, 0x10000779, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1810 | `0x5f17c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x52080, 8)` | Direct function call |
| 1811 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5f17c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5f17c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1829 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5f17c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5f17c4` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5f17cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xdac, 8)` | Direct function call |
| 1848 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5f17cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5f17d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1866 | `0x5f17d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1867 | `0x5f17dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1868 | `0x5f17dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000629, 8), (const, 0xdac, 4)` | Store value to memory address |
| 1869 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5f17dc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5f17dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x5f17dc` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1903 | `0x5f17dc` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5f17dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000631, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1905 | `0x5f17e0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1906 | `0x5f17e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x5f17e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1908 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5f17e8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5f17f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 1925 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5f17f0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5f17f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1942 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5f17f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5f17f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5f17fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1960 | `0x5f17fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1961 | `0x5f1800` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 1962 | `0x5f1804` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1963 | `0x5f1804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1964 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5f1804` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5f1808` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1981 | `0x5f180c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1982 | `0x5f180c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5f180c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5f180c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x5f1810` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2001 | `0x5f1810` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2002 | `0x5f1814` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 2003 | `0x5f1818` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x5f1818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2005 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5f1818` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5f181c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2022 | `0x5f181c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x5f1820` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x5f1820` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2025 | `0x5f1824` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 2026 | `0x5f1828` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x5f1828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2028 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5f1828` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5f182c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2045 | `0x5f1830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xdac, 8)` | Integer inequality comparison (!=) |
| 2046 | `0x5f1834` | **CBRANCH** | `` | `(ram, 0x5f180c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x5f1848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 2048 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(unique, 0x10000781, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5f1848` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5f1848` | **COPY** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2066 | `0x5f1858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x8ac50, 8)` | Direct function call |
| 2067 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5f1858` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5f185c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2085 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5f185c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5f185c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x5f1868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x27a6, 8)` | Direct function call |
| 2104 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5f1868` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5f186c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2122 | `0x5f186c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2123 | `0x5f1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2124 | `0x5f1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000639, 8), (const, 0x27a6, 4)` | Store value to memory address |
| 2125 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5f1878` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5f1878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x5f1878` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x5f1878` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x5f1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2161 | `0x5f187c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 2162 | `0x5f1884` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2163 | `0x5f1884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2164 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5f1884` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5f188c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 2181 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5f188c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5f1894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2198 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5f1894` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5f1894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5f1898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2216 | `0x5f1898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2217 | `0x5f189c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 2218 | `0x5f18a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2219 | `0x5f18a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2220 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5f18a0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5f18a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2237 | `0x5f18a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2238 | `0x5f18a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5f18a8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5f18a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5f18ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x5f18ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2258 | `0x5f18b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 2259 | `0x5f18b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2260 | `0x5f18b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2261 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5f18b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5f18b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2278 | `0x5f18b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x5f18bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2280 | `0x5f18bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2281 | `0x5f18c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 2282 | `0x5f18c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2283 | `0x5f18c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2284 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5f18c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5f18c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2301 | `0x5f18cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x27a6, 8)` | Integer inequality comparison (!=) |
| 2302 | `0x5f18d0` | **CBRANCH** | `` | `(ram, 0x5f18a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2303 | `0x5f18e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 2304 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(unique, 0x10000789, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5f18e4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5f18e4` | **COPY** | `(unique, 0x10000789, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2322 | `0x5f18f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x14820, 8)` | Direct function call |
| 2323 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5f18f4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5f18f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2341 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5f18f8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5f18f8` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x5f1900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1f4, 8)` | Direct function call |
| 2360 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5f1900` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5f1904` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2378 | `0x5f1904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2379 | `0x5f1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2380 | `0x5f1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000649, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 2381 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5f1910` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5f1910` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5f1910` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5f1910` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x5f1910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000651, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2417 | `0x5f1914` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 2418 | `0x5f191c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2419 | `0x5f191c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2420 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5f191c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5f1924` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 2437 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5f1924` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5f192c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2454 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5f192c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5f192c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x5f1930` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2472 | `0x5f1930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2473 | `0x5f1934` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 2474 | `0x5f1938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2475 | `0x5f1938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2476 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5f1938` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5f193c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2493 | `0x5f1940` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2494 | `0x5f1940` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5f1940` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x5f1940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2512 | `0x5f1944` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2513 | `0x5f1944` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2514 | `0x5f1948` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 2515 | `0x5f194c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2516 | `0x5f194c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2517 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5f194c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5f1950` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2534 | `0x5f1950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5f1954` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2536 | `0x5f1954` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2537 | `0x5f1958` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 2538 | `0x5f195c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2539 | `0x5f195c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2540 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5f195c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5f1960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2557 | `0x5f1964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f4, 8)` | Integer inequality comparison (!=) |
| 2558 | `0x5f1968` | **CBRANCH** | `` | `(ram, 0x5f1940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2559 | `0x5f197c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 2560 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(unique, 0x10000791, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5f197c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5f197c` | **COPY** | `(unique, 0x10000791, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2578 | `0x5f1988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x44c0, 8)` | Direct function call |
| 2579 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5f1988` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5f198c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2597 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5f198c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5f198c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x5f1994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xc8, 8)` | Direct function call |
| 2616 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5f1994` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5f1998` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2634 | `0x5f1998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2635 | `0x5f19a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2636 | `0x5f19a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (const, 0xc8, 4)` | Store value to memory address |
| 2637 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5f19a4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5f19a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x5f19a4` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x5f19a4` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x5f19a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000661, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2673 | `0x5f19a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 2674 | `0x5f19b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2675 | `0x5f19b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2676 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5f19b0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5f19b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 2693 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5f19b8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5f19c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2710 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5f19c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5f19c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x5f19c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2728 | `0x5f19c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2729 | `0x5f19c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 2730 | `0x5f19cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2731 | `0x5f19cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2732 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5f19cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5f19d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2749 | `0x5f19d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2750 | `0x5f19d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x5f19d4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5f19d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5f19d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2769 | `0x5f19d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2770 | `0x5f19dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 2771 | `0x5f19e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2772 | `0x5f19e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2773 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5f19e0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5f19e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2790 | `0x5f19e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x5f19e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2792 | `0x5f19e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2793 | `0x5f19ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 2794 | `0x5f19f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2795 | `0x5f19f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2796 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5f19f0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5f19f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2813 | `0x5f19f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc8, 8)` | Integer inequality comparison (!=) |
| 2814 | `0x5f19fc` | **CBRANCH** | `` | `(ram, 0x5f19d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2815 | `0x5f1a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 2816 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(unique, 0x10000799, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5f1a10` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5f1a10` | **COPY** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2834 | `0x5f1a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1900, 8)` | Direct function call |
| 2835 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5f1a1c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5f1a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2853 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5f1a20` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5f1a20` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x5f1a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x40, 8)` | Direct function call |
| 2872 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5f1a28` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5f1a2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2890 | `0x5f1a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2891 | `0x5f1a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2892 | `0x5f1a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000669, 8), (const, 0x40, 4)` | Store value to memory address |
| 2893 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5f1a38` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5f1a38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x5f1a38` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2927 | `0x5f1a38` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x5f1a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000671, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2929 | `0x5f1a3c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 2930 | `0x5f1a44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2931 | `0x5f1a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 2932 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5f1a44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5f1a4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 2949 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5f1a4c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5f1a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2966 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5f1a54` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5f1a54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x5f1a58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2984 | `0x5f1a58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2985 | `0x5f1a5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 2986 | `0x5f1a60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2987 | `0x5f1a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 2988 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5f1a60` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5f1a64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3005 | `0x5f1a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3006 | `0x5f1a68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5f1a68` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5f1a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x5f1a6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3025 | `0x5f1a6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3026 | `0x5f1a70` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 3027 | `0x5f1a74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3028 | `0x5f1a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3029 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5f1a74` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5f1a78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3046 | `0x5f1a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x5f1a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3048 | `0x5f1a7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3049 | `0x5f1a80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 3050 | `0x5f1a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3051 | `0x5f1a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3052 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5f1a84` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5f1a88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3069 | `0x5f1a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 3070 | `0x5f1a90` | **CBRANCH** | `` | `(ram, 0x5f1a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3071 | `0x5f1aa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 3072 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(unique, 0x100007a1, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5f1aa4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5f1aa4` | **COPY** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3090 | `0x5f1ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x3480, 8)` | Direct function call |
| 3091 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5f1ab0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5f1ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3109 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5f1ab4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5f1ab4` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5f1abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x20, 8)` | Direct function call |
| 3128 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5f1abc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5f1ac0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3146 | `0x5f1ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3147 | `0x5f1acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3148 | `0x5f1acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000679, 8), (const, 0x20, 4)` | Store value to memory address |
| 3149 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5f1acc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5f1acc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x5f1acc` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x5f1acc` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3184 | `0x5f1acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3185 | `0x5f1ad0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 3186 | `0x5f1ad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3187 | `0x5f1ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3188 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5f1ad8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5f1ae0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 3205 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5f1ae0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5f1ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3222 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5f1ae8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5f1ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x5f1aec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3240 | `0x5f1aec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3241 | `0x5f1af0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 3242 | `0x5f1af4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3243 | `0x5f1af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3244 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5f1af4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5f1af8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3261 | `0x5f1afc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3262 | `0x5f1afc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3269 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x5f1afc` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x5f1afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x5f1b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3281 | `0x5f1b00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3282 | `0x5f1b04` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 3283 | `0x5f1b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3284 | `0x5f1b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3285 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5f1b08` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5f1b0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3302 | `0x5f1b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3303 | `0x5f1b10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3304 | `0x5f1b10` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3305 | `0x5f1b14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 3306 | `0x5f1b18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3307 | `0x5f1b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3308 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5f1b18` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5f1b1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3325 | `0x5f1b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 3326 | `0x5f1b24` | **CBRANCH** | `` | `(ram, 0x5f1afc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3327 | `0x5f1b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 3328 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(unique, 0x100007a9, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5f1b38` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5f1b38` | **COPY** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3346 | `0x5f1b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x900, 8)` | Direct function call |
| 3347 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5f1b44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5f1b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3365 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5f1b48` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5f1b48` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x5f1b50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x40, 8)` | Direct function call |
| 3384 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5f1b50` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5f1b54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3402 | `0x5f1b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3403 | `0x5f1b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3404 | `0x5f1b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (const, 0x40, 4)` | Store value to memory address |
| 3405 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5f1b60` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5f1b60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x5f1b60` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x5f1b60` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3440 | `0x5f1b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000691, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3441 | `0x5f1b64` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 3442 | `0x5f1b6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3443 | `0x5f1b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3444 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5f1b6c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5f1b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 3461 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5f1b74` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5f1b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3478 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5f1b7c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5f1b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x5f1b80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3496 | `0x5f1b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3497 | `0x5f1b84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 3498 | `0x5f1b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3499 | `0x5f1b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3500 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5f1b88` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5f1b8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3517 | `0x5f1b90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3518 | `0x5f1b90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x5f1b90` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x5f1b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3536 | `0x5f1b94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3537 | `0x5f1b94` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3538 | `0x5f1b98` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 3539 | `0x5f1b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3540 | `0x5f1b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3541 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5f1b9c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5f1ba0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3558 | `0x5f1ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x5f1ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3560 | `0x5f1ba4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3561 | `0x5f1ba8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 3562 | `0x5f1bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3563 | `0x5f1bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3564 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5f1bac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5f1bb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 3581 | `0x5f1bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 3582 | `0x5f1bb8` | **CBRANCH** | `` | `(ram, 0x5f1b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3583 | `0x5f1bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 3584 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(unique, 0x100007b1, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5f1bcc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5f1bcc` | **COPY** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3602 | `0x5f1bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x300, 8)` | Direct function call |
| 3603 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5f1bd8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5f1bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3621 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5f1bdc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5f1bdc` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3639 | `0x5f1be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x10, 8)` | Direct function call |
| 3640 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5f1be4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x5f1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3658 | `0x5f1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000699, 8), (const, 0x10, 4)` | Store value to memory address |
| 3659 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5f1c00` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5f1c00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x5f1c00` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x5f1c00` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x5f1c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3695 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3696 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3697 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5f1c04` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3730 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3731 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3732 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3733 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3734 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3735 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3736 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3737 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x80, 1)` | Store value to memory address |
| 3738 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3739 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x80, 1)` | Store value to memory address |
| 3740 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3741 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8), (const, 0x80, 1)` | Store value to memory address |
| 3742 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3743 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e1, 8), (const, 0x80, 1)` | Store value to memory address |
| 3744 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3745 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3746 | `0x5f1c04` | **PTRADD** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3747 | `0x5f1c04` | **PTRADD** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3748 | `0x5f1c04` | **PTRADD** | `(unique, 0x10000709, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3749 | `0x5f1c04` | **PTRADD** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3750 | `0x5f1c04` | **PTRADD** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3751 | `0x5f1c04` | **PTRADD** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3752 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8), (const, 0x80, 1)` | Store value to memory address |
| 3753 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8), (const, 0x80, 1)` | Store value to memory address |
| 3754 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000701, 8), (const, 0x80, 1)` | Store value to memory address |
| 3755 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000709, 8), (const, 0x80, 1)` | Store value to memory address |
| 3756 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000711, 8), (const, 0x80, 1)` | Store value to memory address |
| 3757 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000719, 8), (const, 0x80, 1)` | Store value to memory address |
| 3758 | `0x5f1c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (const, 0x80, 1)` | Store value to memory address |
| 3759 | `0x5f1c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3760 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5f1c0c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5f1c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3777 | `0x5f1c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 3778 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(unique, 0x100007b9, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5f1c14` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5f1c14` | **COPY** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3796 | `0x5f1c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x25300, 8)` | Direct function call |
| 3797 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5f1c24` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5f1c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3815 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5f1c28` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5f1c28` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3833 | `0x5f1c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x8c, 8)` | Direct function call |
| 3834 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5f1c30` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5f1c34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3852 | `0x5f1c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3853 | `0x5f1c44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 3854 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5f1c44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5f1c48` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 3871 | `0x5f1c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3872 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5f1c4c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5f1c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3889 | `0x5f1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3890 | `0x5f1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000729, 8), (const, 0x8c, 4)` | Store value to memory address |
| 3891 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5f1c50` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5f1c50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x5f1c50` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x5f1c50` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x5f1c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3927 | `0x5f1c58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3928 | `0x5f1c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3929 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5f1c58` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5f1c5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3946 | `0x5f1c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3947 | `0x5f1c60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 3948 | `0x5f1c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3949 | `0x5f1c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 3950 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5f1c64` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5f1c68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3967 | `0x5f1c6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3968 | `0x5f1c6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5f1c6c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5f1c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3986 | `0x5f1c70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3987 | `0x5f1c70` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3988 | `0x5f1c74` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 3989 | `0x5f1c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3990 | `0x5f1c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3991 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5f1c78` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5f1c7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4008 | `0x5f1c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x5f1c80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4010 | `0x5f1c80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4011 | `0x5f1c84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 4012 | `0x5f1c88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4013 | `0x5f1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 4014 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5f1c88` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5f1c8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4031 | `0x5f1c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8c, 8)` | Integer inequality comparison (!=) |
| 4032 | `0x5f1c94` | **CBRANCH** | `` | `(ram, 0x5f1c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4033 | `0x5f1ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 4034 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(unique, 0x100007c1, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5f1ca8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5f1ca8` | **COPY** | `(unique, 0x100007c1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4052 | `0x5f1cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x3b00, 8)` | Direct function call |
| 4053 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5f1cb4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5f1cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000589, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4071 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5f1cb8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5f1cb8` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4089 | `0x5f1cc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x40, 8)` | Direct function call |
| 4090 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5f1cc0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5f1cc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4108 | `0x5f1cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4109 | `0x5f1cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 4110 | `0x5f1cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x40, 4)` | Store value to memory address |
| 4111 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x5f1cd0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5f1cd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4144 | `0x5f1cd0` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4145 | `0x5f1cd0` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x5f1cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000741, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4147 | `0x5f1cd4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 4148 | `0x5f1cdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4149 | `0x5f1cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 4150 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5f1cdc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5f1ce4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 4167 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x5f1ce4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x5f1cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4184 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5f1cec` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5f1cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4201 | `0x5f1cf0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4202 | `0x5f1cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4203 | `0x5f1cf4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 4204 | `0x5f1cf8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4205 | `0x5f1cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 4206 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5f1cf8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5f1cfc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 4223 | `0x5f1d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4224 | `0x5f1d00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x5f1d00` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x5f1d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4242 | `0x5f1d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4243 | `0x5f1d04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4244 | `0x5f1d08` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 4245 | `0x5f1d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4246 | `0x5f1d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 4247 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5f1d0c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5f1d10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4264 | `0x5f1d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4265 | `0x5f1d14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4266 | `0x5f1d14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4267 | `0x5f1d18` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 4268 | `0x5f1d1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4269 | `0x5f1d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 4270 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5f1d1c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5f1d20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4287 | `0x5f1d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 4288 | `0x5f1d28` | **CBRANCH** | `` | `(ram, 0x5f1d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4289 | `0x5f1d38` | **COPY** | `(ram, 0xcc3c20, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4290 | `0x5f1d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4291 | `0x5f1d40` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 4292 | `0x5f1d40` | **COPY** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 4293 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 4294 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 4295 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4296 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 4297 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 4298 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 4299 | `0x5f1d40` | **COPY** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 4300 | `0x5f1d40` | **COPY** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |
| 4301 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 4302 | `0x5f1d40` | **COPY** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8)` | Direct copy/assignment of a value |
| 4303 | `0x5f1d40` | **COPY** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8)` | Direct copy/assignment of a value |
| 4304 | `0x5f1d40` | **COPY** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8)` | Direct copy/assignment of a value |
| 4305 | `0x5f1d40` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 4306 | `0x5f1d40` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 4307 | `0x5f1d40` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar14 | (register, 0x4000, 8) | ? | — | 568 | 570 | 2 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 561 | 8733 | 8172 |
| pauVar16 | (register, 0x4000, 8) | ? | — | 674 | 676 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 667 | 8734 | 8067 |
| pauVar18 | (register, 0x4000, 8) | ? | — | 780 | 782 | 2 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 773 | 8735 | 7962 |
| pauVar20 | (register, 0x4000, 8) | ? | — | 886 | 888 | 2 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 879 | 8736 | 7857 |
| pauVar22 | (register, 0x4000, 8) | ? | — | 992 | 994 | 2 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 985 | 8737 | 7752 |
| pauVar24 | (register, 0x4000, 8) | ? | — | 1095 | 1097 | 2 |
| pCVar23 | (register, 0x4000, 8) | ? | — | 1091 | 8738 | 7647 |
| pauVar26 | (register, 0x4000, 8) | ? | — | 1198 | 1200 | 2 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 1194 | 8739 | 7545 |
| pauVar28 | (register, 0x4000, 8) | ? | — | 1301 | 1303 | 2 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 1297 | 8740 | 7443 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 21 | 8728 | 8707 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 42 | 4077 | 4035 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 148 | 4112 | 3964 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 250 | 4147 | 3897 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 363 | 4182 | 3819 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 469 | 4217 | 3748 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 576 | 4252 | 3676 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 681 | 4287 | 3606 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 787 | 4322 | 3535 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 894 | 4357 | 3463 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 999 | 4392 | 3393 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1102 | 4427 | 3325 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1205 | 4462 | 3257 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1308 | 4497 | 3189 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1411 | 4532 | 3121 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1569 | 4572 | 3003 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1671 | 4604 | 2933 |
| puVar4 | (register, 0x4000, 8) | ? | — | 40 | 73 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 146 | 179 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 248 | 281 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 361 | 394 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 467 | 500 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 574 | 607 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 679 | 712 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 785 | 818 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 892 | 925 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 997 | 1030 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1100 | 1133 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1203 | 1236 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1306 | 1339 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1409 | 1442 | 33 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1514 | 8714 | 7200 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1567 | 1599 | 32 |
| puVar4 | (register, 0x4000, 8) | ? | — | 1669 | 1702 | 33 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 28 | 30 | 2 |
| pauVar6 | (register, 0x4000, 8) | ? | — | 140 | 142 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 133 | 8729 | 8596 |
| pauVar8 | (register, 0x4000, 8) | ? | — | 243 | 245 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 239 | 8730 | 8491 |
| pauVar10 | (register, 0x4000, 8) | ? | — | 356 | 358 | 2 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 346 | 8731 | 8385 |
| pauVar12 | (register, 0x4000, 8) | ? | — | 462 | 464 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 455 | 8732 | 8277 |
| pauVar30 | (register, 0x4000, 8) | ? | — | 1404 | 1406 | 2 |
| pCVar29 | (register, 0x4000, 8) | ? | — | 1400 | 8741 | 7341 |
| pauVar32 | (register, 0x4000, 8) | ? | — | 1509 | 1511 | 2 |
| pCVar31 | (register, 0x4000, 8) | ? | — | 1503 | 8742 | 7239 |
| pauVar34 | (register, 0x4000, 8) | ? | — | 1562 | 1564 | 2 |
| pCVar33 | (register, 0x4000, 8) | ? | — | 1555 | 8743 | 7188 |
| pauVar36 | (register, 0x4000, 8) | ? | — | 1664 | 1666 | 2 |
| pCVar35 | (register, 0x4000, 8) | ? | — | 1660 | 8726 | 7066 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 111 | 2860 | 2749 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 217 | 2859 | 2642 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 319 | 2858 | 2539 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 432 | 2857 | 2425 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 538 | 2856 | 2318 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 645 | 2855 | 2210 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 750 | 2854 | 2104 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 856 | 2853 | 1997 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 963 | 2852 | 1889 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1068 | 2851 | 1783 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1171 | 2850 | 1679 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1274 | 2849 | 1575 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1377 | 2848 | 1471 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1480 | 2847 | 1367 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1637 | 2846 | 1209 |
| lVar37 | (unique, 0x23700, 8) | ? | — | 1740 | 2845 | 1105 |
| lVar37 | (register, 0x4040, 8) | ? | — | 81 | 2860 | 2779 |
| lVar37 | (register, 0x4040, 8) | ? | — | 75 | 2860 | 2785 |
| lVar37 | (register, 0x4040, 8) | ? | — | 187 | 2859 | 2672 |
| lVar37 | (register, 0x4040, 8) | ? | — | 181 | 2859 | 2678 |
| lVar37 | (register, 0x4040, 8) | ? | — | 289 | 2858 | 2569 |
| lVar37 | (register, 0x4040, 8) | ? | — | 283 | 2858 | 2575 |
| lVar37 | (register, 0x4040, 8) | ? | — | 402 | 2857 | 2455 |
| lVar37 | (register, 0x4040, 8) | ? | — | 396 | 2857 | 2461 |
| lVar37 | (register, 0x4040, 8) | ? | — | 508 | 2856 | 2348 |
| lVar37 | (register, 0x4040, 8) | ? | — | 502 | 2856 | 2354 |
| lVar37 | (register, 0x4040, 8) | ? | — | 615 | 2855 | 2240 |
| lVar37 | (register, 0x4040, 8) | ? | — | 609 | 2855 | 2246 |
| lVar37 | (register, 0x4040, 8) | ? | — | 720 | 2854 | 2134 |
| lVar37 | (register, 0x4040, 8) | ? | — | 714 | 2854 | 2140 |
| lVar37 | (register, 0x4040, 8) | ? | — | 826 | 2853 | 2027 |
| lVar37 | (register, 0x4040, 8) | ? | — | 820 | 2853 | 2033 |
| lVar37 | (register, 0x4040, 8) | ? | — | 933 | 2852 | 1919 |
| lVar37 | (register, 0x4040, 8) | ? | — | 927 | 2852 | 1925 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1038 | 2851 | 1813 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1032 | 2851 | 1819 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1141 | 2850 | 1709 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1135 | 2850 | 1715 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1244 | 2849 | 1605 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1238 | 2849 | 1611 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1347 | 2848 | 1501 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1341 | 2848 | 1507 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1450 | 2847 | 1397 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1444 | 2847 | 1403 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1607 | 2846 | 1239 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1601 | 2846 | 1245 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1710 | 2845 | 1135 |
| lVar37 | (register, 0x4040, 8) | ? | — | 1704 | 2845 | 1141 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar37 | (register, 0x4040, 8) | 0x5f13dc | PTRADD@0x5f13e0, PTRADD@0x5f13e8, PTRADD@0x5f13f0, PTRADD@0x5f13f8, INT_ADD@0x5f13fc |
| lVar37 | (register, 0x4040, 8) | 0x5f1478 | PTRADD@0x5f147c, PTRADD@0x5f1484, PTRADD@0x5f148c, PTRADD@0x5f1494, INT_ADD@0x5f1498 |
| lVar37 | (register, 0x4040, 8) | 0x5f150c | PTRADD@0x5f1510, PTRADD@0x5f1518, PTRADD@0x5f1520, PTRADD@0x5f1528, INT_ADD@0x5f152c |
| lVar37 | (register, 0x4040, 8) | 0x5f15a8 | PTRADD@0x5f15ac, PTRADD@0x5f15b4, PTRADD@0x5f15bc, PTRADD@0x5f15c4, INT_ADD@0x5f15c8 |
| lVar37 | (register, 0x4040, 8) | 0x5f1640 | PTRADD@0x5f1644, PTRADD@0x5f164c, PTRADD@0x5f1654, PTRADD@0x5f165c, INT_ADD@0x5f1660 |
| lVar37 | (register, 0x4040, 8) | 0x5f16dc | PTRADD@0x5f16e0, PTRADD@0x5f16e8, PTRADD@0x5f16f0, PTRADD@0x5f16f8, INT_ADD@0x5f16fc |
| lVar37 | (register, 0x4040, 8) | 0x5f1774 | PTRADD@0x5f1778, PTRADD@0x5f1780, PTRADD@0x5f1788, PTRADD@0x5f1790, INT_ADD@0x5f1794 |
| lVar37 | (register, 0x4040, 8) | 0x5f180c | PTRADD@0x5f1810, PTRADD@0x5f1818, PTRADD@0x5f1820, PTRADD@0x5f1828, INT_ADD@0x5f182c |
| lVar37 | (register, 0x4040, 8) | 0x5f18a8 | PTRADD@0x5f18ac, PTRADD@0x5f18b4, PTRADD@0x5f18bc, PTRADD@0x5f18c4, INT_ADD@0x5f18c8 |
| lVar37 | (register, 0x4040, 8) | 0x5f1940 | PTRADD@0x5f1944, PTRADD@0x5f194c, PTRADD@0x5f1954, PTRADD@0x5f195c, INT_ADD@0x5f1960 |
| lVar37 | (register, 0x4040, 8) | 0x5f19d4 | PTRADD@0x5f19d8, PTRADD@0x5f19e0, PTRADD@0x5f19e8, PTRADD@0x5f19f0, INT_ADD@0x5f19f4 |
| lVar37 | (register, 0x4040, 8) | 0x5f1a68 | PTRADD@0x5f1a6c, PTRADD@0x5f1a74, PTRADD@0x5f1a7c, PTRADD@0x5f1a84, INT_ADD@0x5f1a88 |
| lVar37 | (register, 0x4040, 8) | 0x5f1afc | PTRADD@0x5f1b00, PTRADD@0x5f1b08, PTRADD@0x5f1b10, PTRADD@0x5f1b18, INT_ADD@0x5f1b1c |
| lVar37 | (register, 0x4040, 8) | 0x5f1b90 | PTRADD@0x5f1b94, PTRADD@0x5f1b9c, PTRADD@0x5f1ba4, PTRADD@0x5f1bac, INT_ADD@0x5f1bb0 |
| lVar37 | (register, 0x4040, 8) | 0x5f1c6c | PTRADD@0x5f1c70, PTRADD@0x5f1c78, PTRADD@0x5f1c80, PTRADD@0x5f1c88, INT_ADD@0x5f1c8c |
| lVar37 | (register, 0x4040, 8) | 0x5f1d00 | PTRADD@0x5f1d04, PTRADD@0x5f1d0c, PTRADD@0x5f1d14, PTRADD@0x5f1d1c, INT_ADD@0x5f1d20 |

### SSA Def-Use Graph

Nodes: 115 | Edges: 523

## Decompiler AST

Nodes: 8650 | Edges: 8649

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f1364 | — |
| block_1 | BlockNode | B1 | 0x5f13dc | — |
| block_2 | BlockNode | B2 | 0x5f1408 | — |
| block_3 | BlockNode | B3 | 0x5f1478 | — |
| block_4 | BlockNode | B4 | 0x5f14a4 | — |
| block_5 | BlockNode | B5 | 0x5f150c | — |
| block_6 | BlockNode | B6 | 0x5f1538 | — |
| block_7 | BlockNode | B7 | 0x5f15a8 | — |
| block_8 | BlockNode | B8 | 0x5f15d4 | — |
| block_9 | BlockNode | B9 | 0x5f1640 | — |
| block_10 | BlockNode | B10 | 0x5f166c | — |
| block_11 | BlockNode | B11 | 0x5f16dc | — |
| block_12 | BlockNode | B12 | 0x5f1708 | — |
| block_13 | BlockNode | B13 | 0x5f1774 | — |
| block_14 | BlockNode | B14 | 0x5f17a0 | — |
| block_15 | BlockNode | B15 | 0x5f180c | — |
| block_16 | BlockNode | B16 | 0x5f1838 | — |
| block_17 | BlockNode | B17 | 0x5f18a8 | — |
| block_18 | BlockNode | B18 | 0x5f18d4 | — |
| block_19 | BlockNode | B19 | 0x5f1940 | — |
| block_20 | BlockNode | B20 | 0x5f196c | — |
| block_21 | BlockNode | B21 | 0x5f19d4 | — |
| block_22 | BlockNode | B22 | 0x5f1a00 | — |
| block_23 | BlockNode | B23 | 0x5f1a68 | — |
| block_24 | BlockNode | B24 | 0x5f1a94 | — |
| block_25 | BlockNode | B25 | 0x5f1afc | — |
| block_26 | BlockNode | B26 | 0x5f1b28 | — |
| block_27 | BlockNode | B27 | 0x5f1b90 | — |
| block_28 | BlockNode | B28 | 0x5f1bbc | — |
| block_29 | BlockNode | B29 | 0x5f1c6c | — |
| block_30 | BlockNode | B30 | 0x5f1c98 | — |
| block_31 | BlockNode | B31 | 0x5f1d00 | — |
| block_32 | BlockNode | B32 | 0x5f1d2c | — |
| stmt_0 | StmtNode | call | 0x5f1374 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f1374 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f1374 | 2 |
| expr_5 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f1374 | 3 |
| expr_7 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f1374 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f1374 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f1374 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f1374 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f1374 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f1374 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x15, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f1374 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x15, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f1374 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f1374 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f1374 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f1374 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x15, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f1374 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x15, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f1374 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x15, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f1374 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x15, 4) | — | — |
| stmt_36 | StmtNode | call | 0x5f1384 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x124f80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f1384 | 19 |
| expr_39 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x1c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f1384 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x1c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f1384 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x1c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f1384 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f1384 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f1384 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x1c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f1384 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f1384 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x1c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f1384 | 27 |
| expr_55 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x1c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f1384 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x1c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f1384 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f1384 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x1c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f1384 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x1c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f1384 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x1c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f1384 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f1384 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x1c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f1384 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x1c, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5f1388 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f1388 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x1e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f1388 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f1388 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x1e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f1388 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x1e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f1388 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f1388 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x1e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f1388 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f1388 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f1388 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x1e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f1388 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x1e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f1388 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f1388 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x1e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f1388 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x1e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f1388 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x1e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f1388 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f1388 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x1e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f1388 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x1e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f1388 | 54 |
| expr_109 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5f139c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x124f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f139c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x28, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f139c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x28, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f139c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x28, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f139c | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x28, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f139c | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x28, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f139c | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x28, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f139c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x28, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f139c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x28, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f139c | 64 |
| expr_129 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x28, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f139c | 65 |
| expr_131 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x28, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f139c | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x28, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f139c | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x28, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f139c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x28, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f139c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x28, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f139c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x28, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f139c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x28, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f139c | 72 |
| expr_145 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x28, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f13a0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5f13a0 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5f13ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5f13ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b9, 8), (const, 0x124f8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f13ac | 77 |
| expr_155 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x32, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f13ac | 78 |
| expr_157 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x34, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f13ac | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x32, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f13ac | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x34, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f13ac | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x32, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f13ac | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x34, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f13ac | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x32, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f13ac | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x34, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f13ac | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x32, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f13ac | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x34, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f13ac | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x32, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f13ac | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x34, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f13ac | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x32, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f13ac | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x34, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f13ac | 91 |
| expr_183 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x32, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f13ac | 92 |
| expr_185 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x34, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f13ac | 93 |
| expr_187 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x32, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f13ac | 94 |
| expr_189 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x34, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f13ac | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x32, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f13ac | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x34, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f13ac | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x32, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f13ac | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x34, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f13ac | 99 |
| expr_199 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x32, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f13ac | 100 |
| expr_201 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x34, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f13ac | 101 |
| expr_203 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x32, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f13ac | 102 |
| expr_205 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x34, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f13ac | 103 |
| expr_207 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x32, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f13ac | 104 |
| expr_209 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x34, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f13ac | 105 |
| expr_211 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x32, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f13ac | 106 |
| expr_213 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x34, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f13ac | 107 |
| expr_215 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x32, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f13ac | 108 |
| expr_217 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x34, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f13ac | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f13ac | 110 |
| expr_221 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f13ac | 111 |
| expr_223 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5f13ac | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f13b0 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f13b8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5f13b8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f13b8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x3a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f13b8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x3a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f13b8 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f13b8 | 119 |
| expr_239 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f13b8 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x3a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f13b8 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f13b8 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x3a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f13b8 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x3a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f13b8 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x3a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f13b8 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x3a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f13b8 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x3a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f13b8 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x3a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f13b8 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x3a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f13b8 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x3a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f13b8 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x3a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f13b8 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3a, 4) | — | — |
| stmt_264 | StmtNode | store | 0x5f13c0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f13c0 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x3e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f13c0 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x3e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f13c0 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f13c0 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f13c0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x3e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f13c0 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f13c0 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x3e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f13c0 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x3e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f13c0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x3e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f13c0 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x3e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f13c0 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x3e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f13c0 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x3e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f13c0 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x3e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f13c0 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x3e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f13c0 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x3e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f13c0 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3e, 4) | — | — |
| stmt_298 | StmtNode | store | 0x5f13c8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f13c8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x42, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f13c8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x42, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f13c8 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x42, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f13c8 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x42, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f13c8 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x42, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f13c8 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x42, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f13c8 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x42, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f13c8 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x42, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f13c8 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x42, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f13c8 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x42, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f13c8 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x42, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f13c8 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x42, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f13c8 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x42, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f13c8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x42, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f13c8 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x42, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f13c8 | 165 |
| expr_331 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x42, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f13c8 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f13cc | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5f13cc | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f13d0 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f13d4 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x5f13d4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f13d4 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x4a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f13d4 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x4a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f13d4 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f13d4 | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f13d4 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x4a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f13d4 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f13d4 | 178 |
| expr_357 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x4a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f13d4 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x4a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f13d4 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x4a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f13d4 | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x4a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f13d4 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x4a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f13d4 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x4a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f13d4 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x4a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f13d4 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x4a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f13d4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x4a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f13d4 | 187 |
| expr_375 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x4a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f13d8 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | load | 0x5f13dc | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f13dc | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f13dc | 191 |
| expr_383 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f13dc | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f13dc | 193 |
| expr_387 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f13dc | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f13dc | 195 |
| expr_391 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f13dc | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f13dc | 197 |
| expr_395 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f13dc | 198 |
| expr_397 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f13dc | 199 |
| expr_399 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f13dc | 200 |
| expr_401 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f13dc | 201 |
| expr_403 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f13dc | 202 |
| expr_405 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f13dc | 203 |
| expr_407 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f13dc | 204 |
| expr_409 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f13dc | 205 |
| expr_411 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f13dc | 206 |
| expr_413 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f13dc | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f13e0 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_418 | StmtNode | load | 0x5f13e0 | 209 |
| expr_419 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f13e4 | 210 |
| expr_421 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f13e8 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_424 | StmtNode | store | 0x5f13e8 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f13e8 | 213 |
| expr_427 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x5b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f13e8 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x5b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f13e8 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f13e8 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f13e8 | 217 |
| expr_435 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x5b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f13e8 | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x5b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f13e8 | 219 |
| expr_439 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x5b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f13e8 | 220 |
| expr_441 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x5b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f13e8 | 221 |
| expr_443 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x5b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f13e8 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f13e8 | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x5b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f13e8 | 224 |
| expr_449 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x5b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f13e8 | 225 |
| expr_451 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x5b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f13e8 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x5b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f13e8 | 227 |
| expr_455 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x5b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f13e8 | 228 |
| expr_457 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x5b, 4) | — | — |
| stmt_458 | StmtNode | load | 0x5f13ec | 229 |
| expr_459 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f13ec | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f13f0 | 231 |
| expr_463 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_464 | StmtNode | load | 0x5f13f0 | 232 |
| expr_465 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f1374 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 1 | 0x5f1374 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x15, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x5f1374 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x15, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x5f1374 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x15, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x5f1374 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15, 4) | inferred |
| 5 | 0x5f1374 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15, 4) | inferred |
| 6 | 0x5f1374 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x15, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x15, 4) | inferred |
| 7 | 0x5f1374 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x15, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x15, 4) | inferred |
| 8 | 0x5f1374 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x15, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x15, 4) | inferred |
| 9 | 0x5f1374 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x15, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x15, 4) | inferred |
| 10 | 0x5f1374 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x15, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x15, 4) | inferred |
| 11 | 0x5f1374 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x15, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x15, 4) | inferred |
| 12 | 0x5f1374 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x15, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x15, 4) | inferred |
| 13 | 0x5f1374 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x15, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x15, 4) | inferred |
| 14 | 0x5f1374 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x15, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x15, 4) | inferred |
| 15 | 0x5f1374 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x15, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x15, 4) | inferred |
| 16 | 0x5f1374 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x15, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x15, 4) | inferred |
| 17 | 0x5f1374 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x15, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x15, 4) | inferred |
| 18 | 0x5f1384 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x124f80, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x124f80, 8) | inferred |
| 19 | 0x5f1384 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x1c, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x1c, 4) | inferred |
| 20 | 0x5f1384 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x1c, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x1c, 4) | inferred |
| 21 | 0x5f1384 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x1c, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x1c, 4) | inferred |
| 22 | 0x5f1384 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1c, 4) | inferred |
| 23 | 0x5f1384 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1c, 4) | inferred |
| 24 | 0x5f1384 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1c, 4) | inferred |
| 25 | 0x5f1384 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c, 4) | inferred |
| 26 | 0x5f1384 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1c, 4) | inferred |
| 27 | 0x5f1384 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x1c, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x1c, 4) | inferred |
| 28 | 0x5f1384 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x1c, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x1c, 4) | inferred |
| 29 | 0x5f1384 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1c, 4) | inferred |
| 30 | 0x5f1384 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x1c, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x1c, 4) | inferred |
| 31 | 0x5f1384 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x1c, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x1c, 4) | inferred |
| 32 | 0x5f1384 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x1c, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x1c, 4) | inferred |
| 33 | 0x5f1384 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1c, 4) | inferred |
| 34 | 0x5f1384 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x1c, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x1c, 4) | inferred |
| 35 | 0x5f1384 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1c, 4) | inferred |
| 36 | 0x5f1388 | *((unique, 0x10000299, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x4000, 8) | exact |
| 37 | 0x5f1388 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x1e, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x1e, 4) | inferred |
| 38 | 0x5f1388 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x1e, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x1e, 4) | inferred |
| 39 | 0x5f1388 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x1e, 4) | inferred |
| 40 | 0x5f1388 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1e, 4) | inferred |
| 41 | 0x5f1388 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1e, 4) | inferred |
| 42 | 0x5f1388 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1e, 4) | inferred |
| 43 | 0x5f1388 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1e, 4) | inferred |
| 44 | 0x5f1388 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1e, 4) | inferred |
| 45 | 0x5f1388 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x1e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x1e, 4) | inferred |
| 46 | 0x5f1388 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x1e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x1e, 4) | inferred |
| 47 | 0x5f1388 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1e, 4) | inferred |
| 48 | 0x5f1388 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x1e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x1e, 4) | inferred |
| 49 | 0x5f1388 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x1e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x1e, 4) | inferred |
| 50 | 0x5f1388 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x1e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x1e, 4) | inferred |
| 51 | 0x5f1388 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1e, 4) | inferred |
| 52 | 0x5f1388 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x1e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x1e, 4) | inferred |
| 53 | 0x5f1388 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x1e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x1e, 4) | inferred |
| 54 | 0x5f1388 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f139c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x124f8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x124f8, 8) | inferred |
| 56 | 0x5f139c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x28, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x28, 4) | inferred |
| 57 | 0x5f139c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x28, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x28, 4) | inferred |
| 58 | 0x5f139c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x28, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x28, 4) | inferred |
| 59 | 0x5f139c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x28, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x28, 4) | inferred |
| 60 | 0x5f139c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x28, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x28, 4) | inferred |
| 61 | 0x5f139c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x28, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x28, 4) | inferred |
| 62 | 0x5f139c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x28, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x28, 4) | inferred |
| 63 | 0x5f139c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x28, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x28, 4) | inferred |
| 64 | 0x5f139c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x28, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x28, 4) | inferred |
| 65 | 0x5f139c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x28, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x28, 4) | inferred |
| 66 | 0x5f139c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x28, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x28, 4) | inferred |
| 67 | 0x5f139c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x28, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x28, 4) | inferred |
| 68 | 0x5f139c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x28, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x28, 4) | inferred |
| 69 | 0x5f139c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x28, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x28, 4) | inferred |
| 70 | 0x5f139c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x28, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x28, 4) | inferred |
| 71 | 0x5f139c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x28, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x28, 4) | inferred |
| 72 | 0x5f139c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x28, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x28, 4) | inferred |
| 73 | 0x5f13a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x5f13a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x5f13ac | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 76 | 0x5f13ac | *((unique, 0x100005b9, 8)) = (const, 0x124f8, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b9, 8), (const, 0x124f8, 4) | exact |
| 77 | 0x5f13ac | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x32, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x32, 4) | inferred |
| 78 | 0x5f13ac | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x34, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x34, 4) | inferred |
| 79 | 0x5f13ac | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x32, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x32, 4) | inferred |
| 80 | 0x5f13ac | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x34, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x34, 4) | inferred |
| 81 | 0x5f13ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x32, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x32, 4) | inferred |
| 82 | 0x5f13ac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x34, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x34, 4) | inferred |
| 83 | 0x5f13ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x32, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x32, 4) | inferred |
| 84 | 0x5f13ac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x34, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x34, 4) | inferred |
| 85 | 0x5f13ac | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x32, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x32, 4) | inferred |
| 86 | 0x5f13ac | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x34, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x34, 4) | inferred |
| 87 | 0x5f13ac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x32, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x32, 4) | inferred |
| 88 | 0x5f13ac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x34, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x34, 4) | inferred |
| 89 | 0x5f13ac | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x32, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x32, 4) | inferred |
| 90 | 0x5f13ac | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x34, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x34, 4) | inferred |
| 91 | 0x5f13ac | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x32, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x32, 4) | inferred |
| 92 | 0x5f13ac | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x34, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x34, 4) | inferred |
| 93 | 0x5f13ac | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x32, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x32, 4) | inferred |
| 94 | 0x5f13ac | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x34, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x34, 4) | inferred |
| 95 | 0x5f13ac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x32, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x32, 4) | inferred |
| 96 | 0x5f13ac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x34, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x34, 4) | inferred |
| 97 | 0x5f13ac | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x32, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x32, 4) | inferred |
| 98 | 0x5f13ac | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x34, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x34, 4) | inferred |
| 99 | 0x5f13ac | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x32, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x32, 4) | inferred |
| 100 | 0x5f13ac | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x34, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x34, 4) | inferred |
| 101 | 0x5f13ac | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x32, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x32, 4) | inferred |
| 102 | 0x5f13ac | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x34, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x34, 4) | inferred |
| 103 | 0x5f13ac | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x32, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x32, 4) | inferred |
| 104 | 0x5f13ac | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x34, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x34, 4) | inferred |
| 105 | 0x5f13ac | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x32, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x32, 4) | inferred |
| 106 | 0x5f13ac | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x34, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x34, 4) | inferred |
| 107 | 0x5f13ac | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x32, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x32, 4) | inferred |
| 108 | 0x5f13ac | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x34, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x34, 4) | inferred |
| 109 | 0x5f13ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 110 | 0x5f13ac | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 111 | 0x5f13ac | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 112 | 0x5f13ac | *((unique, 0x100005c1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c1, 8), (const, 0xffffffff, 4) | exact |
| 113 | 0x5f13b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 114 | 0x5f13b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 115 | 0x5f13b8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 116 | 0x5f13b8 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x3a, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x3a, 4) | inferred |
| 117 | 0x5f13b8 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x3a, 4) | inferred |
| 118 | 0x5f13b8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | inferred |
| 119 | 0x5f13b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | inferred |
| 120 | 0x5f13b8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x3a, 4) | inferred |
| 121 | 0x5f13b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | inferred |
| 122 | 0x5f13b8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x3a, 4) | inferred |
| 123 | 0x5f13b8 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x3a, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x3a, 4) | inferred |
| 124 | 0x5f13b8 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x3a, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x3a, 4) | inferred |
| 125 | 0x5f13b8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x3a, 4) | inferred |
| 126 | 0x5f13b8 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x3a, 4) | inferred |
| 127 | 0x5f13b8 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x3a, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x3a, 4) | inferred |
| 128 | 0x5f13b8 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x3a, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x3a, 4) | inferred |
| 129 | 0x5f13b8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x3a, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x3a, 4) | inferred |
| 130 | 0x5f13b8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x3a, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x3a, 4) | inferred |
| 131 | 0x5f13b8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3a, 4) | inferred |
| 132 | 0x5f13c0 | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 133 | 0x5f13c0 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x3e, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x3e, 4) | inferred |
| 134 | 0x5f13c0 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x3e, 4) | inferred |
| 135 | 0x5f13c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | inferred |
| 136 | 0x5f13c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | inferred |
| 137 | 0x5f13c0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x3e, 4) | inferred |
| 138 | 0x5f13c0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | inferred |
| 139 | 0x5f13c0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x3e, 4) | inferred |
| 140 | 0x5f13c0 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x3e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x3e, 4) | inferred |
| 141 | 0x5f13c0 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x3e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x3e, 4) | inferred |
| 142 | 0x5f13c0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x3e, 4) | inferred |
| 143 | 0x5f13c0 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x3e, 4) | inferred |
| 144 | 0x5f13c0 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x3e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x3e, 4) | inferred |
| 145 | 0x5f13c0 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x3e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x3e, 4) | inferred |
| 146 | 0x5f13c0 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x3e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x3e, 4) | inferred |
| 147 | 0x5f13c0 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x3e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x3e, 4) | inferred |
| 148 | 0x5f13c0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3e, 4) | inferred |
| 149 | 0x5f13c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 150 | 0x5f13c8 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x42, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x42, 4) | inferred |
| 151 | 0x5f13c8 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x42, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x42, 4) | inferred |
| 152 | 0x5f13c8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x42, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x42, 4) | inferred |
| 153 | 0x5f13c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x42, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x42, 4) | inferred |
| 154 | 0x5f13c8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x42, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x42, 4) | inferred |
| 155 | 0x5f13c8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x42, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x42, 4) | inferred |
| 156 | 0x5f13c8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x42, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x42, 4) | inferred |
| 157 | 0x5f13c8 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x42, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x42, 4) | inferred |
| 158 | 0x5f13c8 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x42, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x42, 4) | inferred |
| 159 | 0x5f13c8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x42, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x42, 4) | inferred |
| 160 | 0x5f13c8 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x42, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x42, 4) | inferred |
| 161 | 0x5f13c8 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x42, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x42, 4) | inferred |
| 162 | 0x5f13c8 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x42, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x42, 4) | inferred |
| 163 | 0x5f13c8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x42, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x42, 4) | inferred |
| 164 | 0x5f13c8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x42, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x42, 4) | inferred |
| 165 | 0x5f13c8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x42, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x42, 4) | inferred |
| 166 | 0x5f13c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x5f13cc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 168 | 0x5f13cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x5f13d0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 170 | 0x5f13d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 171 | 0x5f13d4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 172 | 0x5f13d4 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x4a, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x4a, 4) | inferred |
| 173 | 0x5f13d4 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x4a, 4) | inferred |
| 174 | 0x5f13d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4a, 4) | inferred |
| 175 | 0x5f13d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x4a, 4) | inferred |
| 176 | 0x5f13d4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x4a, 4) | inferred |
| 177 | 0x5f13d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | inferred |
| 178 | 0x5f13d4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x4a, 4) | inferred |
| 179 | 0x5f13d4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x4a, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x4a, 4) | inferred |
| 180 | 0x5f13d4 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x4a, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x4a, 4) | inferred |
| 181 | 0x5f13d4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x4a, 4) | inferred |
| 182 | 0x5f13d4 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x4a, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x4a, 4) | inferred |
| 183 | 0x5f13d4 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x4a, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x4a, 4) | inferred |
| 184 | 0x5f13d4 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x4a, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x4a, 4) | inferred |
| 185 | 0x5f13d4 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x4a, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x4a, 4) | inferred |
| 186 | 0x5f13d4 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x4a, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x4a, 4) | inferred |
| 187 | 0x5f13d4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x4a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x4a, 4) | inferred |
| 188 | 0x5f13d8 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 189 | 0x5f13dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x5f13dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x5f13dc | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 192 | 0x5f13dc | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 193 | 0x5f13dc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 194 | 0x5f13dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 195 | 0x5f13dc | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 196 | 0x5f13dc | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 197 | 0x5f13dc | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 198 | 0x5f13dc | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 199 | 0x5f13dc | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 200 | 0x5f13dc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 201 | 0x5f13dc | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 202 | 0x5f13dc | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 203 | 0x5f13dc | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 204 | 0x5f13dc | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 205 | 0x5f13dc | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 206 | 0x5f13dc | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 207 | 0x5f13dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 208 | 0x5f13e0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 209 | 0x5f13e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x5f13e4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 211 | 0x5f13e8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 212 | 0x5f13e8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 213 | 0x5f13e8 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x5b, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x5b, 4) | inferred |
| 214 | 0x5f13e8 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x5b, 4) | inferred |
| 215 | 0x5f13e8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5b, 4) | inferred |
| 216 | 0x5f13e8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5b, 4) | inferred |
| 217 | 0x5f13e8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x5b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x5b, 4) | inferred |
| 218 | 0x5f13e8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5b, 4) | inferred |
| 219 | 0x5f13e8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x5b, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x5b, 4) | inferred |
| 220 | 0x5f13e8 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x5b, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x5b, 4) | inferred |
| 221 | 0x5f13e8 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x5b, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x5b, 4) | inferred |
| 222 | 0x5f13e8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5b, 4) | inferred |
| 223 | 0x5f13e8 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x5b, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x5b, 4) | inferred |
| 224 | 0x5f13e8 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x5b, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x5b, 4) | inferred |
| 225 | 0x5f13e8 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x5b, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x5b, 4) | inferred |
| 226 | 0x5f13e8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x5b, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x5b, 4) | inferred |
| 227 | 0x5f13e8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x5b, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x5b, 4) | inferred |
| 228 | 0x5f13e8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x5b, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x5b, 4) | inferred |
| 229 | 0x5f13ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x5f13ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 231 | 0x5f13f0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 232 | 0x5f13f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x5f13f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 234 | 0x5f13f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 235 | 0x5f13f8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 236 | 0x5f13f8 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x6b, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x6b, 4) | inferred |
| 237 | 0x5f13f8 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x6b, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x6b, 4) | inferred |
| 238 | 0x5f13f8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6b, 4) | inferred |
| 239 | 0x5f13f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6b, 4) | inferred |
| 240 | 0x5f13f8 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x6b, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x6b, 4) | inferred |
| 241 | 0x5f13f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6b, 4) | inferred |
| 242 | 0x5f13f8 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x6b, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x6b, 4) | inferred |
| 243 | 0x5f13f8 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x6b, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x6b, 4) | inferred |
| 244 | 0x5f13f8 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x6b, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x6b, 4) | inferred |
| 245 | 0x5f13f8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x6b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x6b, 4) | inferred |
| 246 | 0x5f13f8 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x6b, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x6b, 4) | inferred |
| 247 | 0x5f13f8 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x6b, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x6b, 4) | inferred |
| 248 | 0x5f13f8 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x6b, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x6b, 4) | inferred |
| 249 | 0x5f13f8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x6b, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x6b, 4) | inferred |
| 250 | 0x5f13f8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x6b, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x6b, 4) | inferred |
| 251 | 0x5f13f8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x6b, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x6b, 4) | inferred |
| 252 | 0x5f13fc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 253 | 0x5f1400 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x124f8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x124f8, 8) | inferred |
| 254 | 0x5f1404 | if ((register, 0x108, 1)) goto (ram, 0x5f13dc, 1) |  | (ram, 0x5f13dc, 1), (register, 0x108, 1) | inferred |
| 255 | 0x5f1418 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 256 | 0x5f1418 | (ram, 0xcc3ba0, 8) = indirect((unique, 0x10000749, 8), (const, 0x85, 4)) | (ram, 0xcc3ba0, 8) | (unique, 0x10000749, 8), (const, 0x85, 4) | inferred |
| 257 | 0x5f1418 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x85, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x85, 4) | inferred |
| 258 | 0x5f1418 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x85, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x85, 4) | inferred |
| 259 | 0x5f1418 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x85, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x85, 4) | inferred |
| 260 | 0x5f1418 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x85, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x85, 4) | inferred |
| 261 | 0x5f1418 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x85, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x85, 4) | inferred |
| 262 | 0x5f1418 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x85, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x85, 4) | inferred |
| 263 | 0x5f1418 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x85, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x85, 4) | inferred |
| 264 | 0x5f1418 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x85, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x85, 4) | inferred |
| 265 | 0x5f1418 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x85, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x85, 4) | inferred |
| 266 | 0x5f1418 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x85, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x85, 4) | inferred |
| 267 | 0x5f1418 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x85, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x85, 4) | inferred |
| 268 | 0x5f1418 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x85, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x85, 4) | inferred |
| 269 | 0x5f1418 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x85, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x85, 4) | inferred |
| 270 | 0x5f1418 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x85, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x85, 4) | inferred |
| 271 | 0x5f1418 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x85, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x85, 4) | inferred |
| 272 | 0x5f1418 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x85, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x85, 4) | inferred |
| 273 | 0x5f1418 | (unique, 0x10000749, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000749, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x5f1428 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x23280, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x23280, 8) | inferred |
| 275 | 0x5f1428 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x8c, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x8c, 4) | inferred |
| 276 | 0x5f1428 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x8c, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x8c, 4) | inferred |
| 277 | 0x5f1428 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x8c, 4) | inferred |
| 278 | 0x5f1428 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | inferred |
| 279 | 0x5f1428 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8c, 4) | inferred |
| 280 | 0x5f1428 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x8c, 4) | inferred |
| 281 | 0x5f1428 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8c, 4) | inferred |
| 282 | 0x5f1428 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x8c, 4) | inferred |
| 283 | 0x5f1428 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x8c, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x8c, 4) | inferred |
| 284 | 0x5f1428 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x8c, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x8c, 4) | inferred |
| 285 | 0x5f1428 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | inferred |
| 286 | 0x5f1428 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x8c, 4) | inferred |
| 287 | 0x5f1428 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x8c, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x8c, 4) | inferred |
| 288 | 0x5f1428 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x8c, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x8c, 4) | inferred |
| 289 | 0x5f1428 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x8c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x8c, 4) | inferred |
| 290 | 0x5f1428 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x8c, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x8c, 4) | inferred |
| 291 | 0x5f1428 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x8c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x8c, 4) | inferred |
| 292 | 0x5f142c | *((unique, 0x100002c9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4000, 8) | exact |
| 293 | 0x5f142c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x8e, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x8e, 4) | inferred |
| 294 | 0x5f142c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x8e, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x8e, 4) | inferred |
| 295 | 0x5f142c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x8e, 4) | inferred |
| 296 | 0x5f142c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8e, 4) | inferred |
| 297 | 0x5f142c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x8e, 4) | inferred |
| 298 | 0x5f142c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x8e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x8e, 4) | inferred |
| 299 | 0x5f142c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x8e, 4) | inferred |
| 300 | 0x5f142c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x8e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x8e, 4) | inferred |
| 301 | 0x5f142c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x8e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x8e, 4) | inferred |
| 302 | 0x5f142c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x8e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x8e, 4) | inferred |
| 303 | 0x5f142c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | inferred |
| 304 | 0x5f142c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x8e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x8e, 4) | inferred |
| 305 | 0x5f142c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x8e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x8e, 4) | inferred |
| 306 | 0x5f142c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x8e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x8e, 4) | inferred |
| 307 | 0x5f142c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x8e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x8e, 4) | inferred |
| 308 | 0x5f142c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x8e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x8e, 4) | inferred |
| 309 | 0x5f142c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x8e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x8e, 4) | inferred |
| 310 | 0x5f142c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x5f1438 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1770, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1770, 8) | inferred |
| 312 | 0x5f1438 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x92, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x92, 4) | inferred |
| 313 | 0x5f1438 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x92, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x92, 4) | inferred |
| 314 | 0x5f1438 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x92, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x92, 4) | inferred |
| 315 | 0x5f1438 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x92, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x92, 4) | inferred |
| 316 | 0x5f1438 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x92, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x92, 4) | inferred |
| 317 | 0x5f1438 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x92, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x92, 4) | inferred |
| 318 | 0x5f1438 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x92, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x92, 4) | inferred |
| 319 | 0x5f1438 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x92, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x92, 4) | inferred |
| 320 | 0x5f1438 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x92, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x92, 4) | inferred |
| 321 | 0x5f1438 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x92, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x92, 4) | inferred |
| 322 | 0x5f1438 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 323 | 0x5f1438 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x92, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x92, 4) | inferred |
| 324 | 0x5f1438 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x92, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x92, 4) | inferred |
| 325 | 0x5f1438 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x92, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x92, 4) | inferred |
| 326 | 0x5f1438 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x92, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x92, 4) | inferred |
| 327 | 0x5f1438 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x92, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x92, 4) | inferred |
| 328 | 0x5f1438 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x92, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x92, 4) | inferred |
| 329 | 0x5f143c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 330 | 0x5f143c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x5f1448 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 332 | 0x5f1448 | *((unique, 0x100005c9, 8)) = (const, 0x1770, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c9, 8), (const, 0x1770, 4) | exact |
| 333 | 0x5f1448 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x9c, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x9c, 4) | inferred |
| 334 | 0x5f1448 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x9e, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x9e, 4) | inferred |
| 335 | 0x5f1448 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x9c, 4) | inferred |
| 336 | 0x5f1448 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x9e, 4) | inferred |
| 337 | 0x5f1448 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9c, 4) | inferred |
| 338 | 0x5f1448 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | inferred |
| 339 | 0x5f1448 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9c, 4) | inferred |
| 340 | 0x5f1448 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9e, 4) | inferred |
| 341 | 0x5f1448 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x9c, 4) | inferred |
| 342 | 0x5f1448 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x9e, 4) | inferred |
| 343 | 0x5f1448 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9c, 4) | inferred |
| 344 | 0x5f1448 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9e, 4) | inferred |
| 345 | 0x5f1448 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x9c, 4) | inferred |
| 346 | 0x5f1448 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x9e, 4) | inferred |
| 347 | 0x5f1448 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x9c, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x9c, 4) | inferred |
| 348 | 0x5f1448 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x9e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x9e, 4) | inferred |
| 349 | 0x5f1448 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x9c, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x9c, 4) | inferred |
| 350 | 0x5f1448 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x9e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x9e, 4) | inferred |
| 351 | 0x5f1448 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9c, 4) | inferred |
| 352 | 0x5f1448 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | inferred |
| 353 | 0x5f1448 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x9c, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x9c, 4) | inferred |
| 354 | 0x5f1448 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x9e, 4) | inferred |
| 355 | 0x5f1448 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x9c, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x9c, 4) | inferred |
| 356 | 0x5f1448 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x9e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x9e, 4) | inferred |
| 357 | 0x5f1448 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x9c, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x9c, 4) | inferred |
| 358 | 0x5f1448 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x9e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x9e, 4) | inferred |
| 359 | 0x5f1448 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x9c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x9c, 4) | inferred |
| 360 | 0x5f1448 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x9e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x9e, 4) | inferred |
| 361 | 0x5f1448 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x9c, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x9c, 4) | inferred |
| 362 | 0x5f1448 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x9e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x9e, 4) | inferred |
| 363 | 0x5f1448 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x9c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x9c, 4) | inferred |
| 364 | 0x5f1448 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x9e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x9e, 4) | inferred |
| 365 | 0x5f1448 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 366 | 0x5f1448 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 367 | 0x5f1448 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 368 | 0x5f1448 | *((unique, 0x100005d1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d1, 8), (const, 0xffffffff, 4) | exact |
| 369 | 0x5f144c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 370 | 0x5f1454 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 371 | 0x5f1454 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 372 | 0x5f1454 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xa4, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xa4, 4) | inferred |
| 373 | 0x5f1454 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xa4, 4) | inferred |
| 374 | 0x5f1454 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa4, 4) | inferred |
| 375 | 0x5f1454 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa4, 4) | inferred |
| 376 | 0x5f1454 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa4, 4) | inferred |
| 377 | 0x5f1454 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa4, 4) | inferred |
| 378 | 0x5f1454 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xa4, 4) | inferred |
| 379 | 0x5f1454 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xa4, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xa4, 4) | inferred |
| 380 | 0x5f1454 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xa4, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xa4, 4) | inferred |
| 381 | 0x5f1454 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa4, 4) | inferred |
| 382 | 0x5f1454 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xa4, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xa4, 4) | inferred |
| 383 | 0x5f1454 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xa4, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xa4, 4) | inferred |
| 384 | 0x5f1454 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xa4, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xa4, 4) | inferred |
| 385 | 0x5f1454 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xa4, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xa4, 4) | inferred |
| 386 | 0x5f1454 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xa4, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xa4, 4) | inferred |
| 387 | 0x5f1454 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xa4, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xa4, 4) | inferred |
| 388 | 0x5f145c | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 389 | 0x5f145c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xa8, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xa8, 4) | inferred |
| 390 | 0x5f145c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xa8, 4) | inferred |
| 391 | 0x5f145c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa8, 4) | inferred |
| 392 | 0x5f145c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa8, 4) | inferred |
| 393 | 0x5f145c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa8, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa8, 4) | inferred |
| 394 | 0x5f145c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa8, 4) | inferred |
| 395 | 0x5f145c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xa8, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xa8, 4) | inferred |
| 396 | 0x5f145c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xa8, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xa8, 4) | inferred |
| 397 | 0x5f145c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xa8, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xa8, 4) | inferred |
| 398 | 0x5f145c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 399 | 0x5f145c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xa8, 4) | inferred |
| 400 | 0x5f145c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xa8, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xa8, 4) | inferred |
| 401 | 0x5f145c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xa8, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xa8, 4) | inferred |
| 402 | 0x5f145c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xa8, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xa8, 4) | inferred |
| 403 | 0x5f145c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xa8, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xa8, 4) | inferred |
| 404 | 0x5f145c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xa8, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xa8, 4) | inferred |
| 405 | 0x5f1464 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 406 | 0x5f1464 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xac, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xac, 4) | inferred |
| 407 | 0x5f1464 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xac, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xac, 4) | inferred |
| 408 | 0x5f1464 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xac, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xac, 4) | inferred |
| 409 | 0x5f1464 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xac, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xac, 4) | inferred |
| 410 | 0x5f1464 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xac, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xac, 4) | inferred |
| 411 | 0x5f1464 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xac, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xac, 4) | inferred |
| 412 | 0x5f1464 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xac, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xac, 4) | inferred |
| 413 | 0x5f1464 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xac, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xac, 4) | inferred |
| 414 | 0x5f1464 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xac, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xac, 4) | inferred |
| 415 | 0x5f1464 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xac, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xac, 4) | inferred |
| 416 | 0x5f1464 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xac, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xac, 4) | inferred |
| 417 | 0x5f1464 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xac, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xac, 4) | inferred |
| 418 | 0x5f1464 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xac, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xac, 4) | inferred |
| 419 | 0x5f1464 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xac, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xac, 4) | inferred |
| 420 | 0x5f1464 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xac, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xac, 4) | inferred |
| 421 | 0x5f1464 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xac, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xac, 4) | inferred |
| 422 | 0x5f1464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 423 | 0x5f1468 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 424 | 0x5f1468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 425 | 0x5f146c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 426 | 0x5f1470 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 427 | 0x5f1470 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 428 | 0x5f1470 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xb4, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xb4, 4) | inferred |
| 429 | 0x5f1470 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xb4, 4) | inferred |
| 430 | 0x5f1470 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 431 | 0x5f1470 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb4, 4) | inferred |
| 432 | 0x5f1470 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xb4, 4) | inferred |
| 433 | 0x5f1470 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | inferred |
| 434 | 0x5f1470 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xb4, 4) | inferred |
| 435 | 0x5f1470 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xb4, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xb4, 4) | inferred |
| 436 | 0x5f1470 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xb4, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xb4, 4) | inferred |
| 437 | 0x5f1470 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb4, 4) | inferred |
| 438 | 0x5f1470 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xb4, 4) | inferred |
| 439 | 0x5f1470 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xb4, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xb4, 4) | inferred |
| 440 | 0x5f1470 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xb4, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xb4, 4) | inferred |
| 441 | 0x5f1470 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xb4, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xb4, 4) | inferred |
| 442 | 0x5f1470 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xb4, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xb4, 4) | inferred |
| 443 | 0x5f1470 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xb4, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xb4, 4) | inferred |
| 444 | 0x5f1474 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 445 | 0x5f1478 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x5f1478 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 447 | 0x5f1478 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 448 | 0x5f1478 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 449 | 0x5f1478 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 450 | 0x5f1478 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 451 | 0x5f1478 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 452 | 0x5f1478 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 453 | 0x5f1478 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 454 | 0x5f1478 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 455 | 0x5f1478 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 456 | 0x5f1478 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 457 | 0x5f1478 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 458 | 0x5f1478 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 459 | 0x5f1478 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 460 | 0x5f1478 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 461 | 0x5f1478 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 462 | 0x5f1478 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 463 | 0x5f1478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 464 | 0x5f147c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |

---

[Next part →](CPools_Initialise_0x5f1364_2.md)