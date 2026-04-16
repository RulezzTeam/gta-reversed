_Part 1 of 2_ | [Next part](CPools_ShutDown_0x5f1d44_2.md)

---

# Function: `ShutDown`

> **Qualified Name:** `CPools::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1d44` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPools` |
| **Class** | `CPools` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 382 |
| **Body Range** | `0x5f1d44` .. `0x5f233b` |

## Function Metadata

**Comment:**

Pools.cpp:125
DWARF DIE: a5cc27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f1d44
 * Qualified namespace: CPools
 * Class / struct (namespace): CPools
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CPatrolRoutePool * | CPatrolRoutePool
 * TYPE: CNodeRoutePool * | CNodeRoutePool
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: CPedIntelligencePool * | CPedIntelligencePool
 * TYPE: CPedAttractorPool * | CPedAttractorPool
 * TYPE: CPtrNodeSingleLinkPool * | CPtrNodeSingleLinkPool
 * TYPE: CPtrNodeDoubleLinkPool * | CPtrNodeDoubleLinkPool
 * TYPE: CEntryInfoNodePool * | CEntryInfoNodePool
 * TYPE: CPedPool * | CPedPool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: CColModelPool * | CColModelPool
 * TYPE: CTaskPool * | CTaskPool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPointRoutePool * | CPointRoutePool
 */

/* Pools.cpp:125
   DWARF DIE: a5cc27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPools::ShutDown(void)

{
  CPtrNodeSingleLinkPool *pCVar1;
  CPtrNodeDoubleLinkPool *pCVar2;
  CEntryInfoNodePool *pCVar3;
  CPedPool *pCVar4;
  CVehiclePool *pCVar5;
  CBuildingPool *pCVar6;
  CObjectPool *pCVar7;
  CDummyPool *pCVar8;
  CColModelPool *pCVar9;
  CTaskPool *pCVar10;
  CEventPool *pCVar11;
  CPointRoutePool *pCVar12;
  CPatrolRoutePool *pCVar13;
  CNodeRoutePool *pCVar14;
  CTaskAllocatorPool *pCVar15;
  CPedIntelligencePool *pCVar16;
  CPedAttractorPool *pCVar17;
  
                    /* Unresolved local var: int32 spaces@[???] */
  pCVar1 = ms_pPtrNodeSingleLinkPool;
  if (ms_pPtrNodeSingleLinkPool != (CPtrNodeSingleLinkPool *)0x0) {
                    /* Unresolved local var: int32 nNoOfUsedSpaces@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline void ~CPool(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this)
                       Begin: inline void Flush(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this) */
    if (0 < ms_pPtrNodeSingleLinkPool->m_nSize) {
      if (ms_pPtrNodeSingleLinkPool->m_bOwnsArrays != false) {
        if (ms_pPtrNodeSingleLinkPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPtrNodeSingleLinkPool->m_aStorage);
        }
        if (pCVar1->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar1->m_aFlags);
        }
      }
      pCVar1->m_aStorage = (StorageType *)0x0;
      pCVar1->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar1);
  }
  pCVar2 = ms_pPtrNodeDoubleLinkPool;
  if (ms_pPtrNodeDoubleLinkPool != (CPtrNodeDoubleLinkPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this)
                       Begin: inline void Flush(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this) */
    if (0 < ms_pPtrNodeDoubleLinkPool->m_nSize) {
      if (ms_pPtrNodeDoubleLinkPool->m_bOwnsArrays != false) {
        if (ms_pPtrNodeDoubleLinkPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPtrNodeDoubleLinkPool->m_aStorage);
        }
        if (pCVar2->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar2->m_aFlags);
        }
      }
      pCVar2->m_aStorage = (StorageType *)0x0;
      pCVar2->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar2);
  }
  pCVar3 = ms_pEntryInfoNodePool;
  if (ms_pEntryInfoNodePool != (CEntryInfoNodePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CEntryInfoNode,_CEntryInfoNode> * this)
                       Begin: inline void Flush(CPool<CEntryInfoNode,_CEntryInfoNode> * this) */
    if (0 < ms_pEntryInfoNodePool->m_nSize) {
      if (ms_pEntryInfoNodePool->m_bOwnsArrays != false) {
        if (ms_pEntryInfoNodePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pEntryInfoNodePool->m_aStorage);
        }
        if (pCVar3->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar3->m_aFlags);
        }
      }
      pCVar3->m_aStorage = (StorageType *)0x0;
      pCVar3->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar3);
  }
  pCVar4 = ms_pPedPool;
  if (ms_pPedPool != (CPedPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CPed,_CCopPed> * this)
                       Begin: inline void Flush(CPool<CPed,_CCopPed> * this) */
    if (0 < ms_pPedPool->m_nSize) {
      if (ms_pPedPool->m_bOwnsArrays != false) {
        if (ms_pPedPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPedPool->m_aStorage);
        }
        if (pCVar4->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar4->m_aFlags);
        }
      }
      pCVar4->m_aStorage = (StorageType *)0x0;
      pCVar4->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar4);
  }
  pCVar5 = ms_pVehiclePool;
  if (ms_pVehiclePool != (CVehiclePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CVehicle,_CPlane> * this)
                       Begin: inline void Flush(CPool<CVehicle,_CPlane> * this) */
    if (0 < ms_pVehiclePool->m_nSize) {
      if (ms_pVehiclePool->m_bOwnsArrays != false) {
        if (ms_pVehiclePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pVehiclePool->m_aStorage);
        }
        if (pCVar5->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar5->m_aFlags);
        }
      }
      pCVar5->m_aStorage = (StorageType *)0x0;
      pCVar5->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar5);
  }
  pCVar6 = ms_pBuildingPool;
  if (ms_pBuildingPool != (CBuildingPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CBuilding,_CBuilding> * this)
                       Begin: inline void Flush(CPool<CBuilding,_CBuilding> * this) */
    if (0 < ms_pBuildingPool->m_nSize) {
      if (ms_pBuildingPool->m_bOwnsArrays != false) {
        if (ms_pBuildingPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pBuildingPool->m_aStorage);
        }
        if (pCVar6->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar6->m_aFlags);
        }
      }
      pCVar6->m_aStorage = (StorageType *)0x0;
      pCVar6->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar6);
  }
  pCVar7 = ms_pObjectPool;
  if (ms_pObjectPool != (CObjectPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CObject,_CCutsceneObject> * this)
                       Begin: inline void Flush(CPool<CObject,_CCutsceneObject> * this) */
    if (0 < ms_pObjectPool->m_nSize) {
      if (ms_pObjectPool->m_bOwnsArrays != false) {
        if (ms_pObjectPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pObjectPool->m_aStorage);
        }
        if (pCVar7->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar7->m_aFlags);
        }
      }
      pCVar7->m_aStorage = (StorageType *)0x0;
      pCVar7->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar7);
  }
  pCVar8 = ms_pDummyPool;
  if (ms_pDummyPool != (CDummyPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CDummy,_CDummy> * this)
                       Begin: inline void Flush(CPool<CDummy,_CDummy> * this) */
    if (0 < ms_pDummyPool->m_nSize) {
      if (ms_pDummyPool->m_bOwnsArrays != false) {
        if (ms_pDummyPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pDummyPool->m_aStorage);
        }
        if (pCVar8->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar8->m_aFlags);
        }
      }
      pCVar8->m_aStorage = (StorageType *)0x0;
      pCVar8->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar8);
  }
  pCVar9 = ms_pColModelPool;
  if (ms_pColModelPool != (CColModelPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CColModel,_CColModel> * this)
                       Begin: inline void Flush(CPool<CColModel,_CColModel> * this) */
    if (0 < ms_pColModelPool->m_nSize) {
      if (ms_pColModelPool->m_bOwnsArrays != false) {
        if (ms_pColModelPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pColModelPool->m_aStorage);
        }
        if (pCVar9->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar9->m_aFlags);
        }
      }
      pCVar9->m_aStorage = (StorageType *)0x0;
      pCVar9->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar9);
  }
  pCVar10 = ms_pTaskPool;
  if (ms_pTaskPool != (CTaskPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CTask,_char_[168]> * this)
                       Begin: inline void Flush(CPool<CTask,_char_[168]> * this) */
    if (0 < ms_pTaskPool->m_nSize) {
      if (ms_pTaskPool->m_bOwnsArrays != false) {
        if (ms_pTaskPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pTaskPool->m_aStorage);
        }
        if (pCVar10->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar10->m_aFlags);
        }
      }
      pCVar10->m_aStorage = (StorageType *)0x0;
      pCVar10->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar10);
  }
  pCVar11 = ms_pEventPool;
  if (ms_pEventPool != (CEventPool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CEvent,_char_[88]> * this)
                       Begin: inline void Flush(CPool<CEvent,_char_[88]> * this) */
    if (0 < ms_pEventPool->m_nSize) {
      if (ms_pEventPool->m_bOwnsArrays != false) {
        if (ms_pEventPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pEventPool->m_aStorage);
        }
        if (pCVar11->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar11->m_aFlags);
        }
      }
      pCVar11->m_aStorage = (StorageType *)0x0;
      pCVar11->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar11);
  }
  pCVar12 = ms_pPointRoutePool;
  if (ms_pPointRoutePool != (CPointRoutePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CPointRoute,_CPointRoute> * this)
                       Begin: inline void Flush(CPool<CPointRoute,_CPointRoute> * this) */
    if (0 < ms_pPointRoutePool->m_nSize) {
      if (ms_pPointRoutePool->m_bOwnsArrays != false) {
        if (ms_pPointRoutePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPointRoutePool->m_aStorage);
        }
        if (pCVar12->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar12->m_aFlags);
        }
      }
      pCVar12->m_aStorage = (StorageType *)0x0;
      pCVar12->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar12);
  }
  pCVar13 = ms_pPatrolRoutePool;
  if (ms_pPatrolRoutePool != (CPatrolRoutePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CPatrolRoute,_CPatrolRoute> * this)
                       Begin: inline void Flush(CPool<CPatrolRoute,_CPatrolRoute> * this) */
    if (0 < ms_pPatrolRoutePool->m_nSize) {
      if (ms_pPatrolRoutePool->m_bOwnsArrays != false) {
        if (ms_pPatrolRoutePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPatrolRoutePool->m_aStorage);
        }
        if (pCVar13->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar13->m_aFlags);
        }
      }
      pCVar13->m_aStorage = (StorageType *)0x0;
      pCVar13->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar13);
  }
  pCVar14 = ms_pNodeRoutePool;
  if (ms_pNodeRoutePool != (CNodeRoutePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CNodeRoute,_CNodeRoute> * this)
                       Begin: inline void Flush(CPool<CNodeRoute,_CNodeRoute> * this) */
    if (0 < ms_pNodeRoutePool->m_nSize) {
      if (ms_pNodeRoutePool->m_bOwnsArrays != false) {
        if (ms_pNodeRoutePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pNodeRoutePool->m_aStorage);
        }
        if (pCVar14->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar14->m_aFlags);
        }
      }
      pCVar14->m_aStorage = (StorageType *)0x0;
      pCVar14->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar14);
  }
  pCVar15 = ms_pTaskAllocatorPool;
  if (ms_pTaskAllocatorPool != (CTaskAllocatorPool *)0x0) {
                    /* Begin: inline void
                       ~CPool(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this)
                       Begin: inline void
                       Flush(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this) */
    if (0 < ms_pTaskAllocatorPool->m_nSize) {
      if (ms_pTaskAllocatorPool->m_bOwnsArrays != false) {
        if (ms_pTaskAllocatorPool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pTaskAllocatorPool->m_aStorage);
        }
        if (pCVar15->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar15->m_aFlags);
        }
      }
      pCVar15->m_aStorage = (StorageType *)0x0;
      pCVar15->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar15);
  }
  pCVar16 = ms_pPedIntelligencePool;
  if (ms_pPedIntelligencePool != (CPedIntelligencePool *)0x0) {
                    /* Begin: inline void ~CPool(CPool<CPedIntelligence,_CPedIntelligence> * this)
                       Begin: inline void Flush(CPool<CPedIntelligence,_CPedIntelligence> * this) */
    if (0 < ms_pPedIntelligencePool->m_nSize) {
      if (ms_pPedIntelligencePool->m_bOwnsArrays != false) {
        if (ms_pPedIntelligencePool->m_aStorage != (StorageType *)0x0) {
          operator_delete__(ms_pPedIntelligencePool->m_aStorage);
        }
        if (pCVar16->m_aFlags != (uint8 *)0x0) {
          operator_delete__(pCVar16->m_aFlags);
        }
      }
      pCVar16->m_aStorage = (StorageType *)0x0;
      pCVar16->m_aFlags = (uint8 *)0x0;
    }
    operator_delete(pCVar16);
  }
  pCVar17 = ms_pPedAttractorPool;
  if (ms_pPedAttractorPool == (CPedAttractorPool *)0x0) {
    return;
  }
                    /* Begin: inline void ~CPool(CPool<CPedAttractor,_char_[236]> * this)
                       Begin: inline void Flush(CPool<CPedAttractor,_char_[236]> * this) */
  if (0 < ms_pPedAttractorPool->m_nSize) {
    if (ms_pPedAttractorPool->m_bOwnsArrays != false) {
      if (ms_pPedAttractorPool->m_aStorage != (StorageType *)0x0) {
        operator_delete__(ms_pPedAttractorPool->m_aStorage);
      }
      if (pCVar17->m_aFlags != (uint8 *)0x0) {
        operator_delete__(pCVar17->m_aFlags);
      }
    }
    pCVar17->m_aStorage = (StorageType *)0x0;
    pCVar17->m_aFlags = (uint8 *)0x0;
  }
  operator_delete(pCVar17);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f1d44` | **COPY** | `(unique, 0x10000595, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f1d5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3ba0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5f1d5c` | **CBRANCH** | `` | `(ram, 0x5f1da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5f1d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5f1d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f1d68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x5f1d68` | **CBRANCH** | `` | `(ram, 0x5f1da0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f1d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5f1d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f1d70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5f1d70` | **CBRANCH** | `` | `(ram, 0x5f1d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f1d74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 12 | `0x5f1d74` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f1d78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5f1d78` | **CBRANCH** | `` | `(ram, 0x5f1d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f1d7c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f1d7c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5f1d80` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5f1d84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 51 | `0x5f1d84` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f1d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5f1d88` | **CBRANCH** | `` | `(ram, 0x5f1d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5f1d8c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f1d8c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f1d90` | **BRANCH** | `` | `(ram, 0x5f1d98, 1)` | Unconditional jump to target address |
| 73 | `0x5f1d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5f1d98` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f1d98` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5f1d98` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000595, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f1d98` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f1d9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f1d9c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f1da0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f1da4` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000595, 8)` | Direct function call |
| 146 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f1da4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5f1da8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5f1da8` | **COPY** | `(unique, 0x1000059d, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 181 | `0x5f1db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3ba8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x5f1db4` | **CBRANCH** | `` | `(ram, 0x5f1e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5f1db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x5f1db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f1dc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 186 | `0x5f1dc0` | **CBRANCH** | `` | `(ram, 0x5f1df8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5f1dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x5f1dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5f1dc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x5f1dc8` | **CBRANCH** | `` | `(ram, 0x5f1dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5f1dcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 192 | `0x5f1dcc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5f1dd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x5f1dd0` | **CBRANCH** | `` | `(ram, 0x5f1dd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5f1dd4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f1dd4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5f1dd8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5f1ddc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 231 | `0x5f1ddc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000059d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5f1de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x5f1de0` | **CBRANCH** | `` | `(ram, 0x5f1df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5f1de4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f1de4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5f1de8` | **BRANCH** | `` | `(ram, 0x5f1df0, 1)` | Unconditional jump to target address |
| 253 | `0x5f1df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 8)` | Store value to memory address |
| 254 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5f1df0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5f1df0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5f1df0` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5f1df0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000059d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5f1df4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 291 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5f1df4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5f1df8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5f1dfc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000059d, 8)` | Direct function call |
| 326 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f1dfc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5f1e00` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5f1e00` | **COPY** | `(unique, 0x100005a5, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 361 | `0x5f1e0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x5f1e0c` | **CBRANCH** | `` | `(ram, 0x5f1e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5f1e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x5f1e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5f1e18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 366 | `0x5f1e18` | **CBRANCH** | `` | `(ram, 0x5f1e50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 367 | `0x5f1e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x5f1e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5f1e20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 370 | `0x5f1e20` | **CBRANCH** | `` | `(ram, 0x5f1e44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5f1e24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 372 | `0x5f1e24` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5f1e28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 374 | `0x5f1e28` | **CBRANCH** | `` | `(ram, 0x5f1e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 375 | `0x5f1e2c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f1e2c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5f1e30` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5f1e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 411 | `0x5f1e34` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5f1e38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x5f1e38` | **CBRANCH** | `` | `(ram, 0x5f1e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5f1e3c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 415 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5f1e3c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5f1e40` | **BRANCH** | `` | `(ram, 0x5f1e48, 1)` | Unconditional jump to target address |
| 433 | `0x5f1e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 8)` | Store value to memory address |
| 434 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5f1e48` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5f1e48` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5f1e48` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100005a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5f1e48` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5f1e4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 471 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5f1e4c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5f1e50` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5f1e54` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005a5, 8)` | Direct function call |
| 506 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5f1e54` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5f1e58` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5f1e58` | **COPY** | `(unique, 0x100005ad, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 541 | `0x5f1e64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x5f1e64` | **CBRANCH** | `` | `(ram, 0x5f1eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x5f1e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x5f1e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5f1e70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 546 | `0x5f1e70` | **CBRANCH** | `` | `(ram, 0x5f1ea8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 547 | `0x5f1e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 548 | `0x5f1e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5f1e78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 550 | `0x5f1e78` | **CBRANCH** | `` | `(ram, 0x5f1e9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x5f1e7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 552 | `0x5f1e7c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5f1e80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 554 | `0x5f1e80` | **CBRANCH** | `` | `(ram, 0x5f1e88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 555 | `0x5f1e84` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 556 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5f1e84` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5f1e88` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5f1e8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 591 | `0x5f1e8c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5f1e90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 593 | `0x5f1e90` | **CBRANCH** | `` | `(ram, 0x5f1ea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5f1e94` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 595 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5f1e94` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5f1e98` | **BRANCH** | `` | `(ram, 0x5f1ea0, 1)` | Unconditional jump to target address |
| 613 | `0x5f1ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 8)` | Store value to memory address |
| 614 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5f1ea0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5f1ea0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5f1ea0` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5f1ea0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5f1ea4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 651 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5f1ea4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5f1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5f1eac` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005ad, 8)` | Direct function call |
| 686 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5f1eac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x5f1eb0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x5f1eb0` | **COPY** | `(unique, 0x100005b5, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 721 | `0x5f1ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 722 | `0x5f1ebc` | **CBRANCH** | `` | `(ram, 0x5f1f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5f1ec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x5f1ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5f1ec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 726 | `0x5f1ec8` | **CBRANCH** | `` | `(ram, 0x5f1f00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 727 | `0x5f1ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 728 | `0x5f1ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5f1ed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 730 | `0x5f1ed0` | **CBRANCH** | `` | `(ram, 0x5f1ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x5f1ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 732 | `0x5f1ed4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5f1ed8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 734 | `0x5f1ed8` | **CBRANCH** | `` | `(ram, 0x5f1ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 735 | `0x5f1edc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 736 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5f1edc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5f1ee0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5f1ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 771 | `0x5f1ee4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5f1ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 773 | `0x5f1ee8` | **CBRANCH** | `` | `(ram, 0x5f1ef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 774 | `0x5f1eec` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 775 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5f1eec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5f1ef0` | **BRANCH** | `` | `(ram, 0x5f1ef8, 1)` | Unconditional jump to target address |
| 793 | `0x5f1ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 8)` | Store value to memory address |
| 794 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5f1ef8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5f1ef8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5f1ef8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5f1ef8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5f1efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 831 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5f1efc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5f1f00` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5f1f04` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005b5, 8)` | Direct function call |
| 866 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5f1f04` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5f1f08` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5f1f08` | **COPY** | `(unique, 0x100005bd, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 901 | `0x5f1f14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 902 | `0x5f1f14` | **CBRANCH** | `` | `(ram, 0x5f1f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 903 | `0x5f1f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 904 | `0x5f1f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5f1f20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 906 | `0x5f1f20` | **CBRANCH** | `` | `(ram, 0x5f1f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 907 | `0x5f1f24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 908 | `0x5f1f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5f1f28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 910 | `0x5f1f28` | **CBRANCH** | `` | `(ram, 0x5f1f4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 911 | `0x5f1f2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 912 | `0x5f1f2c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5f1f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 914 | `0x5f1f30` | **CBRANCH** | `` | `(ram, 0x5f1f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 915 | `0x5f1f34` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 916 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5f1f34` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5f1f38` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5f1f3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 951 | `0x5f1f3c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5f1f40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 953 | `0x5f1f40` | **CBRANCH** | `` | `(ram, 0x5f1f50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 954 | `0x5f1f44` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 955 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5f1f44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5f1f48` | **BRANCH** | `` | `(ram, 0x5f1f50, 1)` | Unconditional jump to target address |
| 973 | `0x5f1f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0x0, 8)` | Store value to memory address |
| 974 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5f1f50` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5f1f50` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5f1f50` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x5f1f50` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5f1f54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1011 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5f1f54` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5f1f58` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x5f1f5c` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005bd, 8)` | Direct function call |
| 1046 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5f1f5c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5f1f60` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5f1f60` | **COPY** | `(unique, 0x100005c5, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1081 | `0x5f1f6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1082 | `0x5f1f6c` | **CBRANCH** | `` | `(ram, 0x5f1fb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5f1f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1084 | `0x5f1f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5f1f78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1086 | `0x5f1f78` | **CBRANCH** | `` | `(ram, 0x5f1fb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x5f1f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1088 | `0x5f1f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5f1f80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1090 | `0x5f1f80` | **CBRANCH** | `` | `(ram, 0x5f1fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x5f1f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 1092 | `0x5f1f84` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5f1f88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1094 | `0x5f1f88` | **CBRANCH** | `` | `(ram, 0x5f1f90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x5f1f8c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1096 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5f1f8c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5f1f90` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5f1f94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1131 | `0x5f1f94` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5f1f98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1133 | `0x5f1f98` | **CBRANCH** | `` | `(ram, 0x5f1fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x5f1f9c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1135 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5f1f9c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5f1fa0` | **BRANCH** | `` | `(ram, 0x5f1fa8, 1)` | Unconditional jump to target address |
| 1153 | `0x5f1fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 8)` | Store value to memory address |
| 1154 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5f1fa8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5f1fa8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5f1fa8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5f1fa8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x5f1fac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1191 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5f1fac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5f1fb0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5f1fb4` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005c5, 8)` | Direct function call |
| 1226 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5f1fb4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5f1fb8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5f1fb8` | **COPY** | `(unique, 0x100005cd, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 1261 | `0x5f1fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1262 | `0x5f1fc4` | **CBRANCH** | `` | `(ram, 0x5f2010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x5f1fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1264 | `0x5f1fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5f1fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1266 | `0x5f1fd0` | **CBRANCH** | `` | `(ram, 0x5f2008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x5f1fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1268 | `0x5f1fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5f1fd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1270 | `0x5f1fd8` | **CBRANCH** | `` | `(ram, 0x5f1ffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x5f1fdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 1272 | `0x5f1fdc` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5f1fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1274 | `0x5f1fe0` | **CBRANCH** | `` | `(ram, 0x5f1fe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x5f1fe4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1276 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5f1fe4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5f1fe8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5f1fec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1311 | `0x5f1fec` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5f1ff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1313 | `0x5f1ff0` | **CBRANCH** | `` | `(ram, 0x5f2000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x5f1ff4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1315 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5f1ff4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5f1ff8` | **BRANCH** | `` | `(ram, 0x5f2000, 1)` | Unconditional jump to target address |
| 1333 | `0x5f2000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 1334 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5f2000` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5f2000` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5f2000` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x5f2000` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x5f2004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1371 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5f2004` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5f2008` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5f200c` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005cd, 8)` | Direct function call |
| 1406 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5f200c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x5f2010` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x5f2010` | **COPY** | `(unique, 0x100005d5, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 1441 | `0x5f201c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3be0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1442 | `0x5f201c` | **CBRANCH** | `` | `(ram, 0x5f2068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x5f2020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1444 | `0x5f2020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x5f2028` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1446 | `0x5f2028` | **CBRANCH** | `` | `(ram, 0x5f2060, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1447 | `0x5f202c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1448 | `0x5f202c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3be0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5f2030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1450 | `0x5f2030` | **CBRANCH** | `` | `(ram, 0x5f2054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1451 | `0x5f2034` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 1452 | `0x5f2034` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(ram, 0xcc3be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5f2038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1454 | `0x5f2038` | **CBRANCH** | `` | `(ram, 0x5f2040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1455 | `0x5f203c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1456 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5f203c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5f2040` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5f2044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1491 | `0x5f2044` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5f2048` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1493 | `0x5f2048` | **CBRANCH** | `` | `(ram, 0x5f2058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1494 | `0x5f204c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1495 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5f204c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5f2050` | **BRANCH** | `` | `(ram, 0x5f2058, 1)` | Unconditional jump to target address |
| 1513 | `0x5f2058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0x0, 8)` | Store value to memory address |
| 1514 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5f2058` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5f2058` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5f2058` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x5f2058` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x5f205c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1551 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5f205c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5f2060` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5f2064` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005d5, 8)` | Direct function call |
| 1586 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5f2064` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x5f2068` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5f2068` | **COPY** | `(unique, 0x100005dd, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |
| 1621 | `0x5f2074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3be8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1622 | `0x5f2074` | **CBRANCH** | `` | `(ram, 0x5f20c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1623 | `0x5f2078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1624 | `0x5f2078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3be8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x5f2080` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1626 | `0x5f2080` | **CBRANCH** | `` | `(ram, 0x5f20b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5f2084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1628 | `0x5f2084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3be8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5f2088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1630 | `0x5f2088` | **CBRANCH** | `` | `(ram, 0x5f20ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x5f208c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 1632 | `0x5f208c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(ram, 0xcc3be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5f2090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1634 | `0x5f2090` | **CBRANCH** | `` | `(ram, 0x5f2098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x5f2094` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1636 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5f2094` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5f2098` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5f209c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1671 | `0x5f209c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x5f20a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1673 | `0x5f20a0` | **CBRANCH** | `` | `(ram, 0x5f20b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x5f20a4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1675 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5f20a4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5f20a8` | **BRANCH** | `` | `(ram, 0x5f20b0, 1)` | Unconditional jump to target address |
| 1693 | `0x5f20b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (const, 0x0, 8)` | Store value to memory address |
| 1694 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5f20b0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5f20b0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5f20b0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x5f20b0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x5f20b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1731 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5f20b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x5f20b8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5f20bc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005dd, 8)` | Direct function call |
| 1766 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5f20bc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5f20c0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5f20c0` | **COPY** | `(unique, 0x100005e5, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1801 | `0x5f20cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1802 | `0x5f20cc` | **CBRANCH** | `` | `(ram, 0x5f2118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1803 | `0x5f20d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1804 | `0x5f20d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x5f20d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1806 | `0x5f20d8` | **CBRANCH** | `` | `(ram, 0x5f2110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1807 | `0x5f20dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1808 | `0x5f20dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x5f20e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1810 | `0x5f20e0` | **CBRANCH** | `` | `(ram, 0x5f2104, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x5f20e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 1812 | `0x5f20e4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x5f20e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1814 | `0x5f20e8` | **CBRANCH** | `` | `(ram, 0x5f20f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1815 | `0x5f20ec` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1816 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5f20ec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x5f20f0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x5f20f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1851 | `0x5f20f4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5f20f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1853 | `0x5f20f8` | **CBRANCH** | `` | `(ram, 0x5f2108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1854 | `0x5f20fc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1855 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5f20fc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5f2100` | **BRANCH** | `` | `(ram, 0x5f2108, 1)` | Unconditional jump to target address |
| 1873 | `0x5f2108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (const, 0x0, 8)` | Store value to memory address |
| 1874 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x5f2108` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5f2108` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x5f2108` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x5f2108` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x5f210c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 1911 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5f210c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5f2110` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x5f2114` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005e5, 8)` | Direct function call |
| 1946 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5f2114` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5f2118` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5f2118` | **COPY** | `(unique, 0x100005ed, 8)` | `(ram, 0xcc3bf8, 8)` | Direct copy/assignment of a value |
| 1981 | `0x5f2124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3bf8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1982 | `0x5f2124` | **CBRANCH** | `` | `(ram, 0x5f2170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1983 | `0x5f2128` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1984 | `0x5f2128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5f2130` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1986 | `0x5f2130` | **CBRANCH** | `` | `(ram, 0x5f2168, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1987 | `0x5f2134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1988 | `0x5f2134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x5f2138` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1990 | `0x5f2138` | **CBRANCH** | `` | `(ram, 0x5f215c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1991 | `0x5f213c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 1992 | `0x5f213c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x5f2140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1994 | `0x5f2140` | **CBRANCH** | `` | `(ram, 0x5f2148, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x5f2144` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 1996 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5f2144` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x5f2148` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5f214c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2031 | `0x5f214c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5f2150` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2033 | `0x5f2150` | **CBRANCH** | `` | `(ram, 0x5f2160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x5f2154` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2035 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5f2154` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5f2158` | **BRANCH** | `` | `(ram, 0x5f2160, 1)` | Unconditional jump to target address |
| 2053 | `0x5f2160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (const, 0x0, 8)` | Store value to memory address |
| 2054 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x5f2160` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5f2160` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x5f2160` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x5f2160` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x5f2164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2091 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5f2164` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5f2168` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5f216c` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005ed, 8)` | Direct function call |
| 2126 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5f216c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5f2170` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5f2170` | **COPY** | `(unique, 0x100005f5, 8)` | `(ram, 0xcc3c00, 8)` | Direct copy/assignment of a value |
| 2161 | `0x5f217c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3c00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2162 | `0x5f217c` | **CBRANCH** | `` | `(ram, 0x5f21c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2163 | `0x5f2180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2164 | `0x5f2180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c00, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x5f2188` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2166 | `0x5f2188` | **CBRANCH** | `` | `(ram, 0x5f21c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x5f218c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2168 | `0x5f218c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5f2190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2170 | `0x5f2190` | **CBRANCH** | `` | `(ram, 0x5f21b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x5f2194` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 2172 | `0x5f2194` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(ram, 0xcc3c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5f2198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2174 | `0x5f2198` | **CBRANCH** | `` | `(ram, 0x5f21a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2175 | `0x5f219c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2176 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5f219c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x5f21a0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x5f21a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2211 | `0x5f21a4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x5f21a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2213 | `0x5f21a8` | **CBRANCH** | `` | `(ram, 0x5f21b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x5f21ac` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2215 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5f21ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5f21b0` | **BRANCH** | `` | `(ram, 0x5f21b8, 1)` | Unconditional jump to target address |
| 2233 | `0x5f21b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 8)` | Store value to memory address |
| 2234 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x5f21b8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5f21b8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5f21b8` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100005f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5f21b8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5f21bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2271 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5f21bc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5f21c0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5f21c4` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005f5, 8)` | Direct function call |
| 2306 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5f21c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x5f21c8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x5f21c8` | **COPY** | `(unique, 0x100005fd, 8)` | `(ram, 0xcc3c08, 8)` | Direct copy/assignment of a value |
| 2341 | `0x5f21d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3c08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2342 | `0x5f21d4` | **CBRANCH** | `` | `(ram, 0x5f2220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x5f21d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2344 | `0x5f21d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c08, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2345 | `0x5f21e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2346 | `0x5f21e0` | **CBRANCH** | `` | `(ram, 0x5f2218, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2347 | `0x5f21e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2348 | `0x5f21e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3c08, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5f21e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2350 | `0x5f21e8` | **CBRANCH** | `` | `(ram, 0x5f220c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2351 | `0x5f21ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 2352 | `0x5f21ec` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(ram, 0xcc3c08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x5f21f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2354 | `0x5f21f0` | **CBRANCH** | `` | `(ram, 0x5f21f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2355 | `0x5f21f4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2356 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5f21f4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5f21f8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5f21fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2391 | `0x5f21fc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x5f2200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2393 | `0x5f2200` | **CBRANCH** | `` | `(ram, 0x5f2210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x5f2204` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2395 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5f2204` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5f2208` | **BRANCH** | `` | `(ram, 0x5f2210, 1)` | Unconditional jump to target address |
| 2413 | `0x5f2210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (const, 0x0, 8)` | Store value to memory address |
| 2414 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5f2210` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5f2210` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5f2210` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x5f2210` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2450 | `0x5f2214` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2451 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5f2214` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x5f2218` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x5f221c` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x100005fd, 8)` | Direct function call |
| 2486 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5f221c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5f2220` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5f2220` | **COPY** | `(unique, 0x10000605, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 2521 | `0x5f222c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2522 | `0x5f222c` | **CBRANCH** | `` | `(ram, 0x5f2278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2523 | `0x5f2230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2524 | `0x5f2230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x5f2238` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2526 | `0x5f2238` | **CBRANCH** | `` | `(ram, 0x5f2270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2527 | `0x5f223c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2528 | `0x5f223c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3c10, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x5f2240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2530 | `0x5f2240` | **CBRANCH** | `` | `(ram, 0x5f2264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2531 | `0x5f2244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 2532 | `0x5f2244` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x5f2248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2534 | `0x5f2248` | **CBRANCH** | `` | `(ram, 0x5f2250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2535 | `0x5f224c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2536 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5f224c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2563 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2569 | `0x5f2250` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x5f2254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2571 | `0x5f2254` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2572 | `0x5f2258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2573 | `0x5f2258` | **CBRANCH** | `` | `(ram, 0x5f2268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2574 | `0x5f225c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2575 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5f225c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5f2260` | **BRANCH** | `` | `(ram, 0x5f2268, 1)` | Unconditional jump to target address |
| 2593 | `0x5f2268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 8)` | Store value to memory address |
| 2594 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5f2268` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5f2268` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x5f2268` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x5f2268` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000605, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2630 | `0x5f226c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2631 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5f226c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x5f2270` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x5f2274` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000605, 8)` | Direct function call |
| 2666 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5f2274` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x5f2278` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5f2278` | **COPY** | `(unique, 0x1000060d, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 2701 | `0x5f2284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3c18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2702 | `0x5f2284` | **CBRANCH** | `` | `(ram, 0x5f22d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2703 | `0x5f2288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2704 | `0x5f2288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x5f2290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2706 | `0x5f2290` | **CBRANCH** | `` | `(ram, 0x5f22c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2707 | `0x5f2294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2708 | `0x5f2294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3c18, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5f2298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2710 | `0x5f2298` | **CBRANCH** | `` | `(ram, 0x5f22bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2711 | `0x5f229c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000533, 8)` | Load value from memory address |
| 2712 | `0x5f229c` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(ram, 0xcc3c18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2713 | `0x5f22a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2714 | `0x5f22a0` | **CBRANCH** | `` | `(ram, 0x5f22a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2715 | `0x5f22a4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2716 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5f22a4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x5f22a8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x5f22ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2751 | `0x5f22ac` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000060d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2752 | `0x5f22b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2753 | `0x5f22b0` | **CBRANCH** | `` | `(ram, 0x5f22c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2754 | `0x5f22b4` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2755 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5f22b4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5f22b8` | **BRANCH** | `` | `(ram, 0x5f22c0, 1)` | Unconditional jump to target address |
| 2773 | `0x5f22c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000543, 8), (const, 0x0, 8)` | Store value to memory address |
| 2774 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x5f22c0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5f22c0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5f22c0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x5f22c0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000060d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x5f22c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 2811 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5f22c4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5f22c8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5f22cc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000060d, 8)` | Direct function call |
| 2846 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5f22cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2877 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x5f22d0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x5f22d0` | **COPY** | `(unique, 0x10000615, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 2881 | `0x5f22dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcc3c20, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2882 | `0x5f22dc` | **CBRANCH** | `` | `(ram, 0x5f2314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2883 | `0x5f22e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2884 | `0x5f22e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x5f22e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2886 | `0x5f22e8` | **CBRANCH** | `` | `(ram, 0x5f232c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2887 | `0x5f22ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2888 | `0x5f22ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x5f22f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2890 | `0x5f22f0` | **CBRANCH** | `` | `(ram, 0x5f2320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2891 | `0x5f22f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000563, 8)` | Load value from memory address |
| 2892 | `0x5f22f4` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(ram, 0xcc3c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2893 | `0x5f22f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2894 | `0x5f22f8` | **CBRANCH** | `` | `(ram, 0x5f2300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2895 | `0x5f22fc` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2896 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5f22fc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5f2300` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5f2304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2931 | `0x5f2304` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x5f2308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2933 | `0x5f2308` | **CBRANCH** | `` | `(ram, 0x5f2324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2934 | `0x5f230c` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 2935 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5f230c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5f2310` | **BRANCH** | `` | `(ram, 0x5f2324, 1)` | Unconditional jump to target address |
| 2953 | `0x5f231c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2954 | `0x5f231c` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 2955 | `0x5f231c` | **COPY** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 2956 | `0x5f231c` | **COPY** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 2957 | `0x5f231c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2958 | `0x5f231c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2959 | `0x5f231c` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 2960 | `0x5f231c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2961 | `0x5f231c` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 2962 | `0x5f231c` | **COPY** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 2963 | `0x5f231c` | **COPY** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |
| 2964 | `0x5f231c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 2965 | `0x5f231c` | **COPY** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8)` | Direct copy/assignment of a value |
| 2966 | `0x5f231c` | **COPY** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8)` | Direct copy/assignment of a value |
| 2967 | `0x5f231c` | **COPY** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8)` | Direct copy/assignment of a value |
| 2968 | `0x5f231c` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 2969 | `0x5f231c` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 2970 | `0x5f231c` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 2971 | `0x5f2324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 8)` | Store value to memory address |
| 2972 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x5f2324` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5f2324` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x5f2324` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3007 | `0x5f2324` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000615, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x5f2328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 3009 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5f2328` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5f232c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5f2338` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000615, 8)` | Direct function call |
| 3044 | `0x5f2338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3045 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5f2338` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 3047 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5f2338` | **COPY** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 3049 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5f2338` | **COPY** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 3051 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5f2338` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3053 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5f2338` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3055 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5f2338` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 3057 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5f2338` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3059 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5f2338` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 3061 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5f2338` | **COPY** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 3063 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5f2338` | **COPY** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |
| 3065 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5f2338` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 3067 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5f2338` | **COPY** | `(ram, 0xcc3bf8, 8)` | `(ram, 0xcc3bf8, 8)` | Direct copy/assignment of a value |
| 3069 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5f2338` | **COPY** | `(ram, 0xcc3c00, 8)` | `(ram, 0xcc3c00, 8)` | Direct copy/assignment of a value |
| 3071 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5f2338` | **COPY** | `(ram, 0xcc3c08, 8)` | `(ram, 0xcc3c08, 8)` | Direct copy/assignment of a value |
| 3073 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5f2338` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 3075 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5f2338` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 3077 | `0x5f2338` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5f2338` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (unique, 0x100005f5, 8) | ? | — | 668 | 6337 | 5669 |
| pCVar14 | (unique, 0x100005fd, 8) | ? | — | 718 | 6338 | 5620 |
| pCVar15 | (unique, 0x10000605, 8) | ? | — | 768 | 6339 | 5571 |
| pCVar16 | (unique, 0x1000060d, 8) | ? | — | 818 | 6340 | 5522 |
| pCVar17 | (unique, 0x10000615, 8) | ? | — | 880 | 6341 | 5461 |
| pCVar1 | (unique, 0x10000595, 8) | ? | — | 68 | 6325 | 6257 |
| pCVar2 | (unique, 0x1000059d, 8) | ? | — | 118 | 6326 | 6208 |
| pCVar3 | (unique, 0x100005a5, 8) | ? | — | 168 | 6327 | 6159 |
| pCVar4 | (unique, 0x100005ad, 8) | ? | — | 218 | 6328 | 6110 |
| pCVar5 | (unique, 0x100005b5, 8) | ? | — | 268 | 6329 | 6061 |
| pCVar6 | (unique, 0x100005bd, 8) | ? | — | 318 | 6330 | 6012 |
| pCVar7 | (unique, 0x100005c5, 8) | ? | — | 368 | 6331 | 5963 |
| pCVar8 | (unique, 0x100005cd, 8) | ? | — | 418 | 6332 | 5914 |
| pCVar9 | (unique, 0x100005d5, 8) | ? | — | 468 | 6333 | 5865 |
| pCVar10 | (unique, 0x100005dd, 8) | ? | — | 518 | 6334 | 5816 |
| pCVar11 | (unique, 0x100005e5, 8) | ? | — | 568 | 6335 | 5767 |
| pCVar12 | (unique, 0x100005ed, 8) | ? | — | 618 | 6336 | 5718 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 85

## Decompiler AST

Nodes: 6313 | Edges: 6312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f1d44 | — |
| block_1 | BlockNode | B1 | 0x5f1d60 | — |
| block_2 | BlockNode | B2 | 0x5f1d6c | — |
| block_3 | BlockNode | B3 | 0x5f1d74 | — |
| block_4 | BlockNode | B4 | 0x5f1d7c | — |
| block_5 | BlockNode | B5 | 0x5f1d80 | — |
| block_6 | BlockNode | B6 | 0x5f1d8c | — |
| block_7 | BlockNode | B7 | 0x5f1d98 | — |
| block_8 | BlockNode | B8 | 0x5f1da0 | — |
| block_9 | BlockNode | B9 | 0x5f1da8 | — |
| block_10 | BlockNode | B10 | 0x5f1db8 | — |
| block_11 | BlockNode | B11 | 0x5f1dc4 | — |
| block_12 | BlockNode | B12 | 0x5f1dcc | — |
| block_13 | BlockNode | B13 | 0x5f1dd4 | — |
| block_14 | BlockNode | B14 | 0x5f1dd8 | — |
| block_15 | BlockNode | B15 | 0x5f1de4 | — |
| block_16 | BlockNode | B16 | 0x5f1df0 | — |
| block_17 | BlockNode | B17 | 0x5f1df8 | — |
| block_18 | BlockNode | B18 | 0x5f1e00 | — |
| block_19 | BlockNode | B19 | 0x5f1e10 | — |
| block_20 | BlockNode | B20 | 0x5f1e1c | — |
| block_21 | BlockNode | B21 | 0x5f1e24 | — |
| block_22 | BlockNode | B22 | 0x5f1e2c | — |
| block_23 | BlockNode | B23 | 0x5f1e30 | — |
| block_24 | BlockNode | B24 | 0x5f1e3c | — |
| block_25 | BlockNode | B25 | 0x5f1e48 | — |
| block_26 | BlockNode | B26 | 0x5f1e50 | — |
| block_27 | BlockNode | B27 | 0x5f1e58 | — |
| block_28 | BlockNode | B28 | 0x5f1e68 | — |
| block_29 | BlockNode | B29 | 0x5f1e74 | — |
| block_30 | BlockNode | B30 | 0x5f1e7c | — |
| block_31 | BlockNode | B31 | 0x5f1e84 | — |
| block_32 | BlockNode | B32 | 0x5f1e88 | — |
| block_33 | BlockNode | B33 | 0x5f1e94 | — |
| block_34 | BlockNode | B34 | 0x5f1ea0 | — |
| block_35 | BlockNode | B35 | 0x5f1ea8 | — |
| block_36 | BlockNode | B36 | 0x5f1eb0 | — |
| block_37 | BlockNode | B37 | 0x5f1ec0 | — |
| block_38 | BlockNode | B38 | 0x5f1ecc | — |
| block_39 | BlockNode | B39 | 0x5f1ed4 | — |
| block_40 | BlockNode | B40 | 0x5f1edc | — |
| block_41 | BlockNode | B41 | 0x5f1ee0 | — |
| block_42 | BlockNode | B42 | 0x5f1eec | — |
| block_43 | BlockNode | B43 | 0x5f1ef8 | — |
| block_44 | BlockNode | B44 | 0x5f1f00 | — |
| block_45 | BlockNode | B45 | 0x5f1f08 | — |
| block_46 | BlockNode | B46 | 0x5f1f18 | — |
| block_47 | BlockNode | B47 | 0x5f1f24 | — |
| block_48 | BlockNode | B48 | 0x5f1f2c | — |
| block_49 | BlockNode | B49 | 0x5f1f34 | — |
| block_50 | BlockNode | B50 | 0x5f1f38 | — |
| block_51 | BlockNode | B51 | 0x5f1f44 | — |
| block_52 | BlockNode | B52 | 0x5f1f50 | — |
| block_53 | BlockNode | B53 | 0x5f1f58 | — |
| block_54 | BlockNode | B54 | 0x5f1f60 | — |
| block_55 | BlockNode | B55 | 0x5f1f70 | — |
| block_56 | BlockNode | B56 | 0x5f1f7c | — |
| block_57 | BlockNode | B57 | 0x5f1f84 | — |
| block_58 | BlockNode | B58 | 0x5f1f8c | — |
| block_59 | BlockNode | B59 | 0x5f1f90 | — |
| block_60 | BlockNode | B60 | 0x5f1f9c | — |
| block_61 | BlockNode | B61 | 0x5f1fa8 | — |
| block_62 | BlockNode | B62 | 0x5f1fb0 | — |
| block_63 | BlockNode | B63 | 0x5f1fb8 | — |
| block_64 | BlockNode | B64 | 0x5f1fc8 | — |
| block_65 | BlockNode | B65 | 0x5f1fd4 | — |
| block_66 | BlockNode | B66 | 0x5f1fdc | — |
| block_67 | BlockNode | B67 | 0x5f1fe4 | — |
| block_68 | BlockNode | B68 | 0x5f1fe8 | — |
| block_69 | BlockNode | B69 | 0x5f1ff4 | — |
| block_70 | BlockNode | B70 | 0x5f2000 | — |
| block_71 | BlockNode | B71 | 0x5f2008 | — |
| block_72 | BlockNode | B72 | 0x5f2010 | — |
| block_73 | BlockNode | B73 | 0x5f2020 | — |
| block_74 | BlockNode | B74 | 0x5f202c | — |
| block_75 | BlockNode | B75 | 0x5f2034 | — |
| block_76 | BlockNode | B76 | 0x5f203c | — |
| block_77 | BlockNode | B77 | 0x5f2040 | — |
| block_78 | BlockNode | B78 | 0x5f204c | — |
| block_79 | BlockNode | B79 | 0x5f2058 | — |
| block_80 | BlockNode | B80 | 0x5f2060 | — |
| block_81 | BlockNode | B81 | 0x5f2068 | — |
| block_82 | BlockNode | B82 | 0x5f2078 | — |
| block_83 | BlockNode | B83 | 0x5f2084 | — |
| block_84 | BlockNode | B84 | 0x5f208c | — |
| block_85 | BlockNode | B85 | 0x5f2094 | — |
| block_86 | BlockNode | B86 | 0x5f2098 | — |
| block_87 | BlockNode | B87 | 0x5f20a4 | — |
| block_88 | BlockNode | B88 | 0x5f20b0 | — |
| block_89 | BlockNode | B89 | 0x5f20b8 | — |
| block_90 | BlockNode | B90 | 0x5f20c0 | — |
| block_91 | BlockNode | B91 | 0x5f20d0 | — |
| block_92 | BlockNode | B92 | 0x5f20dc | — |
| block_93 | BlockNode | B93 | 0x5f20e4 | — |
| block_94 | BlockNode | B94 | 0x5f20ec | — |
| block_95 | BlockNode | B95 | 0x5f20f0 | — |
| block_96 | BlockNode | B96 | 0x5f20fc | — |
| block_97 | BlockNode | B97 | 0x5f2108 | — |
| block_98 | BlockNode | B98 | 0x5f2110 | — |
| block_99 | BlockNode | B99 | 0x5f2118 | — |
| block_100 | BlockNode | B100 | 0x5f2128 | — |
| block_101 | BlockNode | B101 | 0x5f2134 | — |
| block_102 | BlockNode | B102 | 0x5f213c | — |
| block_103 | BlockNode | B103 | 0x5f2144 | — |
| block_104 | BlockNode | B104 | 0x5f2148 | — |
| block_105 | BlockNode | B105 | 0x5f2154 | — |
| block_106 | BlockNode | B106 | 0x5f2160 | — |
| block_107 | BlockNode | B107 | 0x5f2168 | — |
| block_108 | BlockNode | B108 | 0x5f2170 | — |
| block_109 | BlockNode | B109 | 0x5f2180 | — |
| block_110 | BlockNode | B110 | 0x5f218c | — |
| block_111 | BlockNode | B111 | 0x5f2194 | — |
| block_112 | BlockNode | B112 | 0x5f219c | — |
| block_113 | BlockNode | B113 | 0x5f21a0 | — |
| block_114 | BlockNode | B114 | 0x5f21ac | — |
| block_115 | BlockNode | B115 | 0x5f21b8 | — |
| block_116 | BlockNode | B116 | 0x5f21c0 | — |
| block_117 | BlockNode | B117 | 0x5f21c8 | — |
| block_118 | BlockNode | B118 | 0x5f21d8 | — |
| block_119 | BlockNode | B119 | 0x5f21e4 | — |
| block_120 | BlockNode | B120 | 0x5f21ec | — |
| block_121 | BlockNode | B121 | 0x5f21f4 | — |
| block_122 | BlockNode | B122 | 0x5f21f8 | — |
| block_123 | BlockNode | B123 | 0x5f2204 | — |
| block_124 | BlockNode | B124 | 0x5f2210 | — |
| block_125 | BlockNode | B125 | 0x5f2218 | — |
| block_126 | BlockNode | B126 | 0x5f2220 | — |
| block_127 | BlockNode | B127 | 0x5f2230 | — |
| block_128 | BlockNode | B128 | 0x5f223c | — |
| block_129 | BlockNode | B129 | 0x5f2244 | — |
| block_130 | BlockNode | B130 | 0x5f224c | — |
| block_131 | BlockNode | B131 | 0x5f2250 | — |
| block_132 | BlockNode | B132 | 0x5f225c | — |
| block_133 | BlockNode | B133 | 0x5f2268 | — |
| block_134 | BlockNode | B134 | 0x5f2270 | — |
| block_135 | BlockNode | B135 | 0x5f2278 | — |
| block_136 | BlockNode | B136 | 0x5f2288 | — |
| block_137 | BlockNode | B137 | 0x5f2294 | — |
| block_138 | BlockNode | B138 | 0x5f229c | — |
| block_139 | BlockNode | B139 | 0x5f22a4 | — |
| block_140 | BlockNode | B140 | 0x5f22a8 | — |
| block_141 | BlockNode | B141 | 0x5f22b4 | — |
| block_142 | BlockNode | B142 | 0x5f22c0 | — |
| block_143 | BlockNode | B143 | 0x5f22c8 | — |
| block_144 | BlockNode | B144 | 0x5f22d0 | — |
| block_145 | BlockNode | B145 | 0x5f22e0 | — |
| block_146 | BlockNode | B146 | 0x5f22ec | — |
| block_147 | BlockNode | B147 | 0x5f22f4 | — |
| block_148 | BlockNode | B148 | 0x5f22fc | — |
| block_149 | BlockNode | B149 | 0x5f2300 | — |
| block_150 | BlockNode | B150 | 0x5f230c | — |
| block_151 | BlockNode | B151 | 0x5f2324 | — |
| block_152 | BlockNode | B152 | 0x5f232c | — |
| block_153 | BlockNode | B153 | 0x5f2314 | — |
| stmt_0 | StmtNode | assignment | 0x5f1d44 | 0 |
| expr_1 | ExprNode | (unique, 0x10000595, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f1d5c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0xcc3ba0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5f1d5c | 2 |
| expr_5 | ExprNode | None (ram, 0x5f1da8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5f1d60 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f1d60 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3ba0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f1d68 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f1d68 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f1da0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5f1d6c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f1d6c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (ram, 0xcc3ba0, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f1d70 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5f1d70 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f1d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5f1d74 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f1d74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000263, 8) (ram, 0xcc3ba0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f1d78 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5f1d78 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f1d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5f1d7c | 15 |
| expr_31 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f1d7c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f1d7c | 17 |
| expr_35 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f1d7c | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f1d7c | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f1d7c | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f1d7c | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f1d7c | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f1d7c | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f1d7c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f1d7c | 25 |
| expr_51 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f1d7c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f1d7c | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x33, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f1d7c | 28 |
| expr_57 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x33, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f1d7c | 29 |
| expr_59 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x33, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f1d7c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f1d7c | 31 |
| expr_63 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x33, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f1d7c | 32 |
| expr_65 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x33, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f1d80 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f1d80 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f1d80 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f1d80 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f1d80 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f1d80 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f1d80 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f1d80 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f1d80 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f1d80 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f1d80 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f1d80 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f1d80 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f1d80 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f1d80 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f1d80 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f1d80 | 49 |
| expr_99 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f1d84 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f1d84 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000595, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f1d88 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5f1d88 | 53 |
| expr_107 | ExprNode | None (ram, 0x5f1d98, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5f1d8c | 54 |
| expr_109 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f1d8c | 55 |
| expr_111 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x3a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f1d8c | 56 |
| expr_113 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x3a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f1d8c | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x3a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f1d8c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f1d8c | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f1d8c | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x3a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f1d8c | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f1d8c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x3a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f1d8c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x3a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f1d8c | 64 |
| expr_129 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x3a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f1d8c | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x3a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f1d8c | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x3a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f1d8c | 67 |
| expr_135 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x3a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f1d8c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x3a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f1d8c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x3a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f1d8c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x3a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f1d8c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3a, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x5f1d90 | 72 |
| expr_145 | ExprNode | None (ram, 0x5f1d98, 1) | — | — |
| stmt_146 | StmtNode | store | 0x5f1d98 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f1d98 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x3e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f1d98 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f1d98 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x3e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f1d98 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f1d98 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x3e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f1d98 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f1d98 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f1d98 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f1d98 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f1d98 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f1d98 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x3e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f1d98 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f1d98 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f1d98 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f1d98 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x3e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f1d98 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f1d98 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x3e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f1d98 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f1d98 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x3e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f1d98 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f1d98 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x3e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f1d98 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f1d98 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x3e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f1d98 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f1d98 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x3e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f1d98 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f1d98 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x3e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f1d98 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f1d98 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x3e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f1d98 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f1d98 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x3e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f1d98 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f1d98 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x3e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f1d98 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f1d98 | 108 |
| expr_217 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000595, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f1d98 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000595, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x5f1d9c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f1d9c | 111 |
| expr_223 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x41, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f1d9c | 112 |
| expr_225 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x41, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f1d9c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x41, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f1d9c | 114 |
| expr_229 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x41, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f1d9c | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x41, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f1d9c | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x41, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f1d9c | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x41, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f1d9c | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x41, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f1d9c | 119 |
| expr_239 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x41, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f1d9c | 120 |
| expr_241 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x41, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f1d9c | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x41, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f1d9c | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x41, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f1d9c | 123 |
| expr_247 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x41, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f1d9c | 124 |
| expr_249 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x41, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f1d9c | 125 |
| expr_251 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x41, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f1d9c | 126 |
| expr_253 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x41, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f1d9c | 127 |
| expr_255 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x41, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f1da0 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f1da0 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f1da0 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f1da0 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f1da0 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f1da0 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f1da0 | 134 |
| expr_269 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f1da0 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f1da0 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f1da0 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f1da0 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f1da0 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f1da0 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f1da0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f1da0 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f1da0 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f1da0 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_290 | StmtNode | call | 0x5f1da4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000595, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f1da4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x44, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f1da4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x44, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f1da4 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x44, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f1da4 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x44, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f1da4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x44, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f1da4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x44, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f1da4 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x44, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f1da4 | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x44, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f1da4 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x44, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f1da4 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8), (const, 0x44, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f1da4 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x44, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f1da4 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bf8, 8) (ram, 0xcc3bf8, 8), (const, 0x44, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f1da4 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3c00, 8) (ram, 0xcc3c00, 8), (const, 0x44, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f1da4 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3c08, 8) (ram, 0xcc3c08, 8), (const, 0x44, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f1da4 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x44, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f1da4 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x44, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f1da4 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x44, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f1da8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f1da8 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f1da8 | 165 |
| expr_331 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f1da8 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f1da8 | 167 |
| expr_335 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f1da8 | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f1da8 | 169 |
| expr_339 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f1da8 | 170 |
| expr_341 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f1da8 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f1da8 | 172 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f1d44 | (unique, 0x10000595, 8) = copy((ram, 0xcc3ba0, 8)) | (unique, 0x10000595, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 1 | 0x5f1d5c | (unique, 0x31600, 1) = int_notequal((ram, 0xcc3ba0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcc3ba0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f1d5c | if ((unique, 0x31600, 1)) goto (ram, 0x5f1da8, 1) |  | (ram, 0x5f1da8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5f1d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5f1d60 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3ba0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5f1d68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x5f1d68 | if ((unique, 0x2400, 1)) goto (ram, 0x5f1da0, 1) |  | (ram, 0x5f1da0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x5f1d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5f1d6c | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3ba0, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5f1d70 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5f1d70 | if ((unique, 0x31500, 1)) goto (ram, 0x5f1d94, 1) |  | (ram, 0x5f1d94, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5f1d74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 12 | 0x5f1d74 | (unique, 0x10000263, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (ram, 0xcc3ba0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f1d78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f1d78 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1d80, 1) |  | (ram, 0x5f1d80, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5f1d7c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5f1d7c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x33, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x33, 4) | inferred |
| 17 | 0x5f1d7c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x33, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x33, 4) | inferred |
| 18 | 0x5f1d7c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x33, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x33, 4) | inferred |
| 19 | 0x5f1d7c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x33, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x33, 4) | inferred |
| 20 | 0x5f1d7c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x33, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x33, 4) | inferred |
| 21 | 0x5f1d7c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x33, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x33, 4) | inferred |
| 22 | 0x5f1d7c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x33, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x33, 4) | inferred |
| 23 | 0x5f1d7c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x33, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x33, 4) | inferred |
| 24 | 0x5f1d7c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x33, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x33, 4) | inferred |
| 25 | 0x5f1d7c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x33, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x33, 4) | inferred |
| 26 | 0x5f1d7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 27 | 0x5f1d7c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x33, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x33, 4) | inferred |
| 28 | 0x5f1d7c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x33, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x33, 4) | inferred |
| 29 | 0x5f1d7c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x33, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x33, 4) | inferred |
| 30 | 0x5f1d7c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x33, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x33, 4) | inferred |
| 31 | 0x5f1d7c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x33, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x33, 4) | inferred |
| 32 | 0x5f1d7c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x33, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x33, 4) | inferred |
| 33 | 0x5f1d80 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 34 | 0x5f1d80 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 35 | 0x5f1d80 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 36 | 0x5f1d80 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 37 | 0x5f1d80 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 38 | 0x5f1d80 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 39 | 0x5f1d80 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 40 | 0x5f1d80 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 41 | 0x5f1d80 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 42 | 0x5f1d80 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 43 | 0x5f1d80 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 44 | 0x5f1d80 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 45 | 0x5f1d80 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 46 | 0x5f1d80 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 47 | 0x5f1d80 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 48 | 0x5f1d80 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 49 | 0x5f1d80 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 50 | 0x5f1d84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 51 | 0x5f1d84 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000595, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5f1d88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5f1d88 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1d98, 1) |  | (ram, 0x5f1d98, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x5f1d8c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x5f1d8c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x3a, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x3a, 4) | inferred |
| 56 | 0x5f1d8c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x3a, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x3a, 4) | inferred |
| 57 | 0x5f1d8c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x3a, 4) | inferred |
| 58 | 0x5f1d8c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3a, 4) | inferred |
| 59 | 0x5f1d8c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3a, 4) | inferred |
| 60 | 0x5f1d8c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x3a, 4) | inferred |
| 61 | 0x5f1d8c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3a, 4) | inferred |
| 62 | 0x5f1d8c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x3a, 4) | inferred |
| 63 | 0x5f1d8c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x3a, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x3a, 4) | inferred |
| 64 | 0x5f1d8c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x3a, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x3a, 4) | inferred |
| 65 | 0x5f1d8c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x3a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x3a, 4) | inferred |
| 66 | 0x5f1d8c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x3a, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x3a, 4) | inferred |
| 67 | 0x5f1d8c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x3a, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x3a, 4) | inferred |
| 68 | 0x5f1d8c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x3a, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x3a, 4) | inferred |
| 69 | 0x5f1d8c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x3a, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x3a, 4) | inferred |
| 70 | 0x5f1d8c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x3a, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x3a, 4) | inferred |
| 71 | 0x5f1d8c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3a, 4) | inferred |
| 72 | 0x5f1d90 | branch((ram, 0x5f1d98, 1)) |  | (ram, 0x5f1d98, 1) | inferred |
| 73 | 0x5f1d98 | *((unique, 0x10000273, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 8) | exact |
| 74 | 0x5f1d98 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x3e, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x3e, 4) | inferred |
| 75 | 0x5f1d98 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 76 | 0x5f1d98 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x3e, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x3e, 4) | inferred |
| 77 | 0x5f1d98 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 78 | 0x5f1d98 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x3e, 4) | inferred |
| 79 | 0x5f1d98 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 80 | 0x5f1d98 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3e, 4) | inferred |
| 81 | 0x5f1d98 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 82 | 0x5f1d98 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3e, 4) | inferred |
| 83 | 0x5f1d98 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 84 | 0x5f1d98 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x3e, 4) | inferred |
| 85 | 0x5f1d98 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 86 | 0x5f1d98 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3e, 4) | inferred |
| 87 | 0x5f1d98 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 88 | 0x5f1d98 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x3e, 4) | inferred |
| 89 | 0x5f1d98 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 90 | 0x5f1d98 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x3e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x3e, 4) | inferred |
| 91 | 0x5f1d98 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 92 | 0x5f1d98 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x3e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x3e, 4) | inferred |
| 93 | 0x5f1d98 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 94 | 0x5f1d98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x3e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x3e, 4) | inferred |
| 95 | 0x5f1d98 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 96 | 0x5f1d98 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x3e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x3e, 4) | inferred |
| 97 | 0x5f1d98 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 98 | 0x5f1d98 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x3e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x3e, 4) | inferred |
| 99 | 0x5f1d98 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 100 | 0x5f1d98 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x3e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x3e, 4) | inferred |
| 101 | 0x5f1d98 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 102 | 0x5f1d98 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x3e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x3e, 4) | inferred |
| 103 | 0x5f1d98 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 104 | 0x5f1d98 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x3e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x3e, 4) | inferred |
| 105 | 0x5f1d98 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 106 | 0x5f1d98 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3e, 4) | inferred |
| 107 | 0x5f1d98 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 108 | 0x5f1d98 | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000595, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f1d98 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000595, 8), (const, 0x8, 8) | inferred |
| 110 | 0x5f1d9c | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 111 | 0x5f1d9c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x41, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x41, 4) | inferred |
| 112 | 0x5f1d9c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x41, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x41, 4) | inferred |
| 113 | 0x5f1d9c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x41, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x41, 4) | inferred |
| 114 | 0x5f1d9c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x41, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x41, 4) | inferred |
| 115 | 0x5f1d9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x41, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x41, 4) | inferred |
| 116 | 0x5f1d9c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x41, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x41, 4) | inferred |
| 117 | 0x5f1d9c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x41, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x41, 4) | inferred |
| 118 | 0x5f1d9c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x41, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x41, 4) | inferred |
| 119 | 0x5f1d9c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x41, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x41, 4) | inferred |
| 120 | 0x5f1d9c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x41, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x41, 4) | inferred |
| 121 | 0x5f1d9c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x41, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x41, 4) | inferred |
| 122 | 0x5f1d9c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x41, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x41, 4) | inferred |
| 123 | 0x5f1d9c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x41, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x41, 4) | inferred |
| 124 | 0x5f1d9c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x41, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x41, 4) | inferred |
| 125 | 0x5f1d9c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x41, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x41, 4) | inferred |
| 126 | 0x5f1d9c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x41, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x41, 4) | inferred |
| 127 | 0x5f1d9c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x41, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x41, 4) | inferred |
| 128 | 0x5f1da0 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 129 | 0x5f1da0 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 130 | 0x5f1da0 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 131 | 0x5f1da0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 132 | 0x5f1da0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 133 | 0x5f1da0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 134 | 0x5f1da0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 135 | 0x5f1da0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 136 | 0x5f1da0 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 137 | 0x5f1da0 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 138 | 0x5f1da0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 139 | 0x5f1da0 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 140 | 0x5f1da0 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 141 | 0x5f1da0 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 142 | 0x5f1da0 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 143 | 0x5f1da0 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 144 | 0x5f1da0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 145 | 0x5f1da4 | (ram, 0x3209a0, 8)((unique, 0x10000595, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000595, 8) | inferred |
| 146 | 0x5f1da4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x44, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x44, 4) | inferred |
| 147 | 0x5f1da4 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x44, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x44, 4) | inferred |
| 148 | 0x5f1da4 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x44, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x44, 4) | inferred |
| 149 | 0x5f1da4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x44, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x44, 4) | inferred |
| 150 | 0x5f1da4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x44, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x44, 4) | inferred |
| 151 | 0x5f1da4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x44, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x44, 4) | inferred |
| 152 | 0x5f1da4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x44, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x44, 4) | inferred |
| 153 | 0x5f1da4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x44, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x44, 4) | inferred |
| 154 | 0x5f1da4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x44, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x44, 4) | inferred |
| 155 | 0x5f1da4 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x44, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x44, 4) | inferred |
| 156 | 0x5f1da4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x44, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x44, 4) | inferred |
| 157 | 0x5f1da4 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x44, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x44, 4) | inferred |
| 158 | 0x5f1da4 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x44, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x44, 4) | inferred |
| 159 | 0x5f1da4 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x44, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x44, 4) | inferred |
| 160 | 0x5f1da4 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x44, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x44, 4) | inferred |
| 161 | 0x5f1da4 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x44, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x44, 4) | inferred |
| 162 | 0x5f1da4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x44, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x44, 4) | inferred |
| 163 | 0x5f1da8 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 164 | 0x5f1da8 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 165 | 0x5f1da8 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 166 | 0x5f1da8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 167 | 0x5f1da8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 168 | 0x5f1da8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 169 | 0x5f1da8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 170 | 0x5f1da8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 171 | 0x5f1da8 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 172 | 0x5f1da8 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 173 | 0x5f1da8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 174 | 0x5f1da8 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 175 | 0x5f1da8 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 176 | 0x5f1da8 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 177 | 0x5f1da8 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 178 | 0x5f1da8 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 179 | 0x5f1da8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 180 | 0x5f1da8 | (unique, 0x1000059d, 8) = copy((ram, 0xcc3ba8, 8)) | (unique, 0x1000059d, 8) | (ram, 0xcc3ba8, 8) | inferred |
| 181 | 0x5f1db4 | (unique, 0x31600, 1) = int_notequal((ram, 0xcc3ba8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcc3ba8, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5f1db4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1e00, 1) |  | (ram, 0x5f1e00, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x5f1db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x5f1db8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3ba8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3ba8, 8), (const, 0x10, 8) | inferred |
| 185 | 0x5f1dc0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x5f1dc0 | if ((unique, 0x2400, 1)) goto (ram, 0x5f1df8, 1) |  | (ram, 0x5f1df8, 1), (unique, 0x2400, 1) | inferred |
| 187 | 0x5f1dc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x5f1dc4 | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3ba8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3ba8, 8), (const, 0x18, 8) | inferred |
| 189 | 0x5f1dc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x5f1dc8 | if ((unique, 0x31500, 1)) goto (ram, 0x5f1dec, 1) |  | (ram, 0x5f1dec, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x5f1dcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 192 | 0x5f1dcc | (unique, 0x10000293, 8) = ptrsub((ram, 0xcc3ba8, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (ram, 0xcc3ba8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5f1dd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5f1dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1dd8, 1) |  | (ram, 0x5f1dd8, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x5f1dd4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x5f1dd4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x65, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x65, 4) | inferred |
| 197 | 0x5f1dd4 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x65, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x65, 4) | inferred |
| 198 | 0x5f1dd4 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x65, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x65, 4) | inferred |
| 199 | 0x5f1dd4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 200 | 0x5f1dd4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x65, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x65, 4) | inferred |
| 201 | 0x5f1dd4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x65, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x65, 4) | inferred |
| 202 | 0x5f1dd4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x65, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x65, 4) | inferred |
| 203 | 0x5f1dd4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x65, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x65, 4) | inferred |
| 204 | 0x5f1dd4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x65, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x65, 4) | inferred |
| 205 | 0x5f1dd4 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x65, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x65, 4) | inferred |
| 206 | 0x5f1dd4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 207 | 0x5f1dd4 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x65, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x65, 4) | inferred |
| 208 | 0x5f1dd4 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x65, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x65, 4) | inferred |
| 209 | 0x5f1dd4 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x65, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x65, 4) | inferred |
| 210 | 0x5f1dd4 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x65, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x65, 4) | inferred |
| 211 | 0x5f1dd4 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x65, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x65, 4) | inferred |
| 212 | 0x5f1dd4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x65, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x65, 4) | inferred |
| 213 | 0x5f1dd8 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 214 | 0x5f1dd8 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 215 | 0x5f1dd8 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 216 | 0x5f1dd8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 217 | 0x5f1dd8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 218 | 0x5f1dd8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 219 | 0x5f1dd8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 220 | 0x5f1dd8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 221 | 0x5f1dd8 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 222 | 0x5f1dd8 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 223 | 0x5f1dd8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 224 | 0x5f1dd8 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 225 | 0x5f1dd8 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 226 | 0x5f1dd8 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 227 | 0x5f1dd8 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 228 | 0x5f1dd8 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 229 | 0x5f1dd8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 230 | 0x5f1ddc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 231 | 0x5f1ddc | (register, 0x40a0, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000059d, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5f1de0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5f1de0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1df0, 1) |  | (ram, 0x5f1df0, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x5f1de4 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x5f1de4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x6c, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x6c, 4) | inferred |
| 236 | 0x5f1de4 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x6c, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x6c, 4) | inferred |
| 237 | 0x5f1de4 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x6c, 4) | inferred |
| 238 | 0x5f1de4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6c, 4) | inferred |
| 239 | 0x5f1de4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6c, 4) | inferred |
| 240 | 0x5f1de4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x6c, 4) | inferred |
| 241 | 0x5f1de4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6c, 4) | inferred |
| 242 | 0x5f1de4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x6c, 4) | inferred |
| 243 | 0x5f1de4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x6c, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x6c, 4) | inferred |
| 244 | 0x5f1de4 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x6c, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x6c, 4) | inferred |
| 245 | 0x5f1de4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x6c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x6c, 4) | inferred |
| 246 | 0x5f1de4 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x6c, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x6c, 4) | inferred |
| 247 | 0x5f1de4 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x6c, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x6c, 4) | inferred |
| 248 | 0x5f1de4 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x6c, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x6c, 4) | inferred |
| 249 | 0x5f1de4 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x6c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x6c, 4) | inferred |
| 250 | 0x5f1de4 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x6c, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x6c, 4) | inferred |
| 251 | 0x5f1de4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x6c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x6c, 4) | inferred |
| 252 | 0x5f1de8 | branch((ram, 0x5f1df0, 1)) |  | (ram, 0x5f1df0, 1) | inferred |
| 253 | 0x5f1df0 | *((unique, 0x100002a3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 8) | exact |
| 254 | 0x5f1df0 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x70, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x70, 4) | inferred |
| 255 | 0x5f1df0 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 256 | 0x5f1df0 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x70, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x70, 4) | inferred |
| 257 | 0x5f1df0 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 258 | 0x5f1df0 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x70, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x70, 4) | inferred |
| 259 | 0x5f1df0 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 260 | 0x5f1df0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x70, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x70, 4) | inferred |
| 261 | 0x5f1df0 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 262 | 0x5f1df0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x70, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x70, 4) | inferred |
| 263 | 0x5f1df0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 264 | 0x5f1df0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x70, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x70, 4) | inferred |
| 265 | 0x5f1df0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 266 | 0x5f1df0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x70, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x70, 4) | inferred |
| 267 | 0x5f1df0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 268 | 0x5f1df0 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x70, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x70, 4) | inferred |
| 269 | 0x5f1df0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 270 | 0x5f1df0 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x70, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x70, 4) | inferred |
| 271 | 0x5f1df0 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 272 | 0x5f1df0 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x70, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x70, 4) | inferred |
| 273 | 0x5f1df0 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 274 | 0x5f1df0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x70, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x70, 4) | inferred |
| 275 | 0x5f1df0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 276 | 0x5f1df0 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x70, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x70, 4) | inferred |
| 277 | 0x5f1df0 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 278 | 0x5f1df0 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x70, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x70, 4) | inferred |
| 279 | 0x5f1df0 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 280 | 0x5f1df0 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x70, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x70, 4) | inferred |
| 281 | 0x5f1df0 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 282 | 0x5f1df0 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x70, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x70, 4) | inferred |
| 283 | 0x5f1df0 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 284 | 0x5f1df0 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x70, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x70, 4) | inferred |
| 285 | 0x5f1df0 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 286 | 0x5f1df0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x70, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x70, 4) | inferred |
| 287 | 0x5f1df0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 288 | 0x5f1df0 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5f1df0 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000059d, 8), (const, 0x8, 8) | inferred |
| 290 | 0x5f1df4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 291 | 0x5f1df4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x73, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x73, 4) | inferred |
| 292 | 0x5f1df4 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x73, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x73, 4) | inferred |
| 293 | 0x5f1df4 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x73, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x73, 4) | inferred |
| 294 | 0x5f1df4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x73, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x73, 4) | inferred |
| 295 | 0x5f1df4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x73, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x73, 4) | inferred |
| 296 | 0x5f1df4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x73, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x73, 4) | inferred |
| 297 | 0x5f1df4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x73, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x73, 4) | inferred |
| 298 | 0x5f1df4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x73, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x73, 4) | inferred |
| 299 | 0x5f1df4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x73, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x73, 4) | inferred |
| 300 | 0x5f1df4 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x73, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x73, 4) | inferred |
| 301 | 0x5f1df4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x73, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x73, 4) | inferred |
| 302 | 0x5f1df4 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x73, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x73, 4) | inferred |
| 303 | 0x5f1df4 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x73, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x73, 4) | inferred |
| 304 | 0x5f1df4 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x73, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x73, 4) | inferred |
| 305 | 0x5f1df4 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x73, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x73, 4) | inferred |
| 306 | 0x5f1df4 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x73, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x73, 4) | inferred |
| 307 | 0x5f1df4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x73, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x73, 4) | inferred |
| 308 | 0x5f1df8 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 309 | 0x5f1df8 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 310 | 0x5f1df8 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 311 | 0x5f1df8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 312 | 0x5f1df8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 313 | 0x5f1df8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 314 | 0x5f1df8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 315 | 0x5f1df8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 316 | 0x5f1df8 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 317 | 0x5f1df8 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 318 | 0x5f1df8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 319 | 0x5f1df8 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 320 | 0x5f1df8 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 321 | 0x5f1df8 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 322 | 0x5f1df8 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 323 | 0x5f1df8 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 324 | 0x5f1df8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 325 | 0x5f1dfc | (ram, 0x3209a0, 8)((unique, 0x1000059d, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000059d, 8) | inferred |
| 326 | 0x5f1dfc | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x76, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x76, 4) | inferred |
| 327 | 0x5f1dfc | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x76, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x76, 4) | inferred |
| 328 | 0x5f1dfc | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x76, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x76, 4) | inferred |
| 329 | 0x5f1dfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x76, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x76, 4) | inferred |
| 330 | 0x5f1dfc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x76, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x76, 4) | inferred |
| 331 | 0x5f1dfc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x76, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x76, 4) | inferred |
| 332 | 0x5f1dfc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x76, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x76, 4) | inferred |
| 333 | 0x5f1dfc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x76, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x76, 4) | inferred |
| 334 | 0x5f1dfc | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x76, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x76, 4) | inferred |
| 335 | 0x5f1dfc | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x76, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x76, 4) | inferred |
| 336 | 0x5f1dfc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x76, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x76, 4) | inferred |
| 337 | 0x5f1dfc | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x76, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x76, 4) | inferred |
| 338 | 0x5f1dfc | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x76, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x76, 4) | inferred |
| 339 | 0x5f1dfc | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x76, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x76, 4) | inferred |
| 340 | 0x5f1dfc | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x76, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x76, 4) | inferred |
| 341 | 0x5f1dfc | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x76, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x76, 4) | inferred |
| 342 | 0x5f1dfc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x76, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x76, 4) | inferred |
| 343 | 0x5f1e00 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 344 | 0x5f1e00 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 345 | 0x5f1e00 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 346 | 0x5f1e00 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 347 | 0x5f1e00 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 348 | 0x5f1e00 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 349 | 0x5f1e00 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 350 | 0x5f1e00 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 351 | 0x5f1e00 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 352 | 0x5f1e00 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 353 | 0x5f1e00 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 354 | 0x5f1e00 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 355 | 0x5f1e00 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 356 | 0x5f1e00 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 357 | 0x5f1e00 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 358 | 0x5f1e00 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 359 | 0x5f1e00 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 360 | 0x5f1e00 | (unique, 0x100005a5, 8) = copy((ram, 0xcc3bb0, 8)) | (unique, 0x100005a5, 8) | (ram, 0xcc3bb0, 8) | inferred |
| 361 | 0x5f1e0c | (unique, 0x31600, 1) = int_notequal((ram, 0xcc3bb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcc3bb0, 8), (const, 0x0, 8) | inferred |
| 362 | 0x5f1e0c | if ((unique, 0x31600, 1)) goto (ram, 0x5f1e58, 1) |  | (ram, 0x5f1e58, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x5f1e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x5f1e10 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb0, 8), (const, 0x10, 8) | inferred |
| 365 | 0x5f1e18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x5f1e18 | if ((unique, 0x2400, 1)) goto (ram, 0x5f1e50, 1) |  | (ram, 0x5f1e50, 1), (unique, 0x2400, 1) | inferred |
| 367 | 0x5f1e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x5f1e1c | (unique, 0xbc00, 8) = ptrsub((ram, 0xcc3bb0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (ram, 0xcc3bb0, 8), (const, 0x18, 8) | inferred |
| 369 | 0x5f1e20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 370 | 0x5f1e20 | if ((unique, 0x31500, 1)) goto (ram, 0x5f1e44, 1) |  | (ram, 0x5f1e44, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x5f1e24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 372 | 0x5f1e24 | (unique, 0x100002c3, 8) = ptrsub((ram, 0xcc3bb0, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (ram, 0xcc3bb0, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5f1e28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5f1e28 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1e30, 1) |  | (ram, 0x5f1e30, 1), (unique, 0x31600, 1) | inferred |
| 375 | 0x5f1e2c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x5f1e2c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x97, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x97, 4) | inferred |
| 377 | 0x5f1e2c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x97, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x97, 4) | inferred |
| 378 | 0x5f1e2c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x97, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x97, 4) | inferred |
| 379 | 0x5f1e2c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x97, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x97, 4) | inferred |
| 380 | 0x5f1e2c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x97, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x97, 4) | inferred |
| 381 | 0x5f1e2c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x97, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x97, 4) | inferred |
| 382 | 0x5f1e2c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x97, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x97, 4) | inferred |
| 383 | 0x5f1e2c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x97, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x97, 4) | inferred |
| 384 | 0x5f1e2c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x97, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x97, 4) | inferred |
| 385 | 0x5f1e2c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x97, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x97, 4) | inferred |
| 386 | 0x5f1e2c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x97, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x97, 4) | inferred |
| 387 | 0x5f1e2c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x97, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x97, 4) | inferred |
| 388 | 0x5f1e2c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x97, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x97, 4) | inferred |
| 389 | 0x5f1e2c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x97, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x97, 4) | inferred |
| 390 | 0x5f1e2c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x97, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x97, 4) | inferred |
| 391 | 0x5f1e2c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x97, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x97, 4) | inferred |
| 392 | 0x5f1e2c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x97, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x97, 4) | inferred |
| 393 | 0x5f1e30 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 394 | 0x5f1e30 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 395 | 0x5f1e30 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 396 | 0x5f1e30 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 397 | 0x5f1e30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 398 | 0x5f1e30 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 399 | 0x5f1e30 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 400 | 0x5f1e30 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 401 | 0x5f1e30 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 402 | 0x5f1e30 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 403 | 0x5f1e30 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 404 | 0x5f1e30 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 405 | 0x5f1e30 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 406 | 0x5f1e30 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 407 | 0x5f1e30 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 408 | 0x5f1e30 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 409 | 0x5f1e30 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 410 | 0x5f1e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 411 | 0x5f1e34 | (register, 0x40a0, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100005a5, 8), (const, 0x8, 8) | inferred |
| 412 | 0x5f1e38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5f1e38 | if ((unique, 0x31600, 1)) goto (ram, 0x5f1e48, 1) |  | (ram, 0x5f1e48, 1), (unique, 0x31600, 1) | inferred |
| 414 | 0x5f1e3c | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x5f1e3c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x9e, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x9e, 4) | inferred |
| 416 | 0x5f1e3c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x9e, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x9e, 4) | inferred |
| 417 | 0x5f1e3c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x9e, 4) | inferred |
| 418 | 0x5f1e3c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | inferred |
| 419 | 0x5f1e3c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9e, 4) | inferred |
| 420 | 0x5f1e3c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x9e, 4) | inferred |
| 421 | 0x5f1e3c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9e, 4) | inferred |
| 422 | 0x5f1e3c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x9e, 4) | inferred |
| 423 | 0x5f1e3c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x9e, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x9e, 4) | inferred |
| 424 | 0x5f1e3c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0x9e, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0x9e, 4) | inferred |
| 425 | 0x5f1e3c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | inferred |
| 426 | 0x5f1e3c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0x9e, 4) | inferred |
| 427 | 0x5f1e3c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0x9e, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0x9e, 4) | inferred |
| 428 | 0x5f1e3c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0x9e, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0x9e, 4) | inferred |
| 429 | 0x5f1e3c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x9e, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x9e, 4) | inferred |
| 430 | 0x5f1e3c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x9e, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x9e, 4) | inferred |
| 431 | 0x5f1e3c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x9e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x9e, 4) | inferred |
| 432 | 0x5f1e40 | branch((ram, 0x5f1e48, 1)) |  | (ram, 0x5f1e48, 1) | inferred |
| 433 | 0x5f1e48 | *((unique, 0x100002d3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 8) | exact |
| 434 | 0x5f1e48 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xa2, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xa2, 4) | inferred |
| 435 | 0x5f1e48 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 436 | 0x5f1e48 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0xa2, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0xa2, 4) | inferred |
| 437 | 0x5f1e48 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 438 | 0x5f1e48 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xa2, 4) | inferred |
| 439 | 0x5f1e48 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 440 | 0x5f1e48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 441 | 0x5f1e48 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 442 | 0x5f1e48 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa2, 4) | inferred |
| 443 | 0x5f1e48 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 444 | 0x5f1e48 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa2, 4) | inferred |
| 445 | 0x5f1e48 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 446 | 0x5f1e48 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa2, 4) | inferred |
| 447 | 0x5f1e48 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 448 | 0x5f1e48 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xa2, 4) | inferred |
| 449 | 0x5f1e48 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 450 | 0x5f1e48 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xa2, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xa2, 4) | inferred |
| 451 | 0x5f1e48 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 452 | 0x5f1e48 | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xa2, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xa2, 4) | inferred |
| 453 | 0x5f1e48 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 454 | 0x5f1e48 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 455 | 0x5f1e48 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 456 | 0x5f1e48 | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xa2, 4) | inferred |
| 457 | 0x5f1e48 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |
| 458 | 0x5f1e48 | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xa2, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xa2, 4) | inferred |
| 459 | 0x5f1e48 | (ram, 0xcc3c00, 8) = phi((ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8), (ram, 0xcc3c00, 8) | inferred |
| 460 | 0x5f1e48 | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xa2, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xa2, 4) | inferred |
| 461 | 0x5f1e48 | (ram, 0xcc3c08, 8) = phi((ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8), (ram, 0xcc3c08, 8) | inferred |
| 462 | 0x5f1e48 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xa2, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xa2, 4) | inferred |
| 463 | 0x5f1e48 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 464 | 0x5f1e48 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xa2, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xa2, 4) | inferred |
| 465 | 0x5f1e48 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 466 | 0x5f1e48 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xa2, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xa2, 4) | inferred |
| 467 | 0x5f1e48 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 468 | 0x5f1e48 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100005a5, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5f1e48 | (register, 0x40a0, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100005a5, 8), (const, 0x8, 8) | inferred |
| 470 | 0x5f1e4c | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 471 | 0x5f1e4c | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0xa5, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0xa5, 4) | inferred |
| 472 | 0x5f1e4c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0xa5, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0xa5, 4) | inferred |
| 473 | 0x5f1e4c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0xa5, 4) | inferred |
| 474 | 0x5f1e4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa5, 4) | inferred |
| 475 | 0x5f1e4c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa5, 4) | inferred |
| 476 | 0x5f1e4c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xa5, 4) | inferred |
| 477 | 0x5f1e4c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa5, 4) | inferred |
| 478 | 0x5f1e4c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xa5, 4) | inferred |
| 479 | 0x5f1e4c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xa5, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xa5, 4) | inferred |
| 480 | 0x5f1e4c | (ram, 0xcc3be8, 8) = indirect((ram, 0xcc3be8, 8), (const, 0xa5, 4)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (const, 0xa5, 4) | inferred |
| 481 | 0x5f1e4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | inferred |
| 482 | 0x5f1e4c | (ram, 0xcc3bf8, 8) = indirect((ram, 0xcc3bf8, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (const, 0xa5, 4) | inferred |
| 483 | 0x5f1e4c | (ram, 0xcc3c00, 8) = indirect((ram, 0xcc3c00, 8), (const, 0xa5, 4)) | (ram, 0xcc3c00, 8) | (ram, 0xcc3c00, 8), (const, 0xa5, 4) | inferred |
| 484 | 0x5f1e4c | (ram, 0xcc3c08, 8) = indirect((ram, 0xcc3c08, 8), (const, 0xa5, 4)) | (ram, 0xcc3c08, 8) | (ram, 0xcc3c08, 8), (const, 0xa5, 4) | inferred |
| 485 | 0x5f1e4c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0xa5, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0xa5, 4) | inferred |
| 486 | 0x5f1e4c | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0xa5, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0xa5, 4) | inferred |
| 487 | 0x5f1e4c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0xa5, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0xa5, 4) | inferred |
| 488 | 0x5f1e50 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 489 | 0x5f1e50 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 490 | 0x5f1e50 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 491 | 0x5f1e50 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 492 | 0x5f1e50 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 493 | 0x5f1e50 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 494 | 0x5f1e50 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 495 | 0x5f1e50 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 496 | 0x5f1e50 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 497 | 0x5f1e50 | (ram, 0xcc3be8, 8) = phi((ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8), (ram, 0xcc3be8, 8) | inferred |
| 498 | 0x5f1e50 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 499 | 0x5f1e50 | (ram, 0xcc3bf8, 8) = phi((ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8)) | (ram, 0xcc3bf8, 8) | (ram, 0xcc3bf8, 8), (ram, 0xcc3bf8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 154 | **Edges:** 237

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1d44\n0x5f1d5c"]
    BB1["Block 1\n0x5f1d60\n0x5f1d68"]
    BB2["Block 2\n0x5f1d6c\n0x5f1d70"]
    BB3["Block 3\n0x5f1d74\n0x5f1d78"]
    BB4["Block 4\n0x5f1d7c\n0x5f1d7c"]
    BB5["Block 5\n0x5f1d80\n0x5f1d88"]
    BB6["Block 6\n0x5f1d8c\n0x5f1d90"]
    BB7["Block 7\n0x5f1d98\n0x5f1d9c"]
    BB8["Block 8\n0x5f1da0\n0x5f1da4"]
    BB9["Block 9\n0x5f1da8\n0x5f1db4"]
    BB10["Block 10\n0x5f1db8\n0x5f1dc0"]
    BB11["Block 11\n0x5f1dc4\n0x5f1dc8"]
    BB12["Block 12\n0x5f1dcc\n0x5f1dd0"]
    BB13["Block 13\n0x5f1dd4\n0x5f1dd4"]
    BB14["Block 14\n0x5f1dd8\n0x5f1de0"]
    BB15["Block 15\n0x5f1de4\n0x5f1de8"]
    BB16["Block 16\n0x5f1df0\n0x5f1df4"]
    BB17["Block 17\n0x5f1df8\n0x5f1dfc"]
    BB18["Block 18\n0x5f1e00\n0x5f1e0c"]
    BB19["Block 19\n0x5f1e10\n0x5f1e18"]
    BB20["Block 20\n0x5f1e1c\n0x5f1e20"]
    BB21["Block 21\n0x5f1e24\n0x5f1e28"]
    BB22["Block 22\n0x5f1e2c\n0x5f1e2c"]
    BB23["Block 23\n0x5f1e30\n0x5f1e38"]
    BB24["Block 24\n0x5f1e3c\n0x5f1e40"]
    BB25["Block 25\n0x5f1e48\n0x5f1e4c"]
    BB26["Block 26\n0x5f1e50\n0x5f1e54"]
    BB27["Block 27\n0x5f1e58\n0x5f1e64"]
    BB28["Block 28\n0x5f1e68\n0x5f1e70"]
    BB29["Block 29\n0x5f1e74\n0x5f1e78"]
    BB30["Block 30\n0x5f1e7c\n0x5f1e80"]
    BB31["Block 31\n0x5f1e84\n0x5f1e84"]
    BB32["Block 32\n0x5f1e88\n0x5f1e90"]
    BB33["Block 33\n0x5f1e94\n0x5f1e98"]
    BB34["Block 34\n0x5f1ea0\n0x5f1ea4"]
    BB35["Block 35\n0x5f1ea8\n0x5f1eac"]
    BB36["Block 36\n0x5f1eb0\n0x5f1ebc"]
    BB37["Block 37\n0x5f1ec0\n0x5f1ec8"]
    BB38["Block 38\n0x5f1ecc\n0x5f1ed0"]
    BB39["Block 39\n0x5f1ed4\n0x5f1ed8"]
    BB40["Block 40\n0x5f1edc\n0x5f1edc"]
    BB41["Block 41\n0x5f1ee0\n0x5f1ee8"]
    BB42["Block 42\n0x5f1eec\n0x5f1ef0"]
    BB43["Block 43\n0x5f1ef8\n0x5f1efc"]
    BB44["Block 44\n0x5f1f00\n0x5f1f04"]
    BB45["Block 45\n0x5f1f08\n0x5f1f14"]
    BB46["Block 46\n0x5f1f18\n0x5f1f20"]
    BB47["Block 47\n0x5f1f24\n0x5f1f28"]
    BB48["Block 48\n0x5f1f2c\n0x5f1f30"]
    BB49["Block 49\n0x5f1f34\n0x5f1f34"]
    BB50["Block 50\n0x5f1f38\n0x5f1f40"]
    BB51["Block 51\n0x5f1f44\n0x5f1f48"]
    BB52["Block 52\n0x5f1f50\n0x5f1f54"]
    BB53["Block 53\n0x5f1f58\n0x5f1f5c"]
    BB54["Block 54\n0x5f1f60\n0x5f1f6c"]
    BB55["Block 55\n0x5f1f70\n0x5f1f78"]
    BB56["Block 56\n0x5f1f7c\n0x5f1f80"]
    BB57["Block 57\n0x5f1f84\n0x5f1f88"]
    BB58["Block 58\n0x5f1f8c\n0x5f1f8c"]
    BB59["Block 59\n0x5f1f90\n0x5f1f98"]
    BB60["Block 60\n0x5f1f9c\n0x5f1fa0"]
    BB61["Block 61\n0x5f1fa8\n0x5f1fac"]
    BB62["Block 62\n0x5f1fb0\n0x5f1fb4"]
    BB63["Block 63\n0x5f1fb8\n0x5f1fc4"]
    BB64["Block 64\n0x5f1fc8\n0x5f1fd0"]
    BB65["Block 65\n0x5f1fd4\n0x5f1fd8"]
    BB66["Block 66\n0x5f1fdc\n0x5f1fe0"]
    BB67["Block 67\n0x5f1fe4\n0x5f1fe4"]
    BB68["Block 68\n0x5f1fe8\n0x5f1ff0"]
    BB69["Block 69\n0x5f1ff4\n0x5f1ff8"]
    BB70["Block 70\n0x5f2000\n0x5f2004"]
    BB71["Block 71\n0x5f2008\n0x5f200c"]
    BB72["Block 72\n0x5f2010\n0x5f201c"]
    BB73["Block 73\n0x5f2020\n0x5f2028"]
    BB74["Block 74\n0x5f202c\n0x5f2030"]
    BB75["Block 75\n0x5f2034\n0x5f2038"]
    BB76["Block 76\n0x5f203c\n0x5f203c"]
    BB77["Block 77\n0x5f2040\n0x5f2048"]
    BB78["Block 78\n0x5f204c\n0x5f2050"]
    BB79["Block 79\n0x5f2058\n0x5f205c"]
    BB80["Block 80\n0x5f2060\n0x5f2064"]
    BB81["Block 81\n0x5f2068\n0x5f2074"]
    BB82["Block 82\n0x5f2078\n0x5f2080"]
    BB83["Block 83\n0x5f2084\n0x5f2088"]
    BB84["Block 84\n0x5f208c\n0x5f2090"]
    BB85["Block 85\n0x5f2094\n0x5f2094"]
    BB86["Block 86\n0x5f2098\n0x5f20a0"]
    BB87["Block 87\n0x5f20a4\n0x5f20a8"]
    BB88["Block 88\n0x5f20b0\n0x5f20b4"]
    BB89["Block 89\n0x5f20b8\n0x5f20bc"]
    BB90["Block 90\n0x5f20c0\n0x5f20cc"]
    BB91["Block 91\n0x5f20d0\n0x5f20d8"]
    BB92["Block 92\n0x5f20dc\n0x5f20e0"]
    BB93["Block 93\n0x5f20e4\n0x5f20e8"]
    BB94["Block 94\n0x5f20ec\n0x5f20ec"]
    BB95["Block 95\n0x5f20f0\n0x5f20f8"]
    BB96["Block 96\n0x5f20fc\n0x5f2100"]
    BB97["Block 97\n0x5f2108\n0x5f210c"]
    BB98["Block 98\n0x5f2110\n0x5f2114"]
    BB99["Block 99\n0x5f2118\n0x5f2124"]
    BB100["Block 100\n0x5f2128\n0x5f2130"]
    BB101["Block 101\n0x5f2134\n0x5f2138"]
    BB102["Block 102\n0x5f213c\n0x5f2140"]
    BB103["Block 103\n0x5f2144\n0x5f2144"]
    BB104["Block 104\n0x5f2148\n0x5f2150"]
    BB105["Block 105\n0x5f2154\n0x5f2158"]
    BB106["Block 106\n0x5f2160\n0x5f2164"]
    BB107["Block 107\n0x5f2168\n0x5f216c"]
    BB108["Block 108\n0x5f2170\n0x5f217c"]
    BB109["Block 109\n0x5f2180\n0x5f2188"]
    BB110["Block 110\n0x5f218c\n0x5f2190"]
    BB111["Block 111\n0x5f2194\n0x5f2198"]
    BB112["Block 112\n0x5f219c\n0x5f219c"]
    BB113["Block 113\n0x5f21a0\n0x5f21a8"]
    BB114["Block 114\n0x5f21ac\n0x5f21b0"]
    BB115["Block 115\n0x5f21b8\n0x5f21bc"]
    BB116["Block 116\n0x5f21c0\n0x5f21c4"]
    BB117["Block 117\n0x5f21c8\n0x5f21d4"]
    BB118["Block 118\n0x5f21d8\n0x5f21e0"]
    BB119["Block 119\n0x5f21e4\n0x5f21e8"]
    BB120["Block 120\n0x5f21ec\n0x5f21f0"]
    BB121["Block 121\n0x5f21f4\n0x5f21f4"]
    BB122["Block 122\n0x5f21f8\n0x5f2200"]
    BB123["Block 123\n0x5f2204\n0x5f2208"]
    BB124["Block 124\n0x5f2210\n0x5f2214"]
    BB125["Block 125\n0x5f2218\n0x5f221c"]
    BB126["Block 126\n0x5f2220\n0x5f222c"]
    BB127["Block 127\n0x5f2230\n0x5f2238"]
    BB128["Block 128\n0x5f223c\n0x5f2240"]
    BB129["Block 129\n0x5f2244\n0x5f2248"]
    BB130["Block 130\n0x5f224c\n0x5f224c"]
    BB131["Block 131\n0x5f2250\n0x5f2258"]
    BB132["Block 132\n0x5f225c\n0x5f2260"]
    BB133["Block 133\n0x5f2268\n0x5f226c"]
    BB134["Block 134\n0x5f2270\n0x5f2274"]
    BB135["Block 135\n0x5f2278\n0x5f2284"]
    BB136["Block 136\n0x5f2288\n0x5f2290"]
    BB137["Block 137\n0x5f2294\n0x5f2298"]
    BB138["Block 138\n0x5f229c\n0x5f22a0"]
    BB139["Block 139\n0x5f22a4\n0x5f22a4"]
    BB140["Block 140\n0x5f22a8\n0x5f22b0"]
    BB141["Block 141\n0x5f22b4\n0x5f22b8"]
    BB142["Block 142\n0x5f22c0\n0x5f22c4"]
    BB143["Block 143\n0x5f22c8\n0x5f22cc"]
    BB144["Block 144\n0x5f22d0\n0x5f22dc"]
    BB145["Block 145\n0x5f22e0\n0x5f22e8"]
    BB146["Block 146\n0x5f22ec\n0x5f22f0"]
    BB147["Block 147\n0x5f22f4\n0x5f22f8"]
    BB148["Block 148\n0x5f22fc\n0x5f22fc"]
    BB149["Block 149\n0x5f2300\n0x5f2308"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB72
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB81
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB90
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB99
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB98
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB97
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB108
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB107
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB106
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB117
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB116
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB115
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB126
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB125
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB124
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB135
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB134
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB133
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB144
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB143
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB142
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB149
    BB147 -->|"branch true"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1d44 | 0x5f1d5c | 0 | 2 |
| 1 | 0x5f1d60 | 0x5f1d68 | 1 | 2 |
| 2 | 0x5f1d6c | 0x5f1d70 | 1 | 2 |
| 3 | 0x5f1d74 | 0x5f1d78 | 1 | 2 |
| 4 | 0x5f1d7c | 0x5f1d7c | 1 | 1 |
| 5 | 0x5f1d80 | 0x5f1d88 | 2 | 2 |
| 6 | 0x5f1d8c | 0x5f1d90 | 1 | 1 |
| 7 | 0x5f1d98 | 0x5f1d9c | 3 | 1 |
| 8 | 0x5f1da0 | 0x5f1da4 | 2 | 1 |
| 9 | 0x5f1da8 | 0x5f1db4 | 2 | 2 |
| 10 | 0x5f1db8 | 0x5f1dc0 | 1 | 2 |
| 11 | 0x5f1dc4 | 0x5f1dc8 | 1 | 2 |
| 12 | 0x5f1dcc | 0x5f1dd0 | 1 | 2 |
| 13 | 0x5f1dd4 | 0x5f1dd4 | 1 | 1 |
| 14 | 0x5f1dd8 | 0x5f1de0 | 2 | 2 |
| 15 | 0x5f1de4 | 0x5f1de8 | 1 | 1 |
| 16 | 0x5f1df0 | 0x5f1df4 | 3 | 1 |
| 17 | 0x5f1df8 | 0x5f1dfc | 2 | 1 |
| 18 | 0x5f1e00 | 0x5f1e0c | 2 | 2 |
| 19 | 0x5f1e10 | 0x5f1e18 | 1 | 2 |
| 20 | 0x5f1e1c | 0x5f1e20 | 1 | 2 |
| 21 | 0x5f1e24 | 0x5f1e28 | 1 | 2 |
| 22 | 0x5f1e2c | 0x5f1e2c | 1 | 1 |
| 23 | 0x5f1e30 | 0x5f1e38 | 2 | 2 |
| 24 | 0x5f1e3c | 0x5f1e40 | 1 | 1 |
| 25 | 0x5f1e48 | 0x5f1e4c | 3 | 1 |
| 26 | 0x5f1e50 | 0x5f1e54 | 2 | 1 |
| 27 | 0x5f1e58 | 0x5f1e64 | 2 | 2 |
| 28 | 0x5f1e68 | 0x5f1e70 | 1 | 2 |
| 29 | 0x5f1e74 | 0x5f1e78 | 1 | 2 |
| 30 | 0x5f1e7c | 0x5f1e80 | 1 | 2 |
| 31 | 0x5f1e84 | 0x5f1e84 | 1 | 1 |
| 32 | 0x5f1e88 | 0x5f1e90 | 2 | 2 |
| 33 | 0x5f1e94 | 0x5f1e98 | 1 | 1 |
| 34 | 0x5f1ea0 | 0x5f1ea4 | 3 | 1 |
| 35 | 0x5f1ea8 | 0x5f1eac | 2 | 1 |
| 36 | 0x5f1eb0 | 0x5f1ebc | 2 | 2 |
| 37 | 0x5f1ec0 | 0x5f1ec8 | 1 | 2 |
| 38 | 0x5f1ecc | 0x5f1ed0 | 1 | 2 |
| 39 | 0x5f1ed4 | 0x5f1ed8 | 1 | 2 |
| 40 | 0x5f1edc | 0x5f1edc | 1 | 1 |
| 41 | 0x5f1ee0 | 0x5f1ee8 | 2 | 2 |
| 42 | 0x5f1eec | 0x5f1ef0 | 1 | 1 |
| 43 | 0x5f1ef8 | 0x5f1efc | 3 | 1 |
| 44 | 0x5f1f00 | 0x5f1f04 | 2 | 1 |
| 45 | 0x5f1f08 | 0x5f1f14 | 2 | 2 |
| 46 | 0x5f1f18 | 0x5f1f20 | 1 | 2 |
| 47 | 0x5f1f24 | 0x5f1f28 | 1 | 2 |
| 48 | 0x5f1f2c | 0x5f1f30 | 1 | 2 |
| 49 | 0x5f1f34 | 0x5f1f34 | 1 | 1 |
| 50 | 0x5f1f38 | 0x5f1f40 | 2 | 2 |
| 51 | 0x5f1f44 | 0x5f1f48 | 1 | 1 |
| 52 | 0x5f1f50 | 0x5f1f54 | 3 | 1 |
| 53 | 0x5f1f58 | 0x5f1f5c | 2 | 1 |
| 54 | 0x5f1f60 | 0x5f1f6c | 2 | 2 |
| 55 | 0x5f1f70 | 0x5f1f78 | 1 | 2 |
| 56 | 0x5f1f7c | 0x5f1f80 | 1 | 2 |
| 57 | 0x5f1f84 | 0x5f1f88 | 1 | 2 |
| 58 | 0x5f1f8c | 0x5f1f8c | 1 | 1 |
| 59 | 0x5f1f90 | 0x5f1f98 | 2 | 2 |
| 60 | 0x5f1f9c | 0x5f1fa0 | 1 | 1 |
| 61 | 0x5f1fa8 | 0x5f1fac | 3 | 1 |
| 62 | 0x5f1fb0 | 0x5f1fb4 | 2 | 1 |
| 63 | 0x5f1fb8 | 0x5f1fc4 | 2 | 2 |
| 64 | 0x5f1fc8 | 0x5f1fd0 | 1 | 2 |
| 65 | 0x5f1fd4 | 0x5f1fd8 | 1 | 2 |
| 66 | 0x5f1fdc | 0x5f1fe0 | 1 | 2 |
| 67 | 0x5f1fe4 | 0x5f1fe4 | 1 | 1 |
| 68 | 0x5f1fe8 | 0x5f1ff0 | 2 | 2 |
| 69 | 0x5f1ff4 | 0x5f1ff8 | 1 | 1 |
| 70 | 0x5f2000 | 0x5f2004 | 3 | 1 |
| 71 | 0x5f2008 | 0x5f200c | 2 | 1 |
| 72 | 0x5f2010 | 0x5f201c | 2 | 2 |
| 73 | 0x5f2020 | 0x5f2028 | 1 | 2 |
| 74 | 0x5f202c | 0x5f2030 | 1 | 2 |
| 75 | 0x5f2034 | 0x5f2038 | 1 | 2 |
| 76 | 0x5f203c | 0x5f203c | 1 | 1 |
| 77 | 0x5f2040 | 0x5f2048 | 2 | 2 |
| 78 | 0x5f204c | 0x5f2050 | 1 | 1 |
| 79 | 0x5f2058 | 0x5f205c | 3 | 1 |
| 80 | 0x5f2060 | 0x5f2064 | 2 | 1 |
| 81 | 0x5f2068 | 0x5f2074 | 2 | 2 |
| 82 | 0x5f2078 | 0x5f2080 | 1 | 2 |
| 83 | 0x5f2084 | 0x5f2088 | 1 | 2 |
| 84 | 0x5f208c | 0x5f2090 | 1 | 2 |
| 85 | 0x5f2094 | 0x5f2094 | 1 | 1 |
| 86 | 0x5f2098 | 0x5f20a0 | 2 | 2 |
| 87 | 0x5f20a4 | 0x5f20a8 | 1 | 1 |
| 88 | 0x5f20b0 | 0x5f20b4 | 3 | 1 |
| 89 | 0x5f20b8 | 0x5f20bc | 2 | 1 |
| 90 | 0x5f20c0 | 0x5f20cc | 2 | 2 |
| 91 | 0x5f20d0 | 0x5f20d8 | 1 | 2 |
| 92 | 0x5f20dc | 0x5f20e0 | 1 | 2 |
| 93 | 0x5f20e4 | 0x5f20e8 | 1 | 2 |
| 94 | 0x5f20ec | 0x5f20ec | 1 | 1 |
| 95 | 0x5f20f0 | 0x5f20f8 | 2 | 2 |
| 96 | 0x5f20fc | 0x5f2100 | 1 | 1 |
| 97 | 0x5f2108 | 0x5f210c | 3 | 1 |
| 98 | 0x5f2110 | 0x5f2114 | 2 | 1 |
| 99 | 0x5f2118 | 0x5f2124 | 2 | 2 |
| 100 | 0x5f2128 | 0x5f2130 | 1 | 2 |
| 101 | 0x5f2134 | 0x5f2138 | 1 | 2 |
| 102 | 0x5f213c | 0x5f2140 | 1 | 2 |
| 103 | 0x5f2144 | 0x5f2144 | 1 | 1 |
| 104 | 0x5f2148 | 0x5f2150 | 2 | 2 |
| 105 | 0x5f2154 | 0x5f2158 | 1 | 1 |
| 106 | 0x5f2160 | 0x5f2164 | 3 | 1 |
| 107 | 0x5f2168 | 0x5f216c | 2 | 1 |
| 108 | 0x5f2170 | 0x5f217c | 2 | 2 |
| 109 | 0x5f2180 | 0x5f2188 | 1 | 2 |
| 110 | 0x5f218c | 0x5f2190 | 1 | 2 |
| 111 | 0x5f2194 | 0x5f2198 | 1 | 2 |
| 112 | 0x5f219c | 0x5f219c | 1 | 1 |
| 113 | 0x5f21a0 | 0x5f21a8 | 2 | 2 |
| 114 | 0x5f21ac | 0x5f21b0 | 1 | 1 |
| 115 | 0x5f21b8 | 0x5f21bc | 3 | 1 |
| 116 | 0x5f21c0 | 0x5f21c4 | 2 | 1 |
| 117 | 0x5f21c8 | 0x5f21d4 | 2 | 2 |
| 118 | 0x5f21d8 | 0x5f21e0 | 1 | 2 |
| 119 | 0x5f21e4 | 0x5f21e8 | 1 | 2 |
| 120 | 0x5f21ec | 0x5f21f0 | 1 | 2 |
| 121 | 0x5f21f4 | 0x5f21f4 | 1 | 1 |
| 122 | 0x5f21f8 | 0x5f2200 | 2 | 2 |
| 123 | 0x5f2204 | 0x5f2208 | 1 | 1 |
| 124 | 0x5f2210 | 0x5f2214 | 3 | 1 |
| 125 | 0x5f2218 | 0x5f221c | 2 | 1 |
| 126 | 0x5f2220 | 0x5f222c | 2 | 2 |
| 127 | 0x5f2230 | 0x5f2238 | 1 | 2 |
| 128 | 0x5f223c | 0x5f2240 | 1 | 2 |
| 129 | 0x5f2244 | 0x5f2248 | 1 | 2 |
| 130 | 0x5f224c | 0x5f224c | 1 | 1 |
| 131 | 0x5f2250 | 0x5f2258 | 2 | 2 |
| 132 | 0x5f225c | 0x5f2260 | 1 | 1 |
| 133 | 0x5f2268 | 0x5f226c | 3 | 1 |
| 134 | 0x5f2270 | 0x5f2274 | 2 | 1 |
| 135 | 0x5f2278 | 0x5f2284 | 2 | 2 |
| 136 | 0x5f2288 | 0x5f2290 | 1 | 2 |
| 137 | 0x5f2294 | 0x5f2298 | 1 | 2 |
| 138 | 0x5f229c | 0x5f22a0 | 1 | 2 |
| 139 | 0x5f22a4 | 0x5f22a4 | 1 | 1 |
| 140 | 0x5f22a8 | 0x5f22b0 | 2 | 2 |
| 141 | 0x5f22b4 | 0x5f22b8 | 1 | 1 |
| 142 | 0x5f22c0 | 0x5f22c4 | 3 | 1 |
| 143 | 0x5f22c8 | 0x5f22cc | 2 | 1 |
| 144 | 0x5f22d0 | 0x5f22dc | 2 | 2 |
| 145 | 0x5f22e0 | 0x5f22e8 | 1 | 2 |
| 146 | 0x5f22ec | 0x5f22f0 | 1 | 2 |
| 147 | 0x5f22f4 | 0x5f22f8 | 1 | 2 |
| 148 | 0x5f22fc | 0x5f22fc | 1 | 1 |
| 149 | 0x5f2300 | 0x5f2308 | 2 | 2 |
| 150 | 0x5f230c | 0x5f2310 | 1 | 1 |
| 151 | 0x5f2324 | 0x5f2328 | 3 | 1 |
| 152 | 0x5f232c | 0x5f2338 | 2 | 0 |
| 153 | 0x5f2314 | 0x5f231c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 171 | **Edges:** 254

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1d44\n0x5f1d5f"]
    BB1["Block 1\n0x5f1d60\n0x5f1d6b"]
    BB2["Block 2\n0x5f1d6c\n0x5f1d73"]
    BB3["Block 3\n0x5f1d74\n0x5f1d7b"]
    BB4["Block 4\n0x5f1d7c\n0x5f1d7f"]
    BB5["Block 5\n0x5f1d80\n0x5f1d8b"]
    BB6["Block 6\n0x5f1d8c\n0x5f1d93"]
    BB7["Block 7\n0x5f1d94\n0x5f1d97"]
    BB8["Block 8\n0x5f1d98\n0x5f1d9f"]
    BB9["Block 9\n0x5f1da0\n0x5f1da7"]
    BB10["Block 10\n0x5f1da8\n0x5f1db7"]
    BB11["Block 11\n0x5f1db8\n0x5f1dc3"]
    BB12["Block 12\n0x5f1dc4\n0x5f1dcb"]
    BB13["Block 13\n0x5f1dcc\n0x5f1dd3"]
    BB14["Block 14\n0x5f1dd4\n0x5f1dd7"]
    BB15["Block 15\n0x5f1dd8\n0x5f1de3"]
    BB16["Block 16\n0x5f1de4\n0x5f1deb"]
    BB17["Block 17\n0x5f1dec\n0x5f1def"]
    BB18["Block 18\n0x5f1df0\n0x5f1df7"]
    BB19["Block 19\n0x5f1df8\n0x5f1dff"]
    BB20["Block 20\n0x5f1e00\n0x5f1e0f"]
    BB21["Block 21\n0x5f1e10\n0x5f1e1b"]
    BB22["Block 22\n0x5f1e1c\n0x5f1e23"]
    BB23["Block 23\n0x5f1e24\n0x5f1e2b"]
    BB24["Block 24\n0x5f1e2c\n0x5f1e2f"]
    BB25["Block 25\n0x5f1e30\n0x5f1e3b"]
    BB26["Block 26\n0x5f1e3c\n0x5f1e43"]
    BB27["Block 27\n0x5f1e44\n0x5f1e47"]
    BB28["Block 28\n0x5f1e48\n0x5f1e4f"]
    BB29["Block 29\n0x5f1e50\n0x5f1e57"]
    BB30["Block 30\n0x5f1e58\n0x5f1e67"]
    BB31["Block 31\n0x5f1e68\n0x5f1e73"]
    BB32["Block 32\n0x5f1e74\n0x5f1e7b"]
    BB33["Block 33\n0x5f1e7c\n0x5f1e83"]
    BB34["Block 34\n0x5f1e84\n0x5f1e87"]
    BB35["Block 35\n0x5f1e88\n0x5f1e93"]
    BB36["Block 36\n0x5f1e94\n0x5f1e9b"]
    BB37["Block 37\n0x5f1e9c\n0x5f1e9f"]
    BB38["Block 38\n0x5f1ea0\n0x5f1ea7"]
    BB39["Block 39\n0x5f1ea8\n0x5f1eaf"]
    BB40["Block 40\n0x5f1eb0\n0x5f1ebf"]
    BB41["Block 41\n0x5f1ec0\n0x5f1ecb"]
    BB42["Block 42\n0x5f1ecc\n0x5f1ed3"]
    BB43["Block 43\n0x5f1ed4\n0x5f1edb"]
    BB44["Block 44\n0x5f1edc\n0x5f1edf"]
    BB45["Block 45\n0x5f1ee0\n0x5f1eeb"]
    BB46["Block 46\n0x5f1eec\n0x5f1ef3"]
    BB47["Block 47\n0x5f1ef4\n0x5f1ef7"]
    BB48["Block 48\n0x5f1ef8\n0x5f1eff"]
    BB49["Block 49\n0x5f1f00\n0x5f1f07"]
    BB50["Block 50\n0x5f1f08\n0x5f1f17"]
    BB51["Block 51\n0x5f1f18\n0x5f1f23"]
    BB52["Block 52\n0x5f1f24\n0x5f1f2b"]
    BB53["Block 53\n0x5f1f2c\n0x5f1f33"]
    BB54["Block 54\n0x5f1f34\n0x5f1f37"]
    BB55["Block 55\n0x5f1f38\n0x5f1f43"]
    BB56["Block 56\n0x5f1f44\n0x5f1f4b"]
    BB57["Block 57\n0x5f1f4c\n0x5f1f4f"]
    BB58["Block 58\n0x5f1f50\n0x5f1f57"]
    BB59["Block 59\n0x5f1f58\n0x5f1f5f"]
    BB60["Block 60\n0x5f1f60\n0x5f1f6f"]
    BB61["Block 61\n0x5f1f70\n0x5f1f7b"]
    BB62["Block 62\n0x5f1f7c\n0x5f1f83"]
    BB63["Block 63\n0x5f1f84\n0x5f1f8b"]
    BB64["Block 64\n0x5f1f8c\n0x5f1f8f"]
    BB65["Block 65\n0x5f1f90\n0x5f1f9b"]
    BB66["Block 66\n0x5f1f9c\n0x5f1fa3"]
    BB67["Block 67\n0x5f1fa4\n0x5f1fa7"]
    BB68["Block 68\n0x5f1fa8\n0x5f1faf"]
    BB69["Block 69\n0x5f1fb0\n0x5f1fb7"]
    BB70["Block 70\n0x5f1fb8\n0x5f1fc7"]
    BB71["Block 71\n0x5f1fc8\n0x5f1fd3"]
    BB72["Block 72\n0x5f1fd4\n0x5f1fdb"]
    BB73["Block 73\n0x5f1fdc\n0x5f1fe3"]
    BB74["Block 74\n0x5f1fe4\n0x5f1fe7"]
    BB75["Block 75\n0x5f1fe8\n0x5f1ff3"]
    BB76["Block 76\n0x5f1ff4\n0x5f1ffb"]
    BB77["Block 77\n0x5f1ffc\n0x5f1fff"]
    BB78["Block 78\n0x5f2000\n0x5f2007"]
    BB79["Block 79\n0x5f2008\n0x5f200f"]
    BB80["Block 80\n0x5f2010\n0x5f201f"]
    BB81["Block 81\n0x5f2020\n0x5f202b"]
    BB82["Block 82\n0x5f202c\n0x5f2033"]
    BB83["Block 83\n0x5f2034\n0x5f203b"]
    BB84["Block 84\n0x5f203c\n0x5f203f"]
    BB85["Block 85\n0x5f2040\n0x5f204b"]
    BB86["Block 86\n0x5f204c\n0x5f2053"]
    BB87["Block 87\n0x5f2054\n0x5f2057"]
    BB88["Block 88\n0x5f2058\n0x5f205f"]
    BB89["Block 89\n0x5f2060\n0x5f2067"]
    BB90["Block 90\n0x5f2068\n0x5f2077"]
    BB91["Block 91\n0x5f2078\n0x5f2083"]
    BB92["Block 92\n0x5f2084\n0x5f208b"]
    BB93["Block 93\n0x5f208c\n0x5f2093"]
    BB94["Block 94\n0x5f2094\n0x5f2097"]
    BB95["Block 95\n0x5f2098\n0x5f20a3"]
    BB96["Block 96\n0x5f20a4\n0x5f20ab"]
    BB97["Block 97\n0x5f20ac\n0x5f20af"]
    BB98["Block 98\n0x5f20b0\n0x5f20b7"]
    BB99["Block 99\n0x5f20b8\n0x5f20bf"]
    BB100["Block 100\n0x5f20c0\n0x5f20cf"]
    BB101["Block 101\n0x5f20d0\n0x5f20db"]
    BB102["Block 102\n0x5f20dc\n0x5f20e3"]
    BB103["Block 103\n0x5f20e4\n0x5f20eb"]
    BB104["Block 104\n0x5f20ec\n0x5f20ef"]
    BB105["Block 105\n0x5f20f0\n0x5f20fb"]
    BB106["Block 106\n0x5f20fc\n0x5f2103"]
    BB107["Block 107\n0x5f2104\n0x5f2107"]
    BB108["Block 108\n0x5f2108\n0x5f210f"]
    BB109["Block 109\n0x5f2110\n0x5f2117"]
    BB110["Block 110\n0x5f2118\n0x5f2127"]
    BB111["Block 111\n0x5f2128\n0x5f2133"]
    BB112["Block 112\n0x5f2134\n0x5f213b"]
    BB113["Block 113\n0x5f213c\n0x5f2143"]
    BB114["Block 114\n0x5f2144\n0x5f2147"]
    BB115["Block 115\n0x5f2148\n0x5f2153"]
    BB116["Block 116\n0x5f2154\n0x5f215b"]
    BB117["Block 117\n0x5f215c\n0x5f215f"]
    BB118["Block 118\n0x5f2160\n0x5f2167"]
    BB119["Block 119\n0x5f2168\n0x5f216f"]
    BB120["Block 120\n0x5f2170\n0x5f217f"]
    BB121["Block 121\n0x5f2180\n0x5f218b"]
    BB122["Block 122\n0x5f218c\n0x5f2193"]
    BB123["Block 123\n0x5f2194\n0x5f219b"]
    BB124["Block 124\n0x5f219c\n0x5f219f"]
    BB125["Block 125\n0x5f21a0\n0x5f21ab"]
    BB126["Block 126\n0x5f21ac\n0x5f21b3"]
    BB127["Block 127\n0x5f21b4\n0x5f21b7"]
    BB128["Block 128\n0x5f21b8\n0x5f21bf"]
    BB129["Block 129\n0x5f21c0\n0x5f21c7"]
    BB130["Block 130\n0x5f21c8\n0x5f21d7"]
    BB131["Block 131\n0x5f21d8\n0x5f21e3"]
    BB132["Block 132\n0x5f21e4\n0x5f21eb"]
    BB133["Block 133\n0x5f21ec\n0x5f21f3"]
    BB134["Block 134\n0x5f21f4\n0x5f21f7"]
    BB135["Block 135\n0x5f21f8\n0x5f2203"]
    BB136["Block 136\n0x5f2204\n0x5f220b"]
    BB137["Block 137\n0x5f220c\n0x5f220f"]
    BB138["Block 138\n0x5f2210\n0x5f2217"]
    BB139["Block 139\n0x5f2218\n0x5f221f"]
    BB140["Block 140\n0x5f2220\n0x5f222f"]
    BB141["Block 141\n0x5f2230\n0x5f223b"]
    BB142["Block 142\n0x5f223c\n0x5f2243"]
    BB143["Block 143\n0x5f2244\n0x5f224b"]
    BB144["Block 144\n0x5f224c\n0x5f224f"]
    BB145["Block 145\n0x5f2250\n0x5f225b"]
    BB146["Block 146\n0x5f225c\n0x5f2263"]
    BB147["Block 147\n0x5f2264\n0x5f2267"]
    BB148["Block 148\n0x5f2268\n0x5f226f"]
    BB149["Block 149\n0x5f2270\n0x5f2277"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB50
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB70
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB69
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB80
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB77
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB90
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB89
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB100
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB99
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB97
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB98
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB110
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB109
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB107
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB108
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB120
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB119
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB117
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB118
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB118
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB130
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB129
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB127
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB140
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB139
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB137
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB138
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"UNCONDITIONAL JUMP"| BB138
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB149
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB147
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB145
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB148
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"UNCONDITIONAL JUMP"| BB148
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 21 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f1d44 | 0x5f1d5f | 7 |
| 1 | 0x5f1d60 | 0x5f1d6b | 3 |
| 2 | 0x5f1d6c | 0x5f1d73 | 2 |
| 3 | 0x5f1d74 | 0x5f1d7b | 2 |
| 4 | 0x5f1d7c | 0x5f1d7f | 1 |
| 5 | 0x5f1d80 | 0x5f1d8b | 3 |
| 6 | 0x5f1d8c | 0x5f1d93 | 2 |
| 7 | 0x5f1d94 | 0x5f1d97 | 1 |
| 8 | 0x5f1d98 | 0x5f1d9f | 2 |
| 9 | 0x5f1da0 | 0x5f1da7 | 2 |
| 10 | 0x5f1da8 | 0x5f1db7 | 4 |
| 11 | 0x5f1db8 | 0x5f1dc3 | 3 |
| 12 | 0x5f1dc4 | 0x5f1dcb | 2 |
| 13 | 0x5f1dcc | 0x5f1dd3 | 2 |
| 14 | 0x5f1dd4 | 0x5f1dd7 | 1 |
| 15 | 0x5f1dd8 | 0x5f1de3 | 3 |
| 16 | 0x5f1de4 | 0x5f1deb | 2 |
| 17 | 0x5f1dec | 0x5f1def | 1 |
| 18 | 0x5f1df0 | 0x5f1df7 | 2 |
| 19 | 0x5f1df8 | 0x5f1dff | 2 |
| 20 | 0x5f1e00 | 0x5f1e0f | 4 |
| 21 | 0x5f1e10 | 0x5f1e1b | 3 |
| 22 | 0x5f1e1c | 0x5f1e23 | 2 |
| 23 | 0x5f1e24 | 0x5f1e2b | 2 |
| 24 | 0x5f1e2c | 0x5f1e2f | 1 |
| 25 | 0x5f1e30 | 0x5f1e3b | 3 |
| 26 | 0x5f1e3c | 0x5f1e43 | 2 |
| 27 | 0x5f1e44 | 0x5f1e47 | 1 |
| 28 | 0x5f1e48 | 0x5f1e4f | 2 |
| 29 | 0x5f1e50 | 0x5f1e57 | 2 |
| 30 | 0x5f1e58 | 0x5f1e67 | 4 |
| 31 | 0x5f1e68 | 0x5f1e73 | 3 |
| 32 | 0x5f1e74 | 0x5f1e7b | 2 |
| 33 | 0x5f1e7c | 0x5f1e83 | 2 |
| 34 | 0x5f1e84 | 0x5f1e87 | 1 |
| 35 | 0x5f1e88 | 0x5f1e93 | 3 |
| 36 | 0x5f1e94 | 0x5f1e9b | 2 |
| 37 | 0x5f1e9c | 0x5f1e9f | 1 |
| 38 | 0x5f1ea0 | 0x5f1ea7 | 2 |
| 39 | 0x5f1ea8 | 0x5f1eaf | 2 |
| 40 | 0x5f1eb0 | 0x5f1ebf | 4 |
| 41 | 0x5f1ec0 | 0x5f1ecb | 3 |
| 42 | 0x5f1ecc | 0x5f1ed3 | 2 |
| 43 | 0x5f1ed4 | 0x5f1edb | 2 |
| 44 | 0x5f1edc | 0x5f1edf | 1 |
| 45 | 0x5f1ee0 | 0x5f1eeb | 3 |
| 46 | 0x5f1eec | 0x5f1ef3 | 2 |
| 47 | 0x5f1ef4 | 0x5f1ef7 | 1 |
| 48 | 0x5f1ef8 | 0x5f1eff | 2 |
| 49 | 0x5f1f00 | 0x5f1f07 | 2 |
| 50 | 0x5f1f08 | 0x5f1f17 | 4 |
| 51 | 0x5f1f18 | 0x5f1f23 | 3 |
| 52 | 0x5f1f24 | 0x5f1f2b | 2 |
| 53 | 0x5f1f2c | 0x5f1f33 | 2 |
| 54 | 0x5f1f34 | 0x5f1f37 | 1 |
| 55 | 0x5f1f38 | 0x5f1f43 | 3 |
| 56 | 0x5f1f44 | 0x5f1f4b | 2 |
| 57 | 0x5f1f4c | 0x5f1f4f | 1 |
| 58 | 0x5f1f50 | 0x5f1f57 | 2 |
| 59 | 0x5f1f58 | 0x5f1f5f | 2 |
| 60 | 0x5f1f60 | 0x5f1f6f | 4 |
| 61 | 0x5f1f70 | 0x5f1f7b | 3 |
| 62 | 0x5f1f7c | 0x5f1f83 | 2 |
| 63 | 0x5f1f84 | 0x5f1f8b | 2 |
| 64 | 0x5f1f8c | 0x5f1f8f | 1 |
| 65 | 0x5f1f90 | 0x5f1f9b | 3 |
| 66 | 0x5f1f9c | 0x5f1fa3 | 2 |
| 67 | 0x5f1fa4 | 0x5f1fa7 | 1 |
| 68 | 0x5f1fa8 | 0x5f1faf | 2 |
| 69 | 0x5f1fb0 | 0x5f1fb7 | 2 |
| 70 | 0x5f1fb8 | 0x5f1fc7 | 4 |
| 71 | 0x5f1fc8 | 0x5f1fd3 | 3 |
| 72 | 0x5f1fd4 | 0x5f1fdb | 2 |
| 73 | 0x5f1fdc | 0x5f1fe3 | 2 |
| 74 | 0x5f1fe4 | 0x5f1fe7 | 1 |
| 75 | 0x5f1fe8 | 0x5f1ff3 | 3 |
| 76 | 0x5f1ff4 | 0x5f1ffb | 2 |
| 77 | 0x5f1ffc | 0x5f1fff | 1 |
| 78 | 0x5f2000 | 0x5f2007 | 2 |
| 79 | 0x5f2008 | 0x5f200f | 2 |
| 80 | 0x5f2010 | 0x5f201f | 4 |
| 81 | 0x5f2020 | 0x5f202b | 3 |
| 82 | 0x5f202c | 0x5f2033 | 2 |
| 83 | 0x5f2034 | 0x5f203b | 2 |
| 84 | 0x5f203c | 0x5f203f | 1 |
| 85 | 0x5f2040 | 0x5f204b | 3 |
| 86 | 0x5f204c | 0x5f2053 | 2 |
| 87 | 0x5f2054 | 0x5f2057 | 1 |
| 88 | 0x5f2058 | 0x5f205f | 2 |
| 89 | 0x5f2060 | 0x5f2067 | 2 |
| 90 | 0x5f2068 | 0x5f2077 | 4 |
| 91 | 0x5f2078 | 0x5f2083 | 3 |
| 92 | 0x5f2084 | 0x5f208b | 2 |
| 93 | 0x5f208c | 0x5f2093 | 2 |
| 94 | 0x5f2094 | 0x5f2097 | 1 |
| 95 | 0x5f2098 | 0x5f20a3 | 3 |
| 96 | 0x5f20a4 | 0x5f20ab | 2 |
| 97 | 0x5f20ac | 0x5f20af | 1 |
| 98 | 0x5f20b0 | 0x5f20b7 | 2 |
| 99 | 0x5f20b8 | 0x5f20bf | 2 |
| 100 | 0x5f20c0 | 0x5f20cf | 4 |
| 101 | 0x5f20d0 | 0x5f20db | 3 |
| 102 | 0x5f20dc | 0x5f20e3 | 2 |
| 103 | 0x5f20e4 | 0x5f20eb | 2 |
| 104 | 0x5f20ec | 0x5f20ef | 1 |
| 105 | 0x5f20f0 | 0x5f20fb | 3 |
| 106 | 0x5f20fc | 0x5f2103 | 2 |
| 107 | 0x5f2104 | 0x5f2107 | 1 |
| 108 | 0x5f2108 | 0x5f210f | 2 |
| 109 | 0x5f2110 | 0x5f2117 | 2 |
| 110 | 0x5f2118 | 0x5f2127 | 4 |
| 111 | 0x5f2128 | 0x5f2133 | 3 |
| 112 | 0x5f2134 | 0x5f213b | 2 |
| 113 | 0x5f213c | 0x5f2143 | 2 |
| 114 | 0x5f2144 | 0x5f2147 | 1 |
| 115 | 0x5f2148 | 0x5f2153 | 3 |
| 116 | 0x5f2154 | 0x5f215b | 2 |
| 117 | 0x5f215c | 0x5f215f | 1 |
| 118 | 0x5f2160 | 0x5f2167 | 2 |
| 119 | 0x5f2168 | 0x5f216f | 2 |
| 120 | 0x5f2170 | 0x5f217f | 4 |
| 121 | 0x5f2180 | 0x5f218b | 3 |
| 122 | 0x5f218c | 0x5f2193 | 2 |
| 123 | 0x5f2194 | 0x5f219b | 2 |
| 124 | 0x5f219c | 0x5f219f | 1 |
| 125 | 0x5f21a0 | 0x5f21ab | 3 |
| 126 | 0x5f21ac | 0x5f21b3 | 2 |
| 127 | 0x5f21b4 | 0x5f21b7 | 1 |
| 128 | 0x5f21b8 | 0x5f21bf | 2 |
| 129 | 0x5f21c0 | 0x5f21c7 | 2 |
| 130 | 0x5f21c8 | 0x5f21d7 | 4 |
| 131 | 0x5f21d8 | 0x5f21e3 | 3 |
| 132 | 0x5f21e4 | 0x5f21eb | 2 |
| 133 | 0x5f21ec | 0x5f21f3 | 2 |
| 134 | 0x5f21f4 | 0x5f21f7 | 1 |
| 135 | 0x5f21f8 | 0x5f2203 | 3 |
| 136 | 0x5f2204 | 0x5f220b | 2 |
| 137 | 0x5f220c | 0x5f220f | 1 |
| 138 | 0x5f2210 | 0x5f2217 | 2 |
| 139 | 0x5f2218 | 0x5f221f | 2 |
| 140 | 0x5f2220 | 0x5f222f | 4 |
| 141 | 0x5f2230 | 0x5f223b | 3 |
| 142 | 0x5f223c | 0x5f2243 | 2 |
| 143 | 0x5f2244 | 0x5f224b | 2 |
| 144 | 0x5f224c | 0x5f224f | 1 |
| 145 | 0x5f2250 | 0x5f225b | 3 |
| 146 | 0x5f225c | 0x5f2263 | 2 |
| 147 | 0x5f2264 | 0x5f2267 | 1 |
| 148 | 0x5f2268 | 0x5f226f | 2 |
| 149 | 0x5f2270 | 0x5f2277 | 2 |
| 150 | 0x5f2278 | 0x5f2287 | 4 |
| 151 | 0x5f2288 | 0x5f2293 | 3 |
| 152 | 0x5f2294 | 0x5f229b | 2 |
| 153 | 0x5f229c | 0x5f22a3 | 2 |
| 154 | 0x5f22a4 | 0x5f22a7 | 1 |
| 155 | 0x5f22a8 | 0x5f22b3 | 3 |
| 156 | 0x5f22b4 | 0x5f22bb | 2 |
| 157 | 0x5f22bc | 0x5f22bf | 1 |
| 158 | 0x5f22c0 | 0x5f22c7 | 2 |
| 159 | 0x5f22c8 | 0x5f22cf | 2 |
| 160 | 0x5f22d0 | 0x5f22df | 4 |
| 161 | 0x5f22e0 | 0x5f22eb | 3 |
| 162 | 0x5f22ec | 0x5f22f3 | 2 |
| 163 | 0x5f22f4 | 0x5f22fb | 2 |
| 164 | 0x5f22fc | 0x5f22ff | 1 |
| 165 | 0x5f2300 | 0x5f230b | 3 |
| 166 | 0x5f230c | 0x5f2313 | 2 |
| 167 | 0x5f2314 | 0x5f231f | 3 |
| 168 | 0x5f2320 | 0x5f2323 | 1 |
| 169 | 0x5f2324 | 0x5f232b | 2 |
| 170 | 0x5f232c | 0x5f233b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 10 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 20 | 25 |
| 19 | 26 |
| 18 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 29 | 34 |
| 28 | 35 |
| 27 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 38 | 43 |
| 37 | 44 |
| 36 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 47 | 52 |
| 46 | 53 |
| 45 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 56 | 61 |
| 55 | 62 |
| 54 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 65 | 70 |
| 64 | 71 |
| 63 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 74 | 79 |
| 73 | 80 |
| 72 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 83 | 88 |
| 82 | 89 |
| 81 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 92 | 97 |
| 91 | 98 |
| 90 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 101 | 106 |
| 100 | 107 |
| 99 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 110 | 115 |
| 109 | 116 |
| 108 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 119 | 124 |
| 118 | 125 |
| 117 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 128 | 133 |
| 127 | 134 |
| 126 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 138 | 140 |
| 140 | 141 |
| 137 | 142 |
| 136 | 143 |
| 135 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 147 | 149 |
| 149 | 150 |
| 146 | 151 |
| 145 | 152 |
| 144 | 153 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> ShutDown
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    ShutDown -->|"call"| operator_delete___callee
    operator_delete_callee["operator.delete"]
    ShutDown -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDown` | `CPools` | `0x31ba20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1d7c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1d8c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1da4` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1dd4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1de4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1dfc` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1e2c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1e3c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1e54` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1e84` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1e94` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1eac` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1edc` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1eec` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1f04` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1f34` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1f44` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1f5c` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1f8c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1f9c` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f1fb4` | No | Yes | operator.delete |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1fe4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x5f1ff4` | No | Yes | operator.delete[] |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x5f200c` | No | Yes | operator.delete |

---

[Next part →](CPools_ShutDown_0x5f1d44_2.md)