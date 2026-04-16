# Function: `RegisterPed`

> **Qualified Name:** `CPedAttractorManager::RegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a1b98` |
| **Signature** | `CPedAttractor * RegisterPed(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, SArray<CPedAttractor_*> * attractors)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 593 |
| **Body Range** | `0x6a1b98` .. `0x6a24db` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1474
DWARF DIE: d6a6e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPedAttractor * RegisterPed(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, SArray<CPedAttractor_*> * attractors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a1b98
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * RegisterPed(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState, SArray<CPedAttractor_*> * attractors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPedAttractor @ 0x69f878 | CPedAttractor
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RegisterPed @ 0x69fde4 | CPedAttractor
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CPedAttractorPool * | CPedAttractorPool
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractor * * | CPedAttractor
 * TYPE: CEntity * | CEntity
 * TYPE: undefined * | undefined
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: SArray<CPedAttractor_*> * | SArray<CPedAttractor_*>
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:1474
   DWARF DIE: d6a6e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPedAttractor * RegisterPed(CPedAttractorManager * this, CPed * pPed,
   C2dEffect * pEffect, CEntity * pEntity, int iMoveState, SArray<CPedAttractor_*> * attractors) */

CPedAttractor * __thiscall
CPedAttractorManager::RegisterPed
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity,int iMoveState,
          SArray<CPedAttractor_*> *attractors)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  CPedAttractorPool *pCVar5;
  CPedAttractor **__dest;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  CPedAttractor *this_00;
  CPedAttractor **__src;
  ulong uVar9;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CPedAttractor * pAttractor@[???] */
  pCVar5 = CPools::ms_pPedAttractorPool;
                    /* Begin: inline uint n(SArray<CPedAttractor_*> * this) */
  if (0 < (int)attractors->numEntries) {
    lVar8 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedAttractor * p@[???] */
      this_00 = attractors->dataPtr[lVar8];
      if ((this_00->m_pEffect == pEffect) && (this_00->m_pEntity == pEntity)) {
        if (this_00 != (CPedAttractor *)0x0) goto LAB_006a24b4;
        break;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < (int)attractors->numEntries);
  }
  switch((pEffect->attr).q.m_type) {
  case '\0':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a2104;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a2104:
                    /* Begin: inline void CPedAtmAttractor(CPedAtmAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,5,1.0,30000.0,3000.0,0.2,0.15,0.1,0.1);
    puVar6 = &CPedAtmAttractor::vtable;
    break;
  case '\x01':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a215c;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a215c:
                    /* Begin: inline void CPedSeatAttractor(CPedSeatAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedSeatAttractor::vtable;
    break;
  case '\x02':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a21ac;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a21ac:
                    /* Begin: inline void CPedStopAttractor(CPedStopAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,5,1.0,30000.0,3000.0,0.2,0.1,0.1,0.1);
    puVar6 = &CPedStopAttractor::vtable;
    break;
  case '\x03':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a2200;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a2200:
                    /* Begin: inline void CPedPizzaAttractor(CPedPizzaAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,5,1.0,30000.0,3000.0,0.2,0.1,0.1,0.1);
    puVar6 = &CPedPizzaAttractor::vtable;
    break;
  case '\x04':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a2254;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a2254:
                    /* Begin: inline void CPedShelterAttractor(CPedShelterAttractor * this,
                       C2dEffect * pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,5,1.0,30000.0,3000.0,0.5,6.28,0.1,0.1);
    puVar6 = &CPedShelterAttractor::vtable;
    break;
  case '\x05':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a22a8;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a22a8:
                    /* Begin: inline void CPedTriggerScriptAttractor(CPedTriggerScriptAttractor *
                       this, C2dEffect * pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedTriggerScriptAttractor::vtable;
    break;
  case '\x06':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a22f8;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a22f8:
                    /* Begin: inline void CPedLookAtAttractor(CPedLookAtAttractor * this, C2dEffect
                       * pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedLookAtAttractor::vtable;
    break;
  case '\a':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a2348;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a2348:
                    /* Begin: inline void CPedScriptedAttractor(CPedScriptedAttractor * this,
                       C2dEffect * pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedScriptedAttractor::vtable;
    break;
  case '\b':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a2398;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a2398:
                    /* Begin: inline void CPedParkAttractor(CPedParkAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedParkAttractor::vtable;
    break;
  case '\t':
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CPedAttractorPool * GetPedAttractorPool(void) */
    bVar4 = false;
    iVar2 = CPools::ms_pPedAttractorPool->m_nSize;
    iVar7 = CPools::ms_pPedAttractorPool->m_nFreeIndex;
    do {
                    /* Begin: inline CPedAttractor * New(CPool<CPedAttractor,_char_[236]> * this)
                       Unresolved local var: bool wrap@[???] */
      iVar7 = iVar7 + 1;
      pCVar5->m_nFreeIndex = iVar7;
      if (iVar7 == iVar2) {
        pCVar5->m_nFreeIndex = 0;
        if (bVar4) {
          this_00 = (CPedAttractor *)0x0;
          goto LAB_006a23e8;
        }
        iVar7 = 0;
        bVar4 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index) */
      bVar3 = pCVar5->m_aFlags[iVar7];
    } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CPedAttractor,_char_[236]> * this, int32
                       index, bool bIsFree) */
    pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index) */
    bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedAttractor,_char_[236]> * this,
                       int32 index, int32 nReference) */
    pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
    this_00 = (CPedAttractor *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_006a23e8:
                    /* Begin: inline void CPedStepAttractor(CPedStepAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, int iMoveState) */
    CPedAttractor::CPedAttractor
              (this_00,pEffect,pEntity,iMoveState,1,1.0,30000.0,3000.0,0.125,0.1,0.1,0.1);
    puVar6 = &CPedStepAttractor::vtable;
    break;
  default:
    return (CPedAttractor *)0x0;
  }
  this_00->_vptr_CPedAttractor = (_func_int **)(puVar6 + 0x10);
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item) */
  uVar9 = (ulong)attractors->numEntries;
  uVar1 = attractors->numEntries + 1;
                    /* Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
  if (attractors->numAlloced < uVar1) {
                    /* Begin: inline uint Add(SArray<CPedAttractor_*> * this, CPedAttractor * *
                       Item)
                       Begin: inline void CheckSize(SArray<CPedAttractor_*> * this, uint neededSize)
                        */
    uVar1 = (uVar1 * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPedAttractor_*> * this, uint newSize)
                       Unresolved local var: CPedAttractor * * newPtr@[???] */
    __dest = malloc((ulong)uVar1 << 3);
    __src = attractors->dataPtr;
    if (__src != (CPedAttractor **)0x0) {
      memmove(__dest,__src,uVar9 << 3);
      free(__src);
      uVar9 = (ulong)attractors->numEntries;
    }
    attractors->numAlloced = uVar1;
    attractors->dataPtr = __dest;
  }
  else {
    __dest = attractors->dataPtr;
  }
  __dest[uVar9] = this_00;
  attractors->numEntries = attractors->numEntries + 1;
  if (this_00 != (CPedAttractor *)0x0) {
LAB_006a24b4:
    CPedAttractor::RegisterPed(this_00,pPed);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a1b98` | **COPY** | `(unique, 0x100005f6, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 1 | `0x6a1bb4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6a1bb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100005fe, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a1bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a1bb4` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a1bc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000602, 4)` | Signed integer less-than (<) |
| 6 | `0x6a1bc4` | **CBRANCH** | `` | `(ram, 0x6a1bf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a1bc4` | **CAST** | `(unique, 0x10000602, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a1bc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a1bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a1bcc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6a1bd0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x6a1bd0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6a1bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6a1bd4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6a1bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a1bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 17 | `0x6a1bdc` | **CBRANCH** | `` | `(ram, 0x6a1bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6a1be0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6a1be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a1be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 21 | `0x6a1be8` | **CBRANCH** | `` | `(ram, 0x6a1c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6a1bec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x6a1bf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 24 | `0x6a1bf4` | **CBRANCH** | `` | `(ram, 0x6a1bd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6a1bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6a1bf8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a1bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000606, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a1bf8` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a1c14` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x6a1c20` | **COPY** | `(unique, 0x1000020e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x6a1c28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x6a1c28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x6a1c28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a1c28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a1c2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x6a1c2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6a1c2c` | **MULTIEQUAL** | `(unique, 0x1000020b, 1)` | `(unique, 0x1000020e, 1), (unique, 0x1000020c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6a1c2c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6a1c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 40 | `0x6a1c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 41 | `0x6a1c34` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a1c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a1c38` | **CBRANCH** | `` | `(ram, 0x6a1c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6a1c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x6a1c3c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6a1c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a1c40` | **CBRANCH** | `` | `(ram, 0x6a2100, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6a1c44` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x6a1c48` | **COPY** | `(unique, 0x1000020d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x6a1c4c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6a1c4c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6a1c4c` | **MULTIEQUAL** | `(unique, 0x1000020c, 1)` | `(unique, 0x1000020b, 1), (unique, 0x1000020d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6a1c4c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6a1c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a1c50` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x6a1c50` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x6a1c54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6a1c54` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x6a1c58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000065f, 1)` | Signed integer less-than (<) |
| 60 | `0x6a1c58` | **CBRANCH** | `` | `(ram, 0x6a1c2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6a1c58` | **CAST** | `(unique, 0x1000065f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 62 | `0x6a1c5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 63 | `0x6a1c60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6a1c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 65 | `0x6a1c60` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6a1c64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6a1c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a1c68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6a1c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a1c68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x6a1c68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x6a1c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6a1c6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x6a1c70` | **INT_ADD** | `(unique, 0x1000019e, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 75 | `0x6a1c78` | **INT_AND** | `(unique, 0x1000019b, 1)` | `(unique, 0x1000019e, 1), (const, 0x7f, 1)` | Bitwise AND |
| 76 | `0x6a1c78` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 77 | `0x6a1c78` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000019a, 1), (unique, 0x1000019b, 1)` | Bitwise OR |
| 78 | `0x6a1c7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6a1c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 80 | `0x6a1c7c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6a1c80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 82 | `0x6a1c80` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a1c84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6a1c84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6a1c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a1c8c` | **PTRADD** | `(unique, 0x10000660, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6a1c8c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 88 | `0x6a1c90` | **BRANCH** | `` | `(ram, 0x6a2104, 1)` | Unconditional jump to target address |
| 89 | `0x6a1c94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x6a1c94` | **CBRANCH** | `` | `(ram, 0x6a24b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6a1cac` | **COPY** | `(unique, 0x10000213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x6a1cb4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 93 | `0x6a1cb4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 94 | `0x6a1cb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a1cb4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a1cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x6a1cb8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6a1cb8` | **MULTIEQUAL** | `(unique, 0x10000210, 1)` | `(unique, 0x10000213, 1), (unique, 0x10000211, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6a1cb8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6a1cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 101 | `0x6a1cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 102 | `0x6a1cc0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6a1cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a1cc4` | **CBRANCH** | `` | `(ram, 0x6a1cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6a1cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x6a1cc8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6a1cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6a1ccc` | **CBRANCH** | `` | `(ram, 0x6a2158, 1), (unique, 0x10000210, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a1cd0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x6a1cd4` | **COPY** | `(unique, 0x10000212, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x6a1cd8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x6a1cd8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6a1cd8` | **MULTIEQUAL** | `(unique, 0x10000211, 1)` | `(unique, 0x10000210, 1), (unique, 0x10000212, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6a1cd8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6a1cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a1cdc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x6a1cdc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x6a1ce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6a1ce0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x6a1ce4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000656, 1)` | Signed integer less-than (<) |
| 121 | `0x6a1ce4` | **CBRANCH** | `` | `(ram, 0x6a1cb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6a1ce4` | **CAST** | `(unique, 0x10000656, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 123 | `0x6a1ce8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 124 | `0x6a1cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6a1cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 126 | `0x6a1cec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6a1cf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6a1cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a1cf4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6a1cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6a1cf4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x6a1cf4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x6a1cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6a1cf8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 135 | `0x6a1cfc` | **INT_ADD** | `(unique, 0x100001a9, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 136 | `0x6a1d04` | **INT_AND** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001a9, 1), (const, 0x7f, 1)` | Bitwise AND |
| 137 | `0x6a1d04` | **INT_AND** | `(unique, 0x100001a5, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 138 | `0x6a1d04` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001a5, 1), (unique, 0x100001a6, 1)` | Bitwise OR |
| 139 | `0x6a1d08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6a1d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 141 | `0x6a1d08` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a1d0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 143 | `0x6a1d0c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a1d10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x6a1d10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x6a1d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a1d18` | **PTRADD** | `(unique, 0x10000657, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6a1d18` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 149 | `0x6a1d1c` | **BRANCH** | `` | `(ram, 0x6a215c, 1)` | Unconditional jump to target address |
| 150 | `0x6a1d28` | **COPY** | `(unique, 0x10000218, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x6a1d30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 152 | `0x6a1d30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 153 | `0x6a1d30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6a1d30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a1d34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x6a1d34` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6a1d34` | **MULTIEQUAL** | `(unique, 0x10000215, 1)` | `(unique, 0x10000218, 1), (unique, 0x10000216, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6a1d34` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6a1d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 160 | `0x6a1d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 161 | `0x6a1d3c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6a1d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6a1d40` | **CBRANCH** | `` | `(ram, 0x6a1d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6a1d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x6a1d44` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6a1d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6a1d48` | **CBRANCH** | `` | `(ram, 0x6a21a8, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 168 | `0x6a1d4c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x6a1d50` | **COPY** | `(unique, 0x10000217, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x6a1d54` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x6a1d54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6a1d54` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(unique, 0x10000215, 1), (unique, 0x10000217, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6a1d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a1d58` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x6a1d58` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x6a1d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6a1d5c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x6a1d60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000064d, 1)` | Signed integer less-than (<) |
| 180 | `0x6a1d60` | **CBRANCH** | `` | `(ram, 0x6a1d34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6a1d60` | **CAST** | `(unique, 0x1000064d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 182 | `0x6a1d64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 183 | `0x6a1d68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6a1d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 185 | `0x6a1d68` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6a1d6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x6a1d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6a1d70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6a1d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6a1d70` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x6a1d70` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x6a1d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6a1d74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x6a1d78` | **INT_ADD** | `(unique, 0x100001b4, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 195 | `0x6a1d80` | **INT_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b4, 1), (const, 0x7f, 1)` | Bitwise AND |
| 196 | `0x6a1d80` | **INT_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 197 | `0x6a1d80` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001b0, 1), (unique, 0x100001b1, 1)` | Bitwise OR |
| 198 | `0x6a1d84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6a1d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 200 | `0x6a1d84` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6a1d88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 202 | `0x6a1d88` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6a1d8c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x6a1d8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 205 | `0x6a1d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a1d94` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6a1d94` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000064e, 8)` | Type cast without changing bit representation |
| 208 | `0x6a1d98` | **BRANCH** | `` | `(ram, 0x6a21ac, 1)` | Unconditional jump to target address |
| 209 | `0x6a1da4` | **COPY** | `(unique, 0x1000021d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x6a1dac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x6a1dac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 212 | `0x6a1dac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6a1dac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6a1db0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x6a1db0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6a1db0` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x1000021d, 1), (unique, 0x1000021b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6a1db0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6a1db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 219 | `0x6a1db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 220 | `0x6a1db8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6a1db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6a1dbc` | **CBRANCH** | `` | `(ram, 0x6a1dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6a1dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x6a1dc0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6a1dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6a1dc4` | **CBRANCH** | `` | `(ram, 0x6a21fc, 1), (unique, 0x1000021a, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6a1dc8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x6a1dcc` | **COPY** | `(unique, 0x1000021c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x6a1dd0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x6a1dd0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6a1dd0` | **MULTIEQUAL** | `(unique, 0x1000021b, 1)` | `(unique, 0x1000021a, 1), (unique, 0x1000021c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6a1dd0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6a1dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6a1dd4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 235 | `0x6a1dd4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 236 | `0x6a1dd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6a1dd8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x6a1ddc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000644, 1)` | Signed integer less-than (<) |
| 239 | `0x6a1ddc` | **CBRANCH** | `` | `(ram, 0x6a1db0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6a1ddc` | **CAST** | `(unique, 0x10000644, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 241 | `0x6a1de0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 242 | `0x6a1de4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x6a1de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 244 | `0x6a1de4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6a1de8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x6a1de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6a1dec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x6a1dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6a1dec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x6a1dec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 251 | `0x6a1df0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x6a1df0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x6a1df4` | **INT_ADD** | `(unique, 0x100001bf, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 254 | `0x6a1dfc` | **INT_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bf, 1), (const, 0x7f, 1)` | Bitwise AND |
| 255 | `0x6a1dfc` | **INT_AND** | `(unique, 0x100001bb, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 256 | `0x6a1dfc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001bb, 1), (unique, 0x100001bc, 1)` | Bitwise OR |
| 257 | `0x6a1e00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6a1e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 259 | `0x6a1e00` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6a1e04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 261 | `0x6a1e04` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6a1e08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x6a1e08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 264 | `0x6a1e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6a1e10` | **PTRADD** | `(unique, 0x10000645, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6a1e10` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000645, 8)` | Type cast without changing bit representation |
| 267 | `0x6a1e14` | **BRANCH** | `` | `(ram, 0x6a2200, 1)` | Unconditional jump to target address |
| 268 | `0x6a1e20` | **COPY** | `(unique, 0x10000222, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x6a1e28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 270 | `0x6a1e28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 271 | `0x6a1e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6a1e28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6a1e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 274 | `0x6a1e2c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6a1e2c` | **MULTIEQUAL** | `(unique, 0x1000021f, 1)` | `(unique, 0x10000222, 1), (unique, 0x10000220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6a1e2c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6a1e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 278 | `0x6a1e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 279 | `0x6a1e34` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6a1e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6a1e38` | **CBRANCH** | `` | `(ram, 0x6a1e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6a1e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x6a1e3c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6a1e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6a1e40` | **CBRANCH** | `` | `(ram, 0x6a2250, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6a1e44` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x6a1e48` | **COPY** | `(unique, 0x10000221, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 288 | `0x6a1e4c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6a1e4c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6a1e4c` | **MULTIEQUAL** | `(unique, 0x10000220, 1)` | `(unique, 0x1000021f, 1), (unique, 0x10000221, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6a1e4c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6a1e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6a1e50` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 294 | `0x6a1e50` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 295 | `0x6a1e54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x6a1e54` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 297 | `0x6a1e58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000063b, 1)` | Signed integer less-than (<) |
| 298 | `0x6a1e58` | **CBRANCH** | `` | `(ram, 0x6a1e2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x6a1e58` | **CAST** | `(unique, 0x1000063b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 300 | `0x6a1e5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 301 | `0x6a1e60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6a1e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 303 | `0x6a1e60` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6a1e64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x6a1e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6a1e68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x6a1e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6a1e68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x6a1e68` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 310 | `0x6a1e6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x6a1e6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 312 | `0x6a1e70` | **INT_ADD** | `(unique, 0x100001ca, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 313 | `0x6a1e78` | **INT_AND** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001ca, 1), (const, 0x7f, 1)` | Bitwise AND |
| 314 | `0x6a1e78` | **INT_AND** | `(unique, 0x100001c6, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 315 | `0x6a1e78` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c7, 1)` | Bitwise OR |
| 316 | `0x6a1e7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6a1e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 318 | `0x6a1e7c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6a1e80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 320 | `0x6a1e80` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6a1e84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x6a1e84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 323 | `0x6a1e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6a1e8c` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6a1e8c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000063c, 8)` | Type cast without changing bit representation |
| 326 | `0x6a1e90` | **BRANCH** | `` | `(ram, 0x6a2254, 1)` | Unconditional jump to target address |
| 327 | `0x6a1e9c` | **COPY** | `(unique, 0x10000227, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x6a1ea4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 329 | `0x6a1ea4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 330 | `0x6a1ea4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6a1ea4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6a1ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 333 | `0x6a1ea8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6a1ea8` | **MULTIEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000227, 1), (unique, 0x10000225, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6a1ea8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6a1eac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 337 | `0x6a1eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 338 | `0x6a1eb0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6a1eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6a1eb4` | **CBRANCH** | `` | `(ram, 0x6a1ec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6a1eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x6a1eb8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6a1eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6a1ebc` | **CBRANCH** | `` | `(ram, 0x6a22a4, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6a1ec0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x6a1ec4` | **COPY** | `(unique, 0x10000226, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 347 | `0x6a1ec8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x6a1ec8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6a1ec8` | **MULTIEQUAL** | `(unique, 0x10000225, 1)` | `(unique, 0x10000224, 1), (unique, 0x10000226, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6a1ec8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6a1ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6a1ecc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x6a1ecc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x6a1ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6a1ed0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 356 | `0x6a1ed4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000632, 1)` | Signed integer less-than (<) |
| 357 | `0x6a1ed4` | **CBRANCH** | `` | `(ram, 0x6a1ea8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6a1ed4` | **CAST** | `(unique, 0x10000632, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 359 | `0x6a1ed8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 360 | `0x6a1edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6a1edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 362 | `0x6a1edc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6a1ee0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x6a1ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6a1ee4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x6a1ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6a1ee4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x6a1ee4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 369 | `0x6a1ee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x6a1ee8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 371 | `0x6a1eec` | **INT_ADD** | `(unique, 0x100001d5, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 372 | `0x6a1ef4` | **INT_AND** | `(unique, 0x100001d2, 1)` | `(unique, 0x100001d5, 1), (const, 0x7f, 1)` | Bitwise AND |
| 373 | `0x6a1ef4` | **INT_AND** | `(unique, 0x100001d1, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 374 | `0x6a1ef4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001d1, 1), (unique, 0x100001d2, 1)` | Bitwise OR |
| 375 | `0x6a1ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x6a1ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 377 | `0x6a1ef8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6a1efc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 379 | `0x6a1efc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6a1f00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x6a1f00` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x6a1f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6a1f08` | **PTRADD** | `(unique, 0x10000633, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x6a1f08` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000633, 8)` | Type cast without changing bit representation |
| 385 | `0x6a1f0c` | **BRANCH** | `` | `(ram, 0x6a22a8, 1)` | Unconditional jump to target address |
| 386 | `0x6a1f18` | **COPY** | `(unique, 0x1000022c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 387 | `0x6a1f20` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 388 | `0x6a1f20` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 389 | `0x6a1f20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6a1f20` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6a1f24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 392 | `0x6a1f24` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6a1f24` | **MULTIEQUAL** | `(unique, 0x10000229, 1)` | `(unique, 0x1000022c, 1), (unique, 0x1000022a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6a1f24` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6a1f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 396 | `0x6a1f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 397 | `0x6a1f2c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6a1f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6a1f30` | **CBRANCH** | `` | `(ram, 0x6a1f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6a1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x6a1f34` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6a1f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6a1f38` | **CBRANCH** | `` | `(ram, 0x6a22f4, 1), (unique, 0x10000229, 1)` | Conditional branch based on boolean condition |
| 404 | `0x6a1f3c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 405 | `0x6a1f40` | **COPY** | `(unique, 0x1000022b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 406 | `0x6a1f44` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x6a1f44` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6a1f44` | **MULTIEQUAL** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000229, 1), (unique, 0x1000022b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6a1f44` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6a1f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6a1f48` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 412 | `0x6a1f48` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 413 | `0x6a1f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6a1f4c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 415 | `0x6a1f50` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000629, 1)` | Signed integer less-than (<) |
| 416 | `0x6a1f50` | **CBRANCH** | `` | `(ram, 0x6a1f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x6a1f50` | **CAST** | `(unique, 0x10000629, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 418 | `0x6a1f54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 419 | `0x6a1f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x6a1f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 421 | `0x6a1f58` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6a1f5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x6a1f5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6a1f60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x6a1f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6a1f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 427 | `0x6a1f60` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 428 | `0x6a1f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x6a1f64` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 430 | `0x6a1f68` | **INT_ADD** | `(unique, 0x100001e0, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 431 | `0x6a1f70` | **INT_AND** | `(unique, 0x100001dd, 1)` | `(unique, 0x100001e0, 1), (const, 0x7f, 1)` | Bitwise AND |
| 432 | `0x6a1f70` | **INT_AND** | `(unique, 0x100001dc, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 433 | `0x6a1f70` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001dc, 1), (unique, 0x100001dd, 1)` | Bitwise OR |
| 434 | `0x6a1f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x6a1f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 436 | `0x6a1f74` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6a1f78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 438 | `0x6a1f78` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6a1f7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x6a1f7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 441 | `0x6a1f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6a1f84` | **PTRADD** | `(unique, 0x1000062a, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x6a1f84` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000062a, 8)` | Type cast without changing bit representation |
| 444 | `0x6a1f88` | **BRANCH** | `` | `(ram, 0x6a22f8, 1)` | Unconditional jump to target address |
| 445 | `0x6a1f94` | **COPY** | `(unique, 0x10000231, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 446 | `0x6a1f9c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 447 | `0x6a1f9c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 448 | `0x6a1f9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x6a1f9c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6a1fa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 451 | `0x6a1fa0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6a1fa0` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000231, 1), (unique, 0x1000022f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6a1fa0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6a1fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 455 | `0x6a1fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 456 | `0x6a1fa8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6a1fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6a1fac` | **CBRANCH** | `` | `(ram, 0x6a1fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x6a1fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x6a1fb0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6a1fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6a1fb4` | **CBRANCH** | `` | `(ram, 0x6a2344, 1), (unique, 0x1000022e, 1)` | Conditional branch based on boolean condition |
| 463 | `0x6a1fb8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x6a1fbc` | **COPY** | `(unique, 0x10000230, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x6a1fc0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x6a1fc0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6a1fc0` | **MULTIEQUAL** | `(unique, 0x1000022f, 1)` | `(unique, 0x1000022e, 1), (unique, 0x10000230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6a1fc0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x6a1fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6a1fc4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 471 | `0x6a1fc4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 472 | `0x6a1fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x6a1fc8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 474 | `0x6a1fcc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000620, 1)` | Signed integer less-than (<) |
| 475 | `0x6a1fcc` | **CBRANCH** | `` | `(ram, 0x6a1fa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x6a1fcc` | **CAST** | `(unique, 0x10000620, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 477 | `0x6a1fd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 478 | `0x6a1fd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x6a1fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 480 | `0x6a1fd4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x6a1fd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x6a1fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6a1fdc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x6a1fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x6a1fdc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x6a1fdc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 487 | `0x6a1fe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x6a1fe0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 489 | `0x6a1fe4` | **INT_ADD** | `(unique, 0x100001eb, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 490 | `0x6a1fec` | **INT_AND** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001eb, 1), (const, 0x7f, 1)` | Bitwise AND |
| 491 | `0x6a1fec` | **INT_AND** | `(unique, 0x100001e7, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 492 | `0x6a1fec` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001e7, 1), (unique, 0x100001e8, 1)` | Bitwise OR |
| 493 | `0x6a1ff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6a1ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 495 | `0x6a1ff0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6a1ff4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8)` | Load value from memory address |
| 497 | `0x6a1ff4` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6a1ff8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 499 | `0x6a1ff8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 500 | `0x6a1ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6a2000` | **PTRADD** | `(unique, 0x10000621, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6a2000` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 503 | `0x6a2004` | **BRANCH** | `` | `(ram, 0x6a2348, 1)` | Unconditional jump to target address |
| 504 | `0x6a2010` | **COPY** | `(unique, 0x10000236, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 505 | `0x6a2018` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 506 | `0x6a2018` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 507 | `0x6a2018` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6a2018` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6a201c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 510 | `0x6a201c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x6a201c` | **MULTIEQUAL** | `(unique, 0x10000233, 1)` | `(unique, 0x10000236, 1), (unique, 0x10000234, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x6a201c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x6a2020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 514 | `0x6a2024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 515 | `0x6a2024` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6a2024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6a2028` | **CBRANCH** | `` | `(ram, 0x6a203c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x6a202c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 519 | `0x6a202c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6a202c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x6a2030` | **CBRANCH** | `` | `(ram, 0x6a2394, 1), (unique, 0x10000233, 1)` | Conditional branch based on boolean condition |
| 522 | `0x6a2034` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 523 | `0x6a2038` | **COPY** | `(unique, 0x10000235, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 524 | `0x6a203c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x6a203c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x6a203c` | **MULTIEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000233, 1), (unique, 0x10000235, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x6a203c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x6a203c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6a2040` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 530 | `0x6a2040` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 531 | `0x6a2044` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x6a2044` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 533 | `0x6a2048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000617, 1)` | Signed integer less-than (<) |
| 534 | `0x6a2048` | **CBRANCH** | `` | `(ram, 0x6a201c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 535 | `0x6a2048` | **CAST** | `(unique, 0x10000617, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 536 | `0x6a204c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 537 | `0x6a2050` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x6a2050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 539 | `0x6a2050` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6a2054` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x6a2054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6a2058` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x6a2058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6a2058` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 545 | `0x6a2058` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 546 | `0x6a205c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6a205c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 548 | `0x6a2060` | **INT_ADD** | `(unique, 0x100001f6, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 549 | `0x6a2068` | **INT_AND** | `(unique, 0x100001f3, 1)` | `(unique, 0x100001f6, 1), (const, 0x7f, 1)` | Bitwise AND |
| 550 | `0x6a2068` | **INT_AND** | `(unique, 0x100001f2, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 551 | `0x6a2068` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001f2, 1), (unique, 0x100001f3, 1)` | Bitwise OR |
| 552 | `0x6a206c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x6a206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 554 | `0x6a206c` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6a2070` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 556 | `0x6a2070` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x6a2074` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 558 | `0x6a2074` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 559 | `0x6a2074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6a207c` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6a207c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 562 | `0x6a2080` | **BRANCH** | `` | `(ram, 0x6a2398, 1)` | Unconditional jump to target address |
| 563 | `0x6a208c` | **COPY** | `(unique, 0x1000023b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 564 | `0x6a2094` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 565 | `0x6a2094` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 566 | `0x6a2094` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6a2094` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6a2098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 569 | `0x6a2098` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x6a2098` | **MULTIEQUAL** | `(unique, 0x10000238, 1)` | `(unique, 0x1000023b, 1), (unique, 0x10000239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x6a2098` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x6a209c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 573 | `0x6a20a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 574 | `0x6a20a0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6a20a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6a20a4` | **CBRANCH** | `` | `(ram, 0x6a20b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6a20a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 578 | `0x6a20a8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6a20a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6a20ac` | **CBRANCH** | `` | `(ram, 0x6a23e4, 1), (unique, 0x10000238, 1)` | Conditional branch based on boolean condition |
| 581 | `0x6a20b0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 582 | `0x6a20b4` | **COPY** | `(unique, 0x1000023a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 583 | `0x6a20b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x6a20b8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6a20b8` | **MULTIEQUAL** | `(unique, 0x10000239, 1)` | `(unique, 0x10000238, 1), (unique, 0x1000023a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6a20b8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6a20b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6a20bc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 589 | `0x6a20bc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 590 | `0x6a20c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x6a20c0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 592 | `0x6a20c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000060e, 1)` | Signed integer less-than (<) |
| 593 | `0x6a20c4` | **CBRANCH** | `` | `(ram, 0x6a2098, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x6a20c4` | **CAST** | `(unique, 0x1000060e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 595 | `0x6a20c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 596 | `0x6a20cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x6a20cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 598 | `0x6a20cc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6a20d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x6a20d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6a20d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x6a20d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6a20d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 604 | `0x6a20d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 605 | `0x6a20d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x6a20d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 607 | `0x6a20dc` | **INT_ADD** | `(unique, 0x10000201, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 608 | `0x6a20e4` | **INT_AND** | `(unique, 0x100001fe, 1)` | `(unique, 0x10000201, 1), (const, 0x7f, 1)` | Bitwise AND |
| 609 | `0x6a20e4` | **INT_AND** | `(unique, 0x100001fd, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 610 | `0x6a20e4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x100001fd, 1), (unique, 0x100001fe, 1)` | Bitwise OR |
| 611 | `0x6a20e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x6a20e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 613 | `0x6a20e8` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6a20ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000536, 8)` | Load value from memory address |
| 615 | `0x6a20ec` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6a20f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 617 | `0x6a20f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 618 | `0x6a20f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6a20f8` | **PTRADD** | `(unique, 0x1000060f, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x6a20f8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 621 | `0x6a20fc` | **BRANCH** | `` | `(ram, 0x6a23e8, 1)` | Unconditional jump to target address |
| 622 | `0x6a2100` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 623 | `0x6a2104` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x6a2104` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x6a2148` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 626 | `0x6a2148` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x75d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6a2150` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932360, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6a2154` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 629 | `0x6a2158` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 630 | `0x6a215c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x6a215c` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6a2198` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 633 | `0x6a2198` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6a21a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9323a8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6a21a4` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 636 | `0x6a21a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 637 | `0x6a21ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x6a21ac` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x6a21ec` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 640 | `0x6a21ec` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6a21f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9323f0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6a21f8` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 643 | `0x6a21fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 644 | `0x6a2200` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6a2200` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6a2240` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 647 | `0x6a2240` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6a2248` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932438, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6a224c` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 650 | `0x6a2250` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 651 | `0x6a2254` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6a2254` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6a2294` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 654 | `0x6a2294` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6a229c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932318, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6a22a0` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 657 | `0x6a22a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 658 | `0x6a22a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x6a22a8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x6a22e4` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 661 | `0x6a22e4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6a22ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932488, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6a22f0` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 664 | `0x6a22f4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 665 | `0x6a22f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6a22f8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6a2334` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 668 | `0x6a2334` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6a233c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9324d0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6a2340` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 671 | `0x6a2344` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 672 | `0x6a2348` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6a2348` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6a2384` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 675 | `0x6a2384` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6a238c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932518, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6a2390` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 678 | `0x6a2394` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 679 | `0x6a2398` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6a2398` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6a23d4` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 682 | `0x6a23d4` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6a23dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932560, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6a23e0` | **BRANCH** | `` | `(ram, 0x6a2430, 1)` | Unconditional jump to target address |
| 685 | `0x6a23e4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 686 | `0x6a23e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6a23e8` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6a2424` | **CALL** | `` | `(ram, 0x69f878, 8), (register, 0x40a8, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 689 | `0x6a2424` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6a242c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9325a8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6a2430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6a2430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x6a2430` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x6a2430` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6a2434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000546, 8), (unique, 0x10000668, 8)` | Store value to memory address |
| 696 | `0x6a2434` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6a2434` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6a2434` | **CAST** | `(unique, 0x10000668, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 699 | `0x6a2438` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 700 | `0x6a2438` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 701 | `0x6a2438` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 702 | `0x6a2438` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6a2438` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x6a243c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 705 | `0x6a2440` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 706 | `0x6a2444` | **CBRANCH** | `` | `(ram, 0x6a249c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 707 | `0x6a244c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 708 | `0x6a245c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 709 | `0x6a245c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 710 | `0x6a245c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 711 | `0x6a2460` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8)` | Left bit shift |
| 712 | `0x6a2464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 713 | `0x6a2464` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6a2468` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 715 | `0x6a2468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x6a2470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 717 | `0x6a2470` | **CBRANCH** | `` | `(ram, 0x6a2490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x6a2474` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 719 | `0x6a2480` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 720 | `0x6a2480` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6a2488` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 722 | `0x6a2488` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6a248c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 724 | `0x6a248c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 725 | `0x6a248c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6a2490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 727 | `0x6a2490` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x48200, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6a2490` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6a2490` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6a2490` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x6a2494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 732 | `0x6a2494` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6a2494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6a2498` | **BRANCH** | `` | `(ram, 0x6a24a0, 1)` | Unconditional jump to target address |
| 735 | `0x6a249c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 736 | `0x6a249c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x6a24a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 738 | `0x6a24a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6a24a0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x48200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6a24a0` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6a24a0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6a24a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x6a24a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 744 | `0x6a24a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6a24a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 746 | `0x6a24ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 747 | `0x6a24ac` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6a24ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6a24b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 750 | `0x6a24b0` | **CBRANCH** | `` | `(ram, 0x6a24c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 751 | `0x6a24b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6a24b4` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6a24bc` | **CALL** | `` | `(ram, 0x69fde4, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 754 | `0x6a24bc` | **INDIRECT** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6a24c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 756 | `0x6a24c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6a24c0` | **MULTIEQUAL** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6a24c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 759 | `0x6a24d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 760 | `0x6a24d8` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 761 | `0x6a24d8` | **COPY** | `(ram, 0xcc3c20, 8)` | `(ram, 0xcc3c20, 8)` | Direct copy/assignment of a value |
| 762 | `0x6a24d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 359 | 374 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 386 | 410 | 24 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 189 | 207 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 445 | 463 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 605 | 623 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 765 | 783 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 925 | 943 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1085 | 1103 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1249 | 1267 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1411 | 1429 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1573 | 1591 | 18 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 1733 | 1751 | 18 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 258 | 274 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 514 | 530 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 674 | 690 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 834 | 850 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 994 | 1010 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 1154 | 1170 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 1318 | 1334 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 1480 | 1496 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 1642 | 1658 | 16 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 1802 | 1818 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 234 | 5258 | 5024 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 490 | 5260 | 4770 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 650 | 5262 | 4612 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 810 | 5264 | 4454 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 970 | 5266 | 4296 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 1130 | 5268 | 4138 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 1294 | 5270 | 3976 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 1456 | 5272 | 3816 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 1618 | 5274 | 3656 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 1778 | 5276 | 3498 |
| bVar4 | (unique, 0x1000020b, 1) | ? | — | 1767 | 4945 | 3178 |
| bVar4 | (unique, 0x1000020c, 1) | ? | — | 4944 | 4945 | 1 |
| bVar4 | (unique, 0x1000020d, 1) | ? | — | 4945 | 4946 | 1 |
| bVar4 | (unique, 0x1000020e, 1) | ? | — | 4944 | 4947 | 3 |
| bVar4 | (unique, 0x10000210, 1) | ? | — | 1607 | 4950 | 3343 |
| bVar4 | (unique, 0x10000211, 1) | ? | — | 4949 | 4950 | 1 |
| bVar4 | (unique, 0x10000212, 1) | ? | — | 4950 | 4951 | 1 |
| bVar4 | (unique, 0x10000213, 1) | ? | — | 4949 | 4952 | 3 |
| bVar4 | (unique, 0x10000215, 1) | ? | — | 1445 | 4955 | 3510 |
| bVar4 | (unique, 0x10000216, 1) | ? | — | 4954 | 4955 | 1 |
| bVar4 | (unique, 0x10000217, 1) | ? | — | 4955 | 4956 | 1 |
| bVar4 | (unique, 0x10000218, 1) | ? | — | 4954 | 4957 | 3 |
| bVar4 | (unique, 0x1000021a, 1) | ? | — | 1283 | 4960 | 3677 |
| bVar4 | (unique, 0x1000021b, 1) | ? | — | 4959 | 4960 | 1 |
| bVar4 | (unique, 0x1000021c, 1) | ? | — | 4960 | 4961 | 1 |
| bVar4 | (unique, 0x1000021d, 1) | ? | — | 4959 | 4962 | 3 |
| bVar4 | (unique, 0x1000021f, 1) | ? | — | 1119 | 4965 | 3846 |
| bVar4 | (unique, 0x10000220, 1) | ? | — | 4964 | 4965 | 1 |
| bVar4 | (unique, 0x10000221, 1) | ? | — | 4965 | 4966 | 1 |
| bVar4 | (unique, 0x10000222, 1) | ? | — | 4964 | 4967 | 3 |
| bVar4 | (unique, 0x10000224, 1) | ? | — | 959 | 4970 | 4011 |
| bVar4 | (unique, 0x10000225, 1) | ? | — | 4969 | 4970 | 1 |
| bVar4 | (unique, 0x10000226, 1) | ? | — | 4970 | 4971 | 1 |
| bVar4 | (unique, 0x10000227, 1) | ? | — | 4969 | 4972 | 3 |
| bVar4 | (unique, 0x10000229, 1) | ? | — | 799 | 4975 | 4176 |
| bVar4 | (unique, 0x1000022a, 1) | ? | — | 4974 | 4975 | 1 |
| bVar4 | (unique, 0x1000022b, 1) | ? | — | 4975 | 4976 | 1 |
| bVar4 | (unique, 0x1000022c, 1) | ? | — | 4974 | 4977 | 3 |
| bVar4 | (unique, 0x1000022e, 1) | ? | — | 639 | 4980 | 4341 |
| bVar4 | (unique, 0x1000022f, 1) | ? | — | 4979 | 4980 | 1 |
| bVar4 | (unique, 0x10000230, 1) | ? | — | 4980 | 4981 | 1 |
| bVar4 | (unique, 0x10000231, 1) | ? | — | 4979 | 4982 | 3 |
| bVar4 | (unique, 0x10000233, 1) | ? | — | 479 | 4985 | 4506 |
| bVar4 | (unique, 0x10000234, 1) | ? | — | 4984 | 4985 | 1 |
| bVar4 | (unique, 0x10000235, 1) | ? | — | 4985 | 4986 | 1 |
| bVar4 | (unique, 0x10000236, 1) | ? | — | 4984 | 4987 | 3 |
| bVar4 | (unique, 0x10000238, 1) | ? | — | 223 | 4990 | 4767 |
| bVar4 | (unique, 0x10000239, 1) | ? | — | 4989 | 4990 | 1 |
| bVar4 | (unique, 0x1000023a, 1) | ? | — | 4990 | 4991 | 1 |
| bVar4 | (unique, 0x1000023b, 1) | ? | — | 4989 | 4992 | 3 |
| pCVar5 | (unique, 0x100005f6, 8) | ? | — | 5099 | 5254 | 155 |
| pPed | (register, 0x4008, 8) | ? | — | 180 | 180 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 392 | 3684 | 3292 |
| __dest | (register, 0x40b0, 8) | ? | — | 3684 | 5195 | 1511 |
| __dest | (register, 0x40b0, 8) | ? | — | 435 | 3684 | 3249 |
| pEntity | (register, 0x4018, 8) | ? | — | 79 | 1885 | 1806 |
| puVar6 | (register, 0x4040, 8) | ? | — | 342 | 3156 | 2814 |
| puVar6 | (register, 0x4040, 8) | ? | — | 338 | 3156 | 2818 |
| puVar6 | (register, 0x4040, 8) | ? | — | 594 | 3156 | 2562 |
| puVar6 | (register, 0x4040, 8) | ? | — | 754 | 3156 | 2402 |
| puVar6 | (register, 0x4040, 8) | ? | — | 914 | 3156 | 2242 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1074 | 3156 | 2082 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1238 | 3156 | 1918 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1400 | 3156 | 1756 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1562 | 3156 | 1594 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1722 | 3156 | 1434 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1888 | 3156 | 1268 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 199 | 4555 | 4356 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 455 | 4537 | 4082 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 615 | 4519 | 3904 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 775 | 4501 | 3726 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 935 | 4483 | 3548 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1095 | 4465 | 3370 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1259 | 4447 | 3188 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1421 | 4429 | 3008 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1583 | 4411 | 2828 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 1743 | 4393 | 2650 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 192 | 4554 | 4362 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 448 | 4536 | 4088 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 608 | 4518 | 3910 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 768 | 4500 | 3732 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 928 | 4482 | 3554 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 1088 | 4464 | 3376 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 1252 | 4446 | 3194 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 1414 | 4428 | 3014 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 1576 | 4410 | 2834 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 1736 | 4392 | 2656 |
| iVar7 | (register, 0x4058, 4) | ? | — | 199 | 4554 | 4355 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4554 | 5251 | 697 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4555 | 4556 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 455 | 4536 | 4081 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4536 | 5247 | 711 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4537 | 4538 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 615 | 4518 | 3903 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4518 | 5243 | 725 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4519 | 4520 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 775 | 4500 | 3725 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4500 | 5239 | 739 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4501 | 4502 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 935 | 4482 | 3547 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4482 | 5235 | 753 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4483 | 4484 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1095 | 4464 | 3369 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4464 | 5231 | 767 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4465 | 4466 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1259 | 4446 | 3187 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4446 | 5227 | 781 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4447 | 4448 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1421 | 4428 | 3007 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4428 | 5223 | 795 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4429 | 4430 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1583 | 4410 | 2827 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4410 | 5219 | 809 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4411 | 4412 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 1743 | 4392 | 2649 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4392 | 5215 | 823 |
| iVar7 | (register, 0x4058, 4) | ? | — | 4393 | 4394 | 1 |
| pEffect | (register, 0x4010, 8) | ? | — | 66 | 5095 | 5029 |
| attractors | (register, 0x4028, 8) | ? | — | 5090 | 5197 | 107 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 88 | 3399 | 3311 |
| lVar8 | (register, 0x4058, 8) | ? | — | 88 | 5092 | 5004 |
| lVar8 | (register, 0x4058, 8) | ? | — | 54 | 3399 | 3345 |
| iMoveState | (register, 0x4020, 4) | ? | — | 335 | 1885 | 1550 |
| this_00 | (register, 0x40a8, 8) | ? | — | 144 | 3681 | 3537 |
| this_00 | (register, 0x40a8, 8) | ? | — | 180 | 3681 | 3501 |
| this_00 | (register, 0x40a8, 8) | ? | — | 59 | 5094 | 5035 |
| this_00 | (register, 0x40a8, 8) | ? | — | 419 | 5187 | 4768 |
| this_00 | (register, 0x40a8, 8) | ? | — | 335 | 3679 | 3344 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3669 | 5259 | 1590 |
| this_00 | (register, 0x40a8, 8) | ? | — | 436 | 3669 | 3233 |
| this_00 | (register, 0x40a8, 8) | ? | — | 591 | 3679 | 3088 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3670 | 5261 | 1591 |
| this_00 | (register, 0x40a8, 8) | ? | — | 596 | 3670 | 3074 |
| this_00 | (register, 0x40a8, 8) | ? | — | 751 | 3679 | 2928 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3671 | 5263 | 1592 |
| this_00 | (register, 0x40a8, 8) | ? | — | 756 | 3671 | 2915 |
| this_00 | (register, 0x40a8, 8) | ? | — | 911 | 3679 | 2768 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3672 | 5265 | 1593 |
| this_00 | (register, 0x40a8, 8) | ? | — | 916 | 3672 | 2756 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1071 | 3679 | 2608 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3673 | 5267 | 1594 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1076 | 3673 | 2597 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1235 | 3679 | 2444 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3674 | 5269 | 1595 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1240 | 3674 | 2434 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1397 | 3679 | 2282 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3675 | 5271 | 1596 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1402 | 3675 | 2273 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1559 | 3679 | 2120 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3676 | 5273 | 1597 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1564 | 3676 | 2112 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1719 | 3679 | 1960 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3677 | 5275 | 1598 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1724 | 3677 | 1953 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1885 | 3679 | 1794 |
| this_00 | (register, 0x40a8, 8) | ? | — | 3678 | 5277 | 1599 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1890 | 3678 | 1788 |
| __src | (register, 0x40b8, 8) | ? | — | 394 | 405 | 11 |
| uVar9 | (unique, 0x48200, 8) | ? | — | 353 | 3695 | 3342 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 3695 | 5195 | 1500 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 3694 | 3695 | 1 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 408 | 3694 | 3286 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pPed | CPed * | 1 |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| attractors | SArray<CPedAttractor_*> * | 1 |
| iMoveState | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |
| __dest | CPedAttractor * * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x1000020b, 1) | 0x6a1c2c | CBRANCH@0x6a1c40, MULTIEQUAL@0x6a1c4c |
| bVar4 | (unique, 0x1000020c, 1) | 0x6a1c4c | MULTIEQUAL@0x6a1c2c |
| bVar4 | (unique, 0x10000210, 1) | 0x6a1cb8 | CBRANCH@0x6a1ccc, MULTIEQUAL@0x6a1cd8 |
| bVar4 | (unique, 0x10000211, 1) | 0x6a1cd8 | MULTIEQUAL@0x6a1cb8 |
| bVar4 | (unique, 0x10000215, 1) | 0x6a1d34 | CBRANCH@0x6a1d48, MULTIEQUAL@0x6a1d54 |
| bVar4 | (unique, 0x10000216, 1) | 0x6a1d54 | MULTIEQUAL@0x6a1d34 |
| bVar4 | (unique, 0x1000021a, 1) | 0x6a1db0 | CBRANCH@0x6a1dc4, MULTIEQUAL@0x6a1dd0 |
| bVar4 | (unique, 0x1000021b, 1) | 0x6a1dd0 | MULTIEQUAL@0x6a1db0 |
| bVar4 | (unique, 0x1000021f, 1) | 0x6a1e2c | CBRANCH@0x6a1e40, MULTIEQUAL@0x6a1e4c |
| bVar4 | (unique, 0x10000220, 1) | 0x6a1e4c | MULTIEQUAL@0x6a1e2c |
| bVar4 | (unique, 0x10000224, 1) | 0x6a1ea8 | CBRANCH@0x6a1ebc, MULTIEQUAL@0x6a1ec8 |
| bVar4 | (unique, 0x10000225, 1) | 0x6a1ec8 | MULTIEQUAL@0x6a1ea8 |
| bVar4 | (unique, 0x10000229, 1) | 0x6a1f24 | CBRANCH@0x6a1f38, MULTIEQUAL@0x6a1f44 |
| bVar4 | (unique, 0x1000022a, 1) | 0x6a1f44 | MULTIEQUAL@0x6a1f24 |
| bVar4 | (unique, 0x1000022e, 1) | 0x6a1fa0 | CBRANCH@0x6a1fb4, MULTIEQUAL@0x6a1fc0 |
| bVar4 | (unique, 0x1000022f, 1) | 0x6a1fc0 | MULTIEQUAL@0x6a1fa0 |
| bVar4 | (unique, 0x10000233, 1) | 0x6a201c | CBRANCH@0x6a2030, MULTIEQUAL@0x6a203c |
| bVar4 | (unique, 0x10000234, 1) | 0x6a203c | MULTIEQUAL@0x6a201c |
| bVar4 | (unique, 0x10000238, 1) | 0x6a2098 | CBRANCH@0x6a20ac, MULTIEQUAL@0x6a20b8 |
| bVar4 | (unique, 0x10000239, 1) | 0x6a20b8 | MULTIEQUAL@0x6a2098 |
| __dest | (register, 0x40b0, 8) | 0x6a24a0 | PTRADD@0x6a24a0 |
| puVar6 | (register, 0x4040, 8) | 0x6a2430 | PTRADD@0x6a2430 |
| iVar7 | (register, 0x4058, 4) | 0x6a2098 | INT_ADD@0x6a2098 |
| iVar7 | (register, 0x4058, 4) | 0x6a20b8 | MULTIEQUAL@0x6a2098, INT_SEXT@0x6a20bc, INT_SEXT@0x6a20bc |
| iVar7 | (register, 0x4058, 4) | 0x6a201c | INT_ADD@0x6a201c |
| iVar7 | (register, 0x4058, 4) | 0x6a203c | MULTIEQUAL@0x6a201c, INT_SEXT@0x6a2040, INT_SEXT@0x6a2040 |
| iVar7 | (register, 0x4058, 4) | 0x6a1fa0 | INT_ADD@0x6a1fa0 |
| iVar7 | (register, 0x4058, 4) | 0x6a1fc0 | MULTIEQUAL@0x6a1fa0, INT_SEXT@0x6a1fc4, INT_SEXT@0x6a1fc4 |
| iVar7 | (register, 0x4058, 4) | 0x6a1f24 | INT_ADD@0x6a1f24 |
| iVar7 | (register, 0x4058, 4) | 0x6a1f44 | MULTIEQUAL@0x6a1f24, INT_SEXT@0x6a1f48, INT_SEXT@0x6a1f48 |
| iVar7 | (register, 0x4058, 4) | 0x6a1ea8 | INT_ADD@0x6a1ea8 |
| iVar7 | (register, 0x4058, 4) | 0x6a1ec8 | MULTIEQUAL@0x6a1ea8, INT_SEXT@0x6a1ecc, INT_SEXT@0x6a1ecc |
| iVar7 | (register, 0x4058, 4) | 0x6a1e2c | INT_ADD@0x6a1e2c |
| iVar7 | (register, 0x4058, 4) | 0x6a1e4c | MULTIEQUAL@0x6a1e2c, INT_SEXT@0x6a1e50, INT_SEXT@0x6a1e50 |
| iVar7 | (register, 0x4058, 4) | 0x6a1db0 | INT_ADD@0x6a1db0 |
| iVar7 | (register, 0x4058, 4) | 0x6a1dd0 | MULTIEQUAL@0x6a1db0, INT_SEXT@0x6a1dd4, INT_SEXT@0x6a1dd4 |
| iVar7 | (register, 0x4058, 4) | 0x6a1d34 | INT_ADD@0x6a1d34 |
| iVar7 | (register, 0x4058, 4) | 0x6a1d54 | MULTIEQUAL@0x6a1d34, INT_SEXT@0x6a1d58, INT_SEXT@0x6a1d58 |
| iVar7 | (register, 0x4058, 4) | 0x6a1cb8 | INT_ADD@0x6a1cb8 |
| iVar7 | (register, 0x4058, 4) | 0x6a1cd8 | MULTIEQUAL@0x6a1cb8, INT_SEXT@0x6a1cdc, INT_SEXT@0x6a1cdc |
| iVar7 | (register, 0x4058, 4) | 0x6a1c2c | INT_ADD@0x6a1c2c |
| iVar7 | (register, 0x4058, 4) | 0x6a1c4c | MULTIEQUAL@0x6a1c2c, INT_SEXT@0x6a1c50, INT_SEXT@0x6a1c50 |
| lVar8 | (register, 0x4058, 8) | 0x6a1bd0 | PTRADD@0x6a1bd0, INT_ADD@0x6a1bec |
| this_00 | (register, 0x40a8, 8) | 0x6a24c0 | COPY@0x6a24c0 |
| this_00 | (register, 0x40a8, 8) | 0x6a24b4 | CALL@0x6a24bc, MULTIEQUAL@0x6a24c0 |
| this_00 | (register, 0x40a8, 8) | 0x6a2430 | PTRSUB@0x6a2434, STORE@0x6a24a0, INT_NOTEQUAL@0x6a24b0, MULTIEQUAL@0x6a24b4, MULTIEQUAL... |
| this_00 | (register, 0x40a8, 8) | 0x6a23e8 | CALL@0x6a2424, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a2398 | CALL@0x6a23d4, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a2348 | CALL@0x6a2384, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a22f8 | CALL@0x6a2334, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a22a8 | CALL@0x6a22e4, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a2254 | CALL@0x6a2294, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a2200 | CALL@0x6a2240, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a21ac | CALL@0x6a21ec, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a215c | CALL@0x6a2198, MULTIEQUAL@0x6a2430 |
| this_00 | (register, 0x40a8, 8) | 0x6a2104 | CALL@0x6a2148, MULTIEQUAL@0x6a2430 |
| uVar9 | (register, 0x40c0, 8) | 0x6a24a0 | PTRADD@0x6a24a0 |
| uVar9 | (register, 0x40c0, 8) | 0x6a2490 | MULTIEQUAL@0x6a24a0 |

### SSA Def-Use Graph

Nodes: 185 | Edges: 570

## Decompiler AST

Nodes: 1623 | Edges: 1622

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a1b98 | — |
| block_1 | BlockNode | B1 | 0x6a1bc8 | — |
| block_2 | BlockNode | B2 | 0x6a1bd0 | — |
| block_3 | BlockNode | B3 | 0x6a1be0 | — |
| block_4 | BlockNode | B4 | 0x6a1c94 | — |
| block_5 | BlockNode | B5 | 0x6a1bec | — |
| block_6 | BlockNode | B6 | 0x6a1bf8 | — |
| block_7 | BlockNode | B7 | 0x6a1c9c | — |
| block_8 | BlockNode | B8 | 0x6a2084 | — |
| block_9 | BlockNode | B9 | 0x6a2098 | — |
| block_10 | BlockNode | B10 | 0x6a20a8 | — |
| block_11 | BlockNode | B11 | 0x6a23e4 | — |
| block_12 | BlockNode | B12 | 0x6a20b0 | — |
| block_13 | BlockNode | B13 | 0x6a20b8 | — |
| block_14 | BlockNode | B14 | 0x6a20c8 | — |
| block_15 | BlockNode | B15 | 0x6a23e8 | — |
| block_16 | BlockNode | B16 | 0x6a2008 | — |
| block_17 | BlockNode | B17 | 0x6a201c | — |
| block_18 | BlockNode | B18 | 0x6a202c | — |
| block_19 | BlockNode | B19 | 0x6a2394 | — |
| block_20 | BlockNode | B20 | 0x6a2034 | — |
| block_21 | BlockNode | B21 | 0x6a203c | — |
| block_22 | BlockNode | B22 | 0x6a204c | — |
| block_23 | BlockNode | B23 | 0x6a2398 | — |
| block_24 | BlockNode | B24 | 0x6a1f8c | — |
| block_25 | BlockNode | B25 | 0x6a1fa0 | — |
| block_26 | BlockNode | B26 | 0x6a1fb0 | — |
| block_27 | BlockNode | B27 | 0x6a2344 | — |
| block_28 | BlockNode | B28 | 0x6a1fb8 | — |
| block_29 | BlockNode | B29 | 0x6a1fc0 | — |
| block_30 | BlockNode | B30 | 0x6a1fd0 | — |
| block_31 | BlockNode | B31 | 0x6a2348 | — |
| block_32 | BlockNode | B32 | 0x6a1f10 | — |
| block_33 | BlockNode | B33 | 0x6a1f24 | — |
| block_34 | BlockNode | B34 | 0x6a1f34 | — |
| block_35 | BlockNode | B35 | 0x6a22f4 | — |
| block_36 | BlockNode | B36 | 0x6a1f3c | — |
| block_37 | BlockNode | B37 | 0x6a1f44 | — |
| block_38 | BlockNode | B38 | 0x6a1f54 | — |
| block_39 | BlockNode | B39 | 0x6a22f8 | — |
| block_40 | BlockNode | B40 | 0x6a1e94 | — |
| block_41 | BlockNode | B41 | 0x6a1ea8 | — |
| block_42 | BlockNode | B42 | 0x6a1eb8 | — |
| block_43 | BlockNode | B43 | 0x6a22a4 | — |
| block_44 | BlockNode | B44 | 0x6a1ec0 | — |
| block_45 | BlockNode | B45 | 0x6a1ec8 | — |
| block_46 | BlockNode | B46 | 0x6a1ed8 | — |
| block_47 | BlockNode | B47 | 0x6a22a8 | — |
| block_48 | BlockNode | B48 | 0x6a1e18 | — |
| block_49 | BlockNode | B49 | 0x6a1e2c | — |
| block_50 | BlockNode | B50 | 0x6a1e3c | — |
| block_51 | BlockNode | B51 | 0x6a2250 | — |
| block_52 | BlockNode | B52 | 0x6a1e44 | — |
| block_53 | BlockNode | B53 | 0x6a1e4c | — |
| block_54 | BlockNode | B54 | 0x6a1e5c | — |
| block_55 | BlockNode | B55 | 0x6a2254 | — |
| block_56 | BlockNode | B56 | 0x6a1d9c | — |
| block_57 | BlockNode | B57 | 0x6a1db0 | — |
| block_58 | BlockNode | B58 | 0x6a1dc0 | — |
| block_59 | BlockNode | B59 | 0x6a21fc | — |
| block_60 | BlockNode | B60 | 0x6a1dc8 | — |
| block_61 | BlockNode | B61 | 0x6a1dd0 | — |
| block_62 | BlockNode | B62 | 0x6a1de0 | — |
| block_63 | BlockNode | B63 | 0x6a2200 | — |
| block_64 | BlockNode | B64 | 0x6a1d20 | — |
| block_65 | BlockNode | B65 | 0x6a1d34 | — |
| block_66 | BlockNode | B66 | 0x6a1d44 | — |
| block_67 | BlockNode | B67 | 0x6a21a8 | — |
| block_68 | BlockNode | B68 | 0x6a1d4c | — |
| block_69 | BlockNode | B69 | 0x6a1d54 | — |
| block_70 | BlockNode | B70 | 0x6a1d64 | — |
| block_71 | BlockNode | B71 | 0x6a21ac | — |
| block_72 | BlockNode | B72 | 0x6a1ca4 | — |
| block_73 | BlockNode | B73 | 0x6a1cb8 | — |
| block_74 | BlockNode | B74 | 0x6a1cc8 | — |
| block_75 | BlockNode | B75 | 0x6a2158 | — |
| block_76 | BlockNode | B76 | 0x6a1cd0 | — |
| block_77 | BlockNode | B77 | 0x6a1cd8 | — |
| block_78 | BlockNode | B78 | 0x6a1ce8 | — |
| block_79 | BlockNode | B79 | 0x6a215c | — |
| block_80 | BlockNode | B80 | 0x6a1c18 | — |
| block_81 | BlockNode | B81 | 0x6a1c2c | — |
| block_82 | BlockNode | B82 | 0x6a1c3c | — |
| block_83 | BlockNode | B83 | 0x6a2100 | — |
| block_84 | BlockNode | B84 | 0x6a1c44 | — |
| block_85 | BlockNode | B85 | 0x6a1c4c | — |
| block_86 | BlockNode | B86 | 0x6a1c5c | — |
| block_87 | BlockNode | B87 | 0x6a2104 | — |
| block_88 | BlockNode | B88 | 0x6a2430 | — |
| block_89 | BlockNode | B89 | 0x6a249c | — |
| block_90 | BlockNode | B90 | 0x6a2448 | — |
| block_91 | BlockNode | B91 | 0x6a2474 | — |
| block_92 | BlockNode | B92 | 0x6a2490 | — |
| block_93 | BlockNode | B93 | 0x6a24a0 | — |
| block_94 | BlockNode | B94 | 0x6a24b4 | — |
| block_95 | BlockNode | B95 | 0x6a24c0 | — |
| stmt_0 | StmtNode | assignment | 0x6a1b98 | 0 |
| expr_1 | ExprNode | (unique, 0x100005f6, 8) (ram, 0xcc3c20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6a1bb4 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a1bb4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x100005fe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a1bb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4028, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a1bb4 | 4 |
| expr_9 | ExprNode | (unique, 0x100005fe, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a1bc4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000602, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a1bc4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a1bf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a1bc4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000602, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a1bc8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a1bc8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4028, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a1bcc | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6a1bd0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a1bd0 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a1bd0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | load | 0x6a1bd4 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a1bd4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a1bd8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6a1bdc | 17 |
| expr_35 | ExprNode | None (ram, 0x6a1bec, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6a1be0 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a1be0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a1be4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6a1be8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6a1c94, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a1bec | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a1bf4 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6a1bf4 | 24 |
| expr_49 | ExprNode | None (ram, 0x6a1bd0, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6a1bf8 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a1bf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000266, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a1bf8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000606, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a1bf8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000606, 8) (unique, 0x10000266, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6a1c14 | 29 |
| expr_59 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a1c20 | 30 |
| expr_61 | ExprNode | (unique, 0x1000020e, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6a1c28 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6a1c28 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a1c28 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3c20, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a1c28 | 34 |
| expr_69 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3c20, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a1c2c | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a1c2c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a1c2c | 37 |
| expr_75 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x1000020e, 1), (unique, 0x1000020c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a1c2c | 38 |
| expr_77 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a1c30 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6a1c34 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a1c34 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x6dd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a1c34 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6a1c38 | 43 |
| expr_87 | ExprNode | None (ram, 0x6a1c4c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x6a1c3c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a1c3c | 45 |
| expr_91 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x6e2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a1c3c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6a1c40 | 47 |
| expr_95 | ExprNode | None (ram, 0x6a2100, 1), (unique, 0x1000020b, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a1c44 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a1c48 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020d, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6a1c4c | 50 |
| expr_101 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a1c4c | 51 |
| expr_103 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a1c4c | 52 |
| expr_105 | ExprNode | (unique, 0x1000020c, 1) (unique, 0x1000020b, 1), (unique, 0x1000020d, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a1c4c | 53 |
| expr_107 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a1c4c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a1c50 | 55 |
| expr_111 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a1c50 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a1c54 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x6a1c54 | 58 |
| expr_117 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a1c58 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000065f, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6a1c58 | 60 |
| expr_121 | ExprNode | None (ram, 0x6a1c2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a1c58 | 61 |
| expr_123 | ExprNode | (unique, 0x1000065f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a1c5c | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a1c60 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | store | 0x6a1c60 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a1c60 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x700, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6a1c64 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a1c64 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6a1c68 | 68 |
| expr_137 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a1c68 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a1c68 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a1c68 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a1c6c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | load | 0x6a1c6c | 73 |
| expr_147 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a1c70 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a1c78 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019b, 1) (unique, 0x1000019e, 1), (const, 0x7f, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a1c78 | 76 |
| expr_153 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a1c78 | 77 |
| expr_155 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000019a, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a1c7c | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | store | 0x6a1c7c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a1c7c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x722, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6a1c80 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a1c80 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6a1c84 | 83 |
| expr_167 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a1c84 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a1c84 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a1c8c | 86 |
| expr_173 | ExprNode | (unique, 0x10000660, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x6a1c8c | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000660, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6a1c90 | 88 |
| expr_177 | ExprNode | None (ram, 0x6a2104, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a1c94 | 89 |
| expr_179 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6a1c94 | 90 |
| expr_181 | ExprNode | None (ram, 0x6a24b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a1cac | 91 |
| expr_183 | ExprNode | (unique, 0x10000213, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6a1cb4 | 92 |
| expr_185 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6a1cb4 | 93 |
| expr_187 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a1cb4 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3c20, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a1cb4 | 95 |
| expr_191 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3c20, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a1cb8 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a1cb8 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a1cb8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000210, 1) (unique, 0x10000213, 1), (unique, 0x10000211, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a1cb8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a1cbc | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_202 | StmtNode | store | 0x6a1cc0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a1cc0 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x63d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a1cc0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6a1cc4 | 104 |
| expr_209 | ExprNode | None (ram, 0x6a1cd8, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | store | 0x6a1cc8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a1cc8 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x642, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a1cc8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6a1ccc | 108 |
| expr_217 | ExprNode | None (ram, 0x6a2158, 1), (unique, 0x10000210, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a1cd0 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a1cd4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000212, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6a1cd8 | 111 |
| expr_223 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a1cd8 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a1cd8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000211, 1) (unique, 0x10000210, 1), (unique, 0x10000212, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a1cd8 | 114 |
| expr_229 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a1cd8 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a1cdc | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a1cdc | 117 |
| expr_235 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a1ce0 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | load | 0x6a1ce0 | 119 |
| expr_239 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a1ce4 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000656, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6a1ce4 | 121 |
| expr_243 | ExprNode | None (ram, 0x6a1cb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a1ce4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000656, 1) (unique, 0x4b700, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a1ce8 | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a1cec | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_250 | StmtNode | store | 0x6a1cec | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a1cec | 126 |
| expr_253 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x660, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6a1cf0 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a1cf0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6a1cf4 | 129 |
| expr_259 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a1cf4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a1cf4 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a1cf4 | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a1cf8 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | load | 0x6a1cf8 | 134 |
| expr_269 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a1cfc | 135 |
| expr_271 | ExprNode | (unique, 0x100001a9, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a1d04 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x100001a9, 1), (const, 0x7f, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a1d04 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a1d04 | 138 |
| expr_277 | ExprNode | (unique, 0x74900, 1) (unique, 0x100001a5, 1), (unique, 0x100001a6, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a1d08 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_280 | StmtNode | store | 0x6a1d08 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a1d08 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x682, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6a1d0c | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a1d0c | 143 |
| expr_287 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6a1d10 | 144 |
| expr_289 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a1d10 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a1d10 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a1d18 | 147 |
| expr_295 | ExprNode | (unique, 0x10000657, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x6a1d18 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000657, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6a1d1c | 149 |
| expr_299 | ExprNode | None (ram, 0x6a215c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a1d28 | 150 |
| expr_301 | ExprNode | (unique, 0x10000218, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6a1d30 | 151 |
| expr_303 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6a1d30 | 152 |
| expr_305 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a1d30 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3c20, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a1d30 | 154 |
| expr_309 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3c20, 8), (const, 0x14, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a1d34 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a1d34 | 156 |
| expr_313 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a1d34 | 157 |
| expr_315 | ExprNode | (unique, 0x10000215, 1) (unique, 0x10000218, 1), (unique, 0x10000216, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a1d34 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a1d38 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_320 | StmtNode | store | 0x6a1d3c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a1d3c | 161 |
| expr_323 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x59b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6a1d3c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6a1d40 | 163 |
| expr_327 | ExprNode | None (ram, 0x6a1d54, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | store | 0x6a1d44 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a1d44 | 165 |
| expr_331 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x5a0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a1d44 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x6a1d48 | 167 |
| expr_335 | ExprNode | None (ram, 0x6a21a8, 1), (unique, 0x10000215, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a1d4c | 168 |
| expr_337 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a1d50 | 169 |
| expr_339 | ExprNode | (unique, 0x10000217, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | load | 0x6a1d54 | 170 |
| expr_341 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a1d54 | 171 |
| expr_343 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a1d54 | 172 |
| expr_345 | ExprNode | (unique, 0x10000216, 1) (unique, 0x10000215, 1), (unique, 0x10000217, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a1d54 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a1d54 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a1d58 | 175 |
| expr_351 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a1d58 | 176 |
| expr_353 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a1d5c | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_356 | StmtNode | load | 0x6a1d5c | 178 |
| expr_357 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a1d60 | 179 |
| expr_359 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000064d, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x6a1d60 | 180 |
| expr_361 | ExprNode | None (ram, 0x6a1d34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6a1d60 | 181 |
| expr_363 | ExprNode | (unique, 0x1000064d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a1d64 | 182 |
| expr_365 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a1d68 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_368 | StmtNode | store | 0x6a1d68 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a1d68 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x5be, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6a1d6c | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a1d6c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6a1d70 | 188 |
| expr_377 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a1d70 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f6, 8), (const, 0x14, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a1d70 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a1d70 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a1d74 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | load | 0x6a1d74 | 193 |
| expr_387 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a1d78 | 194 |
| expr_389 | ExprNode | (unique, 0x100001b4, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a1d80 | 195 |
| expr_391 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x100001b4, 1), (const, 0x7f, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a1d80 | 196 |
| expr_393 | ExprNode | (unique, 0x100001b0, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a1d80 | 197 |
| expr_395 | ExprNode | (unique, 0x74900, 1) (unique, 0x100001b0, 1), (unique, 0x100001b1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a1d84 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_398 | StmtNode | store | 0x6a1d84 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a1d84 | 200 |
| expr_401 | ExprNode | (ram, 0xcc3c20, 8) (ram, 0xcc3c20, 8), (const, 0x5e0, 4) | — | — |
| stmt_402 | StmtNode | load | 0x6a1d88 | 201 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a1b98 | (unique, 0x100005f6, 8) = copy((ram, 0xcc3c20, 8)) | (unique, 0x100005f6, 8) | (ram, 0xcc3c20, 8) | inferred |
| 1 | 0x6a1bb4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6a1bb4 | (register, 0x4048, 8) = int_sext((unique, 0x100005fe, 4)) | (register, 0x4048, 8) | (unique, 0x100005fe, 4) | inferred |
| 3 | 0x6a1bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4028, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a1bb4 | (unique, 0x100005fe, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100005fe, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a1bc4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000602, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000602, 4) | inferred |
| 6 | 0x6a1bc4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1bf8, 1) |  | (ram, 0x6a1bf8, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a1bc4 | (unique, 0x10000602, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000602, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a1bc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a1bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6a1bcc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6a1bd0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x6a1bd0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6a1bd0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6a1bd4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6a1bd4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6a1bd8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x6a1bdc | if ((register, 0x108, 1)) goto (ram, 0x6a1bec, 1) |  | (ram, 0x6a1bec, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6a1be0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6a1be0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6a1be4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 21 | 0x6a1be8 | if ((register, 0x108, 1)) goto (ram, 0x6a1c94, 1) |  | (ram, 0x6a1c94, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6a1bec | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 23 | 0x6a1bf4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 24 | 0x6a1bf4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a1bd0, 1) |  | (ram, 0x6a1bd0, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x6a1bf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6a1bf8 | (unique, 0x10000266, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000266, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6a1bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000606, 8), (const, 0x24, 8) | inferred |
| 28 | 0x6a1bf8 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 4)) | (unique, 0x10000606, 8) | (unique, 0x10000266, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6a1c14 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 30 | 0x6a1c20 | (unique, 0x1000020e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000020e, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x6a1c28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x6a1c28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x6a1c28 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6a1c28 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 35 | 0x6a1c2c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 36 | 0x6a1c2c | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 37 | 0x6a1c2c | (unique, 0x1000020b, 1) = phi((unique, 0x1000020e, 1), (unique, 0x1000020c, 1)) | (unique, 0x1000020b, 1) | (unique, 0x1000020e, 1), (unique, 0x1000020c, 1) | inferred |
| 38 | 0x6a1c2c | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 39 | 0x6a1c30 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 40 | 0x6a1c34 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 41 | 0x6a1c34 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x6dd, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x6dd, 4) | inferred |
| 42 | 0x6a1c34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 43 | 0x6a1c38 | if ((register, 0x108, 1)) goto (ram, 0x6a1c4c, 1) |  | (ram, 0x6a1c4c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6a1c3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 45 | 0x6a1c3c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x6e2, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x6e2, 4) | inferred |
| 46 | 0x6a1c3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 47 | 0x6a1c40 | if ((unique, 0x1000020b, 1)) goto (ram, 0x6a2100, 1) |  | (ram, 0x6a2100, 1), (unique, 0x1000020b, 1) | inferred |
| 48 | 0x6a1c44 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x6a1c48 | (unique, 0x1000020d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000020d, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x6a1c4c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6a1c4c | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 52 | 0x6a1c4c | (unique, 0x1000020c, 1) = phi((unique, 0x1000020b, 1), (unique, 0x1000020d, 1)) | (unique, 0x1000020c, 1) | (unique, 0x1000020b, 1), (unique, 0x1000020d, 1) | inferred |
| 53 | 0x6a1c4c | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 54 | 0x6a1c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6a1c50 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 56 | 0x6a1c50 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 57 | 0x6a1c54 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6a1c54 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x6a1c58 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000065f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000065f, 1) | inferred |
| 60 | 0x6a1c58 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1c2c, 1) |  | (ram, 0x6a1c2c, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x6a1c58 | (unique, 0x1000065f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000065f, 1) | (unique, 0x4b700, 1) | inferred |
| 62 | 0x6a1c5c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 63 | 0x6a1c60 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 64 | 0x6a1c60 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 65 | 0x6a1c60 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x700, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x700, 4) | inferred |
| 66 | 0x6a1c64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6a1c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6a1c68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6a1c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 70 | 0x6a1c68 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x6a1c68 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x6a1c6c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 73 | 0x6a1c6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x6a1c70 | (unique, 0x1000019e, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x1000019e, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 75 | 0x6a1c78 | (unique, 0x1000019b, 1) = int_and((unique, 0x1000019e, 1), (const, 0x7f, 1)) | (unique, 0x1000019b, 1) | (unique, 0x1000019e, 1), (const, 0x7f, 1) | inferred |
| 76 | 0x6a1c78 | (unique, 0x1000019a, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 77 | 0x6a1c78 | (unique, 0x74900, 1) = int_or((unique, 0x1000019a, 1), (unique, 0x1000019b, 1)) | (unique, 0x74900, 1) | (unique, 0x1000019a, 1), (unique, 0x1000019b, 1) | inferred |
| 78 | 0x6a1c7c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 79 | 0x6a1c7c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 80 | 0x6a1c7c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x722, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x722, 4) | inferred |
| 81 | 0x6a1c80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 82 | 0x6a1c80 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6a1c84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6a1c84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 85 | 0x6a1c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 86 | 0x6a1c8c | (unique, 0x10000660, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x10000660, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 87 | 0x6a1c8c | (register, 0x40a8, 8) = cast((unique, 0x10000660, 8)) | (register, 0x40a8, 8) | (unique, 0x10000660, 8) | inferred |
| 88 | 0x6a1c90 | branch((ram, 0x6a2104, 1)) |  | (ram, 0x6a2104, 1) | inferred |
| 89 | 0x6a1c94 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6a1c94 | if ((unique, 0x31400, 1)) goto (ram, 0x6a24b4, 1) |  | (ram, 0x6a24b4, 1), (unique, 0x31400, 1) | inferred |
| 91 | 0x6a1cac | (unique, 0x10000213, 1) = copy((const, 0x0, 1)) | (unique, 0x10000213, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x6a1cb4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 93 | 0x6a1cb4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 94 | 0x6a1cb4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6a1cb4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 96 | 0x6a1cb8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 97 | 0x6a1cb8 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 98 | 0x6a1cb8 | (unique, 0x10000210, 1) = phi((unique, 0x10000213, 1), (unique, 0x10000211, 1)) | (unique, 0x10000210, 1) | (unique, 0x10000213, 1), (unique, 0x10000211, 1) | inferred |
| 99 | 0x6a1cb8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 100 | 0x6a1cbc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 101 | 0x6a1cc0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 102 | 0x6a1cc0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x63d, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x63d, 4) | inferred |
| 103 | 0x6a1cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 104 | 0x6a1cc4 | if ((register, 0x108, 1)) goto (ram, 0x6a1cd8, 1) |  | (ram, 0x6a1cd8, 1), (register, 0x108, 1) | inferred |
| 105 | 0x6a1cc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 106 | 0x6a1cc8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x642, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x642, 4) | inferred |
| 107 | 0x6a1cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 108 | 0x6a1ccc | if ((unique, 0x10000210, 1)) goto (ram, 0x6a2158, 1) |  | (ram, 0x6a2158, 1), (unique, 0x10000210, 1) | inferred |
| 109 | 0x6a1cd0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x6a1cd4 | (unique, 0x10000212, 1) = copy((const, 0x1, 1)) | (unique, 0x10000212, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x6a1cd8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x6a1cd8 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 113 | 0x6a1cd8 | (unique, 0x10000211, 1) = phi((unique, 0x10000210, 1), (unique, 0x10000212, 1)) | (unique, 0x10000211, 1) | (unique, 0x10000210, 1), (unique, 0x10000212, 1) | inferred |
| 114 | 0x6a1cd8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 115 | 0x6a1cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6a1cdc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 117 | 0x6a1cdc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 118 | 0x6a1ce0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 119 | 0x6a1ce0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x6a1ce4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000656, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000656, 1) | inferred |
| 121 | 0x6a1ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1cb8, 1) |  | (ram, 0x6a1cb8, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x6a1ce4 | (unique, 0x10000656, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000656, 1) | (unique, 0x4b700, 1) | inferred |
| 123 | 0x6a1ce8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 124 | 0x6a1cec | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 125 | 0x6a1cec | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 126 | 0x6a1cec | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x660, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x660, 4) | inferred |
| 127 | 0x6a1cf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6a1cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6a1cf4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6a1cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 131 | 0x6a1cf4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x6a1cf4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 133 | 0x6a1cf8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 134 | 0x6a1cf8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 135 | 0x6a1cfc | (unique, 0x100001a9, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001a9, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 136 | 0x6a1d04 | (unique, 0x100001a6, 1) = int_and((unique, 0x100001a9, 1), (const, 0x7f, 1)) | (unique, 0x100001a6, 1) | (unique, 0x100001a9, 1), (const, 0x7f, 1) | inferred |
| 137 | 0x6a1d04 | (unique, 0x100001a5, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001a5, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 138 | 0x6a1d04 | (unique, 0x74900, 1) = int_or((unique, 0x100001a5, 1), (unique, 0x100001a6, 1)) | (unique, 0x74900, 1) | (unique, 0x100001a5, 1), (unique, 0x100001a6, 1) | inferred |
| 139 | 0x6a1d08 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 140 | 0x6a1d08 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 141 | 0x6a1d08 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x682, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x682, 4) | inferred |
| 142 | 0x6a1d0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 143 | 0x6a1d0c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6a1d10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x6a1d10 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 146 | 0x6a1d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 147 | 0x6a1d18 | (unique, 0x10000657, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x10000657, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 148 | 0x6a1d18 | (register, 0x40a8, 8) = cast((unique, 0x10000657, 8)) | (register, 0x40a8, 8) | (unique, 0x10000657, 8) | inferred |
| 149 | 0x6a1d1c | branch((ram, 0x6a215c, 1)) |  | (ram, 0x6a215c, 1) | inferred |
| 150 | 0x6a1d28 | (unique, 0x10000218, 1) = copy((const, 0x0, 1)) | (unique, 0x10000218, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x6a1d30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 152 | 0x6a1d30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 153 | 0x6a1d30 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 154 | 0x6a1d30 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 155 | 0x6a1d34 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 156 | 0x6a1d34 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 157 | 0x6a1d34 | (unique, 0x10000215, 1) = phi((unique, 0x10000218, 1), (unique, 0x10000216, 1)) | (unique, 0x10000215, 1) | (unique, 0x10000218, 1), (unique, 0x10000216, 1) | inferred |
| 158 | 0x6a1d34 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 159 | 0x6a1d38 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 160 | 0x6a1d3c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 161 | 0x6a1d3c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x59b, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x59b, 4) | inferred |
| 162 | 0x6a1d3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 163 | 0x6a1d40 | if ((register, 0x108, 1)) goto (ram, 0x6a1d54, 1) |  | (ram, 0x6a1d54, 1), (register, 0x108, 1) | inferred |
| 164 | 0x6a1d44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 165 | 0x6a1d44 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x5a0, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x5a0, 4) | inferred |
| 166 | 0x6a1d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 167 | 0x6a1d48 | if ((unique, 0x10000215, 1)) goto (ram, 0x6a21a8, 1) |  | (ram, 0x6a21a8, 1), (unique, 0x10000215, 1) | inferred |
| 168 | 0x6a1d4c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x6a1d50 | (unique, 0x10000217, 1) = copy((const, 0x1, 1)) | (unique, 0x10000217, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x6a1d54 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x6a1d54 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 172 | 0x6a1d54 | (unique, 0x10000216, 1) = phi((unique, 0x10000215, 1), (unique, 0x10000217, 1)) | (unique, 0x10000216, 1) | (unique, 0x10000215, 1), (unique, 0x10000217, 1) | inferred |
| 173 | 0x6a1d54 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 174 | 0x6a1d54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6a1d58 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 176 | 0x6a1d58 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 177 | 0x6a1d5c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 178 | 0x6a1d5c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x6a1d60 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000064d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000064d, 1) | inferred |
| 180 | 0x6a1d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1d34, 1) |  | (ram, 0x6a1d34, 1), (unique, 0x30c00, 1) | inferred |
| 181 | 0x6a1d60 | (unique, 0x1000064d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000064d, 1) | (unique, 0x4b700, 1) | inferred |
| 182 | 0x6a1d64 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 183 | 0x6a1d68 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 184 | 0x6a1d68 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 185 | 0x6a1d68 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x5be, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x5be, 4) | inferred |
| 186 | 0x6a1d6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x6a1d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 188 | 0x6a1d70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6a1d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 190 | 0x6a1d70 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 191 | 0x6a1d70 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 192 | 0x6a1d74 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 193 | 0x6a1d74 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x6a1d78 | (unique, 0x100001b4, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001b4, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 195 | 0x6a1d80 | (unique, 0x100001b1, 1) = int_and((unique, 0x100001b4, 1), (const, 0x7f, 1)) | (unique, 0x100001b1, 1) | (unique, 0x100001b4, 1), (const, 0x7f, 1) | inferred |
| 196 | 0x6a1d80 | (unique, 0x100001b0, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001b0, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 197 | 0x6a1d80 | (unique, 0x74900, 1) = int_or((unique, 0x100001b0, 1), (unique, 0x100001b1, 1)) | (unique, 0x74900, 1) | (unique, 0x100001b0, 1), (unique, 0x100001b1, 1) | inferred |
| 198 | 0x6a1d84 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 199 | 0x6a1d84 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 200 | 0x6a1d84 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x5e0, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x5e0, 4) | inferred |
| 201 | 0x6a1d88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 202 | 0x6a1d88 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6a1d8c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x6a1d8c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 205 | 0x6a1d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 206 | 0x6a1d94 | (unique, 0x1000064e, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x1000064e, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 207 | 0x6a1d94 | (register, 0x40a8, 8) = cast((unique, 0x1000064e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000064e, 8) | inferred |
| 208 | 0x6a1d98 | branch((ram, 0x6a21ac, 1)) |  | (ram, 0x6a21ac, 1) | inferred |
| 209 | 0x6a1da4 | (unique, 0x1000021d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000021d, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x6a1dac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x6a1dac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 212 | 0x6a1dac | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 213 | 0x6a1dac | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 214 | 0x6a1db0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 215 | 0x6a1db0 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 216 | 0x6a1db0 | (unique, 0x1000021a, 1) = phi((unique, 0x1000021d, 1), (unique, 0x1000021b, 1)) | (unique, 0x1000021a, 1) | (unique, 0x1000021d, 1), (unique, 0x1000021b, 1) | inferred |
| 217 | 0x6a1db0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 218 | 0x6a1db4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 219 | 0x6a1db8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 220 | 0x6a1db8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x4f9, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x4f9, 4) | inferred |
| 221 | 0x6a1db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 222 | 0x6a1dbc | if ((register, 0x108, 1)) goto (ram, 0x6a1dd0, 1) |  | (ram, 0x6a1dd0, 1), (register, 0x108, 1) | inferred |
| 223 | 0x6a1dc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 224 | 0x6a1dc0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x4fe, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x4fe, 4) | inferred |
| 225 | 0x6a1dc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 226 | 0x6a1dc4 | if ((unique, 0x1000021a, 1)) goto (ram, 0x6a21fc, 1) |  | (ram, 0x6a21fc, 1), (unique, 0x1000021a, 1) | inferred |
| 227 | 0x6a1dc8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x6a1dcc | (unique, 0x1000021c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000021c, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x6a1dd0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x6a1dd0 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 231 | 0x6a1dd0 | (unique, 0x1000021b, 1) = phi((unique, 0x1000021a, 1), (unique, 0x1000021c, 1)) | (unique, 0x1000021b, 1) | (unique, 0x1000021a, 1), (unique, 0x1000021c, 1) | inferred |
| 232 | 0x6a1dd0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 233 | 0x6a1dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 234 | 0x6a1dd4 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 235 | 0x6a1dd4 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 236 | 0x6a1dd8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 237 | 0x6a1dd8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x6a1ddc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000644, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000644, 1) | inferred |
| 239 | 0x6a1ddc | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1db0, 1) |  | (ram, 0x6a1db0, 1), (unique, 0x30c00, 1) | inferred |
| 240 | 0x6a1ddc | (unique, 0x10000644, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000644, 1) | (unique, 0x4b700, 1) | inferred |
| 241 | 0x6a1de0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 242 | 0x6a1de4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 243 | 0x6a1de4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 244 | 0x6a1de4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x51c, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x51c, 4) | inferred |
| 245 | 0x6a1de8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x6a1de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6a1dec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x6a1dec | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 249 | 0x6a1dec | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 250 | 0x6a1dec | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 251 | 0x6a1df0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 252 | 0x6a1df0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x6a1df4 | (unique, 0x100001bf, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001bf, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 254 | 0x6a1dfc | (unique, 0x100001bc, 1) = int_and((unique, 0x100001bf, 1), (const, 0x7f, 1)) | (unique, 0x100001bc, 1) | (unique, 0x100001bf, 1), (const, 0x7f, 1) | inferred |
| 255 | 0x6a1dfc | (unique, 0x100001bb, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001bb, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 256 | 0x6a1dfc | (unique, 0x74900, 1) = int_or((unique, 0x100001bb, 1), (unique, 0x100001bc, 1)) | (unique, 0x74900, 1) | (unique, 0x100001bb, 1), (unique, 0x100001bc, 1) | inferred |
| 257 | 0x6a1e00 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 258 | 0x6a1e00 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 259 | 0x6a1e00 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x53e, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x53e, 4) | inferred |
| 260 | 0x6a1e04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 261 | 0x6a1e04 | (unique, 0x10000386, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6a1e08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x6a1e08 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 264 | 0x6a1e08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 265 | 0x6a1e10 | (unique, 0x10000645, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x10000645, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 266 | 0x6a1e10 | (register, 0x40a8, 8) = cast((unique, 0x10000645, 8)) | (register, 0x40a8, 8) | (unique, 0x10000645, 8) | inferred |
| 267 | 0x6a1e14 | branch((ram, 0x6a2200, 1)) |  | (ram, 0x6a2200, 1) | inferred |
| 268 | 0x6a1e20 | (unique, 0x10000222, 1) = copy((const, 0x0, 1)) | (unique, 0x10000222, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x6a1e28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 270 | 0x6a1e28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 271 | 0x6a1e28 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 272 | 0x6a1e28 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 273 | 0x6a1e2c | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 274 | 0x6a1e2c | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 275 | 0x6a1e2c | (unique, 0x1000021f, 1) = phi((unique, 0x10000222, 1), (unique, 0x10000220, 1)) | (unique, 0x1000021f, 1) | (unique, 0x10000222, 1), (unique, 0x10000220, 1) | inferred |
| 276 | 0x6a1e2c | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 277 | 0x6a1e30 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 278 | 0x6a1e34 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 279 | 0x6a1e34 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x455, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x455, 4) | inferred |
| 280 | 0x6a1e34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 281 | 0x6a1e38 | if ((register, 0x108, 1)) goto (ram, 0x6a1e4c, 1) |  | (ram, 0x6a1e4c, 1), (register, 0x108, 1) | inferred |
| 282 | 0x6a1e3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 283 | 0x6a1e3c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x45a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x45a, 4) | inferred |
| 284 | 0x6a1e3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 285 | 0x6a1e40 | if ((unique, 0x1000021f, 1)) goto (ram, 0x6a2250, 1) |  | (ram, 0x6a2250, 1), (unique, 0x1000021f, 1) | inferred |
| 286 | 0x6a1e44 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x6a1e48 | (unique, 0x10000221, 1) = copy((const, 0x1, 1)) | (unique, 0x10000221, 1) | (const, 0x1, 1) | inferred |
| 288 | 0x6a1e4c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6a1e4c | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 290 | 0x6a1e4c | (unique, 0x10000220, 1) = phi((unique, 0x1000021f, 1), (unique, 0x10000221, 1)) | (unique, 0x10000220, 1) | (unique, 0x1000021f, 1), (unique, 0x10000221, 1) | inferred |
| 291 | 0x6a1e4c | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 292 | 0x6a1e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6a1e50 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 294 | 0x6a1e50 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 295 | 0x6a1e54 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 296 | 0x6a1e54 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 297 | 0x6a1e58 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000063b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000063b, 1) | inferred |
| 298 | 0x6a1e58 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1e2c, 1) |  | (ram, 0x6a1e2c, 1), (unique, 0x30c00, 1) | inferred |
| 299 | 0x6a1e58 | (unique, 0x1000063b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000063b, 1) | (unique, 0x4b700, 1) | inferred |
| 300 | 0x6a1e5c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 301 | 0x6a1e60 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 302 | 0x6a1e60 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 303 | 0x6a1e60 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x478, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x478, 4) | inferred |
| 304 | 0x6a1e64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x6a1e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 306 | 0x6a1e68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x6a1e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 308 | 0x6a1e68 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 309 | 0x6a1e68 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 310 | 0x6a1e6c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 311 | 0x6a1e6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 312 | 0x6a1e70 | (unique, 0x100001ca, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001ca, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 313 | 0x6a1e78 | (unique, 0x100001c7, 1) = int_and((unique, 0x100001ca, 1), (const, 0x7f, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001ca, 1), (const, 0x7f, 1) | inferred |
| 314 | 0x6a1e78 | (unique, 0x100001c6, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001c6, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 315 | 0x6a1e78 | (unique, 0x74900, 1) = int_or((unique, 0x100001c6, 1), (unique, 0x100001c7, 1)) | (unique, 0x74900, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c7, 1) | inferred |
| 316 | 0x6a1e7c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 317 | 0x6a1e7c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 318 | 0x6a1e7c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x49a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x49a, 4) | inferred |
| 319 | 0x6a1e80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 320 | 0x6a1e80 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6a1e84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x6a1e84 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 323 | 0x6a1e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 324 | 0x6a1e8c | (unique, 0x1000063c, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x1000063c, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 325 | 0x6a1e8c | (register, 0x40a8, 8) = cast((unique, 0x1000063c, 8)) | (register, 0x40a8, 8) | (unique, 0x1000063c, 8) | inferred |
| 326 | 0x6a1e90 | branch((ram, 0x6a2254, 1)) |  | (ram, 0x6a2254, 1) | inferred |
| 327 | 0x6a1e9c | (unique, 0x10000227, 1) = copy((const, 0x0, 1)) | (unique, 0x10000227, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x6a1ea4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 329 | 0x6a1ea4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 330 | 0x6a1ea4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 331 | 0x6a1ea4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 332 | 0x6a1ea8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 333 | 0x6a1ea8 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 334 | 0x6a1ea8 | (unique, 0x10000224, 1) = phi((unique, 0x10000227, 1), (unique, 0x10000225, 1)) | (unique, 0x10000224, 1) | (unique, 0x10000227, 1), (unique, 0x10000225, 1) | inferred |
| 335 | 0x6a1ea8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 336 | 0x6a1eac | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 337 | 0x6a1eb0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 338 | 0x6a1eb0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3b5, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3b5, 4) | inferred |
| 339 | 0x6a1eb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 340 | 0x6a1eb4 | if ((register, 0x108, 1)) goto (ram, 0x6a1ec8, 1) |  | (ram, 0x6a1ec8, 1), (register, 0x108, 1) | inferred |
| 341 | 0x6a1eb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 342 | 0x6a1eb8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3ba, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3ba, 4) | inferred |
| 343 | 0x6a1eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 344 | 0x6a1ebc | if ((unique, 0x10000224, 1)) goto (ram, 0x6a22a4, 1) |  | (ram, 0x6a22a4, 1), (unique, 0x10000224, 1) | inferred |
| 345 | 0x6a1ec0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x6a1ec4 | (unique, 0x10000226, 1) = copy((const, 0x1, 1)) | (unique, 0x10000226, 1) | (const, 0x1, 1) | inferred |
| 347 | 0x6a1ec8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x6a1ec8 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 349 | 0x6a1ec8 | (unique, 0x10000225, 1) = phi((unique, 0x10000224, 1), (unique, 0x10000226, 1)) | (unique, 0x10000225, 1) | (unique, 0x10000224, 1), (unique, 0x10000226, 1) | inferred |
| 350 | 0x6a1ec8 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 351 | 0x6a1ec8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6a1ecc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 353 | 0x6a1ecc | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 354 | 0x6a1ed0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 355 | 0x6a1ed0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 356 | 0x6a1ed4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000632, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000632, 1) | inferred |
| 357 | 0x6a1ed4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1ea8, 1) |  | (ram, 0x6a1ea8, 1), (unique, 0x30c00, 1) | inferred |
| 358 | 0x6a1ed4 | (unique, 0x10000632, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000632, 1) | (unique, 0x4b700, 1) | inferred |
| 359 | 0x6a1ed8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 360 | 0x6a1edc | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 361 | 0x6a1edc | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 362 | 0x6a1edc | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3d8, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3d8, 4) | inferred |
| 363 | 0x6a1ee0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x6a1ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 365 | 0x6a1ee4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x6a1ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 367 | 0x6a1ee4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 368 | 0x6a1ee4 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 369 | 0x6a1ee8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 370 | 0x6a1ee8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 371 | 0x6a1eec | (unique, 0x100001d5, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001d5, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 372 | 0x6a1ef4 | (unique, 0x100001d2, 1) = int_and((unique, 0x100001d5, 1), (const, 0x7f, 1)) | (unique, 0x100001d2, 1) | (unique, 0x100001d5, 1), (const, 0x7f, 1) | inferred |
| 373 | 0x6a1ef4 | (unique, 0x100001d1, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001d1, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 374 | 0x6a1ef4 | (unique, 0x74900, 1) = int_or((unique, 0x100001d1, 1), (unique, 0x100001d2, 1)) | (unique, 0x74900, 1) | (unique, 0x100001d1, 1), (unique, 0x100001d2, 1) | inferred |
| 375 | 0x6a1ef8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 376 | 0x6a1ef8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 377 | 0x6a1ef8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x3fa, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x3fa, 4) | inferred |
| 378 | 0x6a1efc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 379 | 0x6a1efc | (unique, 0x10000416, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6a1f00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x6a1f00 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 382 | 0x6a1f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 383 | 0x6a1f08 | (unique, 0x10000633, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x10000633, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 384 | 0x6a1f08 | (register, 0x40a8, 8) = cast((unique, 0x10000633, 8)) | (register, 0x40a8, 8) | (unique, 0x10000633, 8) | inferred |
| 385 | 0x6a1f0c | branch((ram, 0x6a22a8, 1)) |  | (ram, 0x6a22a8, 1) | inferred |
| 386 | 0x6a1f18 | (unique, 0x1000022c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022c, 1) | (const, 0x0, 1) | inferred |
| 387 | 0x6a1f20 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 388 | 0x6a1f20 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 389 | 0x6a1f20 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 390 | 0x6a1f20 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 391 | 0x6a1f24 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 392 | 0x6a1f24 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 393 | 0x6a1f24 | (unique, 0x10000229, 1) = phi((unique, 0x1000022c, 1), (unique, 0x1000022a, 1)) | (unique, 0x10000229, 1) | (unique, 0x1000022c, 1), (unique, 0x1000022a, 1) | inferred |
| 394 | 0x6a1f24 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 395 | 0x6a1f28 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 396 | 0x6a1f2c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 397 | 0x6a1f2c | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x315, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x315, 4) | inferred |
| 398 | 0x6a1f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 399 | 0x6a1f30 | if ((register, 0x108, 1)) goto (ram, 0x6a1f44, 1) |  | (ram, 0x6a1f44, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6a1f34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 401 | 0x6a1f34 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x31a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x31a, 4) | inferred |
| 402 | 0x6a1f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 403 | 0x6a1f38 | if ((unique, 0x10000229, 1)) goto (ram, 0x6a22f4, 1) |  | (ram, 0x6a22f4, 1), (unique, 0x10000229, 1) | inferred |
| 404 | 0x6a1f3c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 405 | 0x6a1f40 | (unique, 0x1000022b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000022b, 1) | (const, 0x1, 1) | inferred |
| 406 | 0x6a1f44 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x6a1f44 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 408 | 0x6a1f44 | (unique, 0x1000022a, 1) = phi((unique, 0x10000229, 1), (unique, 0x1000022b, 1)) | (unique, 0x1000022a, 1) | (unique, 0x10000229, 1), (unique, 0x1000022b, 1) | inferred |
| 409 | 0x6a1f44 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 410 | 0x6a1f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 411 | 0x6a1f48 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 412 | 0x6a1f48 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 413 | 0x6a1f4c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 414 | 0x6a1f4c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 415 | 0x6a1f50 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000629, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000629, 1) | inferred |
| 416 | 0x6a1f50 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1f24, 1) |  | (ram, 0x6a1f24, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x6a1f50 | (unique, 0x10000629, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000629, 1) | (unique, 0x4b700, 1) | inferred |
| 418 | 0x6a1f54 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 419 | 0x6a1f58 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 420 | 0x6a1f58 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 421 | 0x6a1f58 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x338, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x338, 4) | inferred |
| 422 | 0x6a1f5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x6a1f5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 424 | 0x6a1f60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 425 | 0x6a1f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 426 | 0x6a1f60 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 427 | 0x6a1f60 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 428 | 0x6a1f64 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 429 | 0x6a1f64 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 430 | 0x6a1f68 | (unique, 0x100001e0, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001e0, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 431 | 0x6a1f70 | (unique, 0x100001dd, 1) = int_and((unique, 0x100001e0, 1), (const, 0x7f, 1)) | (unique, 0x100001dd, 1) | (unique, 0x100001e0, 1), (const, 0x7f, 1) | inferred |
| 432 | 0x6a1f70 | (unique, 0x100001dc, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001dc, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 433 | 0x6a1f70 | (unique, 0x74900, 1) = int_or((unique, 0x100001dc, 1), (unique, 0x100001dd, 1)) | (unique, 0x74900, 1) | (unique, 0x100001dc, 1), (unique, 0x100001dd, 1) | inferred |
| 434 | 0x6a1f74 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 435 | 0x6a1f74 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 436 | 0x6a1f74 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x35a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x35a, 4) | inferred |
| 437 | 0x6a1f78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 438 | 0x6a1f78 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 439 | 0x6a1f7c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 440 | 0x6a1f7c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 441 | 0x6a1f7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 442 | 0x6a1f84 | (unique, 0x1000062a, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8)) | (unique, 0x1000062a, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xec, 8) | inferred |
| 443 | 0x6a1f84 | (register, 0x40a8, 8) = cast((unique, 0x1000062a, 8)) | (register, 0x40a8, 8) | (unique, 0x1000062a, 8) | inferred |
| 444 | 0x6a1f88 | branch((ram, 0x6a22f8, 1)) |  | (ram, 0x6a22f8, 1) | inferred |
| 445 | 0x6a1f94 | (unique, 0x10000231, 1) = copy((const, 0x0, 1)) | (unique, 0x10000231, 1) | (const, 0x0, 1) | inferred |
| 446 | 0x6a1f9c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 447 | 0x6a1f9c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 448 | 0x6a1f9c | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c20, 8), (const, 0x10, 8) | inferred |
| 449 | 0x6a1f9c | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c20, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c20, 8), (const, 0x14, 8) | inferred |
| 450 | 0x6a1fa0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 451 | 0x6a1fa0 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 452 | 0x6a1fa0 | (unique, 0x1000022e, 1) = phi((unique, 0x10000231, 1), (unique, 0x1000022f, 1)) | (unique, 0x1000022e, 1) | (unique, 0x10000231, 1), (unique, 0x1000022f, 1) | inferred |
| 453 | 0x6a1fa0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 454 | 0x6a1fa4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 455 | 0x6a1fa8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 456 | 0x6a1fa8 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x275, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x275, 4) | inferred |
| 457 | 0x6a1fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 458 | 0x6a1fac | if ((register, 0x108, 1)) goto (ram, 0x6a1fc0, 1) |  | (ram, 0x6a1fc0, 1), (register, 0x108, 1) | inferred |
| 459 | 0x6a1fb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 460 | 0x6a1fb0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x27a, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x27a, 4) | inferred |
| 461 | 0x6a1fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 462 | 0x6a1fb4 | if ((unique, 0x1000022e, 1)) goto (ram, 0x6a2344, 1) |  | (ram, 0x6a2344, 1), (unique, 0x1000022e, 1) | inferred |
| 463 | 0x6a1fb8 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 464 | 0x6a1fbc | (unique, 0x10000230, 1) = copy((const, 0x1, 1)) | (unique, 0x10000230, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x6a1fc0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x6a1fc0 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 467 | 0x6a1fc0 | (unique, 0x1000022f, 1) = phi((unique, 0x1000022e, 1), (unique, 0x10000230, 1)) | (unique, 0x1000022f, 1) | (unique, 0x1000022e, 1), (unique, 0x10000230, 1) | inferred |
| 468 | 0x6a1fc0 | (ram, 0xcc3c20, 8) = phi((ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (ram, 0xcc3c20, 8) | inferred |
| 469 | 0x6a1fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 470 | 0x6a1fc4 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 471 | 0x6a1fc4 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 472 | 0x6a1fc8 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 473 | 0x6a1fc8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 474 | 0x6a1fcc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000620, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000620, 1) | inferred |
| 475 | 0x6a1fcc | if ((unique, 0x30c00, 1)) goto (ram, 0x6a1fa0, 1) |  | (ram, 0x6a1fa0, 1), (unique, 0x30c00, 1) | inferred |
| 476 | 0x6a1fcc | (unique, 0x10000620, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000620, 1) | (unique, 0x4b700, 1) | inferred |
| 477 | 0x6a1fd0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 478 | 0x6a1fd4 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 479 | 0x6a1fd4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 480 | 0x6a1fd4 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x298, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x298, 4) | inferred |
| 481 | 0x6a1fd8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x6a1fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 483 | 0x6a1fdc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x6a1fdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f6, 8), (const, 0x14, 8) | inferred |
| 485 | 0x6a1fdc | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 486 | 0x6a1fdc | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 487 | 0x6a1fe0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 488 | 0x6a1fe0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 489 | 0x6a1fe4 | (unique, 0x100001eb, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x100001eb, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 490 | 0x6a1fec | (unique, 0x100001e8, 1) = int_and((unique, 0x100001eb, 1), (const, 0x7f, 1)) | (unique, 0x100001e8, 1) | (unique, 0x100001eb, 1), (const, 0x7f, 1) | inferred |
| 491 | 0x6a1fec | (unique, 0x100001e7, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x100001e7, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 492 | 0x6a1fec | (unique, 0x74900, 1) = int_or((unique, 0x100001e7, 1), (unique, 0x100001e8, 1)) | (unique, 0x74900, 1) | (unique, 0x100001e7, 1), (unique, 0x100001e8, 1) | inferred |
| 493 | 0x6a1ff0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 494 | 0x6a1ff0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 495 | 0x6a1ff0 | (ram, 0xcc3c20, 8) = indirect((ram, 0xcc3c20, 8), (const, 0x2ba, 4)) | (ram, 0xcc3c20, 8) | (ram, 0xcc3c20, 8), (const, 0x2ba, 4) | inferred |
| 496 | 0x6a1ff4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004a6, 8) | exact |
| 497 | 0x6a1ff4 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6a1ff8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 499 | 0x6a1ff8 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x6a1b98\n0x6a1bc4"]
    BB1["Block 1\n0x6a1bc8\n0x6a1bcc"]
    BB2["Block 2\n0x6a1bd0\n0x6a1bdc"]
    BB3["Block 3\n0x6a1be0\n0x6a1be8"]
    BB4["Block 4\n0x6a1c94\n0x6a1c94"]
    BB5["Block 5\n0x6a1bec\n0x6a1bf4"]
    BB6["Block 6\n0x6a1bf8\n0x6a1c14"]
    BB7["Block 7\n0x6a1c9c\n0x6a24d8"]
    BB8["Block 8\n0x6a2084\n0x6a2094"]
    BB9["Block 9\n0x6a2098\n0x6a20a4"]
    BB10["Block 10\n0x6a20a8\n0x6a20ac"]
    BB11["Block 11\n0x6a23e4\n0x6a23e4"]
    BB12["Block 12\n0x6a20b0\n0x6a20b4"]
    BB13["Block 13\n0x6a20b8\n0x6a20c4"]
    BB14["Block 14\n0x6a20c8\n0x6a20fc"]
    BB15["Block 15\n0x6a23e8\n0x6a242c"]
    BB16["Block 16\n0x6a2008\n0x6a2018"]
    BB17["Block 17\n0x6a201c\n0x6a2028"]
    BB18["Block 18\n0x6a202c\n0x6a2030"]
    BB19["Block 19\n0x6a2394\n0x6a2394"]
    BB20["Block 20\n0x6a2034\n0x6a2038"]
    BB21["Block 21\n0x6a203c\n0x6a2048"]
    BB22["Block 22\n0x6a204c\n0x6a2080"]
    BB23["Block 23\n0x6a2398\n0x6a23e0"]
    BB24["Block 24\n0x6a1f8c\n0x6a1f9c"]
    BB25["Block 25\n0x6a1fa0\n0x6a1fac"]
    BB26["Block 26\n0x6a1fb0\n0x6a1fb4"]
    BB27["Block 27\n0x6a2344\n0x6a2344"]
    BB28["Block 28\n0x6a1fb8\n0x6a1fbc"]
    BB29["Block 29\n0x6a1fc0\n0x6a1fcc"]
    BB30["Block 30\n0x6a1fd0\n0x6a2004"]
    BB31["Block 31\n0x6a2348\n0x6a2390"]
    BB32["Block 32\n0x6a1f10\n0x6a1f20"]
    BB33["Block 33\n0x6a1f24\n0x6a1f30"]
    BB34["Block 34\n0x6a1f34\n0x6a1f38"]
    BB35["Block 35\n0x6a22f4\n0x6a22f4"]
    BB36["Block 36\n0x6a1f3c\n0x6a1f40"]
    BB37["Block 37\n0x6a1f44\n0x6a1f50"]
    BB38["Block 38\n0x6a1f54\n0x6a1f88"]
    BB39["Block 39\n0x6a22f8\n0x6a2340"]
    BB40["Block 40\n0x6a1e94\n0x6a1ea4"]
    BB41["Block 41\n0x6a1ea8\n0x6a1eb4"]
    BB42["Block 42\n0x6a1eb8\n0x6a1ebc"]
    BB43["Block 43\n0x6a22a4\n0x6a22a4"]
    BB44["Block 44\n0x6a1ec0\n0x6a1ec4"]
    BB45["Block 45\n0x6a1ec8\n0x6a1ed4"]
    BB46["Block 46\n0x6a1ed8\n0x6a1f0c"]
    BB47["Block 47\n0x6a22a8\n0x6a22f0"]
    BB48["Block 48\n0x6a1e18\n0x6a1e28"]
    BB49["Block 49\n0x6a1e2c\n0x6a1e38"]
    BB50["Block 50\n0x6a1e3c\n0x6a1e40"]
    BB51["Block 51\n0x6a2250\n0x6a2250"]
    BB52["Block 52\n0x6a1e44\n0x6a1e48"]
    BB53["Block 53\n0x6a1e4c\n0x6a1e58"]
    BB54["Block 54\n0x6a1e5c\n0x6a1e90"]
    BB55["Block 55\n0x6a2254\n0x6a22a0"]
    BB56["Block 56\n0x6a1d9c\n0x6a1dac"]
    BB57["Block 57\n0x6a1db0\n0x6a1dbc"]
    BB58["Block 58\n0x6a1dc0\n0x6a1dc4"]
    BB59["Block 59\n0x6a21fc\n0x6a21fc"]
    BB60["Block 60\n0x6a1dc8\n0x6a1dcc"]
    BB61["Block 61\n0x6a1dd0\n0x6a1ddc"]
    BB62["Block 62\n0x6a1de0\n0x6a1e14"]
    BB63["Block 63\n0x6a2200\n0x6a224c"]
    BB64["Block 64\n0x6a1d20\n0x6a1d30"]
    BB65["Block 65\n0x6a1d34\n0x6a1d40"]
    BB66["Block 66\n0x6a1d44\n0x6a1d48"]
    BB67["Block 67\n0x6a21a8\n0x6a21a8"]
    BB68["Block 68\n0x6a1d4c\n0x6a1d50"]
    BB69["Block 69\n0x6a1d54\n0x6a1d60"]
    BB70["Block 70\n0x6a1d64\n0x6a1d98"]
    BB71["Block 71\n0x6a21ac\n0x6a21f8"]
    BB72["Block 72\n0x6a1ca4\n0x6a1cb4"]
    BB73["Block 73\n0x6a1cb8\n0x6a1cc4"]
    BB74["Block 74\n0x6a1cc8\n0x6a1ccc"]
    BB75["Block 75\n0x6a2158\n0x6a2158"]
    BB76["Block 76\n0x6a1cd0\n0x6a1cd4"]
    BB77["Block 77\n0x6a1cd8\n0x6a1ce4"]
    BB78["Block 78\n0x6a1ce8\n0x6a1d1c"]
    BB79["Block 79\n0x6a215c\n0x6a21a4"]
    BB80["Block 80\n0x6a1c18\n0x6a1c28"]
    BB81["Block 81\n0x6a1c2c\n0x6a1c38"]
    BB82["Block 82\n0x6a1c3c\n0x6a1c40"]
    BB83["Block 83\n0x6a2100\n0x6a2100"]
    BB84["Block 84\n0x6a1c44\n0x6a1c48"]
    BB85["Block 85\n0x6a1c4c\n0x6a1c58"]
    BB86["Block 86\n0x6a1c5c\n0x6a1c90"]
    BB87["Block 87\n0x6a2104\n0x6a2154"]
    BB88["Block 88\n0x6a2430\n0x6a2444"]
    BB89["Block 89\n0x6a249c\n0x6a249c"]
    BB90["Block 90\n0x6a2448\n0x6a2470"]
    BB91["Block 91\n0x6a2474\n0x6a248c"]
    BB92["Block 92\n0x6a2490\n0x6a2498"]
    BB93["Block 93\n0x6a24a0\n0x6a24b0"]
    BB94["Block 94\n0x6a24b4\n0x6a24bc"]
    BB95["Block 95\n0x6a24c0\n0x6a24d8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB94
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"switch case"| BB80
    BB6 -->|"switch case"| BB72
    BB6 -->|"switch case"| BB64
    BB6 -->|"switch case"| BB56
    BB6 -->|"switch case"| BB48
    BB6 -->|"switch case"| BB40
    BB6 -->|"switch case"| BB32
    BB6 -->|"switch case"| BB24
    BB6 -->|"switch case"| BB16
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB88
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB88
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB88
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB88
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB41
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB88
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB55
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB49
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB88
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB57
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB88
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB65
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB88
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB77
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB79
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB73
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB88
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB85
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB87
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB81
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB93
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a1b98 | 0x6a1bc4 | 0 | 2 |
| 1 | 0x6a1bc8 | 0x6a1bcc | 1 | 1 |
| 2 | 0x6a1bd0 | 0x6a1bdc | 2 | 2 |
| 3 | 0x6a1be0 | 0x6a1be8 | 1 | 2 |
| 4 | 0x6a1c94 | 0x6a1c94 | 1 | 2 |
| 5 | 0x6a1bec | 0x6a1bf4 | 2 | 2 |
| 6 | 0x6a1bf8 | 0x6a1c14 | 3 | 11 |
| 7 | 0x6a1c9c | 0x6a24d8 | 1 | 0 |
| 8 | 0x6a2084 | 0x6a2094 | 1 | 1 |
| 9 | 0x6a2098 | 0x6a20a4 | 2 | 2 |
| 10 | 0x6a20a8 | 0x6a20ac | 1 | 2 |
| 11 | 0x6a23e4 | 0x6a23e4 | 1 | 1 |
| 12 | 0x6a20b0 | 0x6a20b4 | 1 | 1 |
| 13 | 0x6a20b8 | 0x6a20c4 | 2 | 2 |
| 14 | 0x6a20c8 | 0x6a20fc | 1 | 1 |
| 15 | 0x6a23e8 | 0x6a242c | 2 | 1 |
| 16 | 0x6a2008 | 0x6a2018 | 1 | 1 |
| 17 | 0x6a201c | 0x6a2028 | 2 | 2 |
| 18 | 0x6a202c | 0x6a2030 | 1 | 2 |
| 19 | 0x6a2394 | 0x6a2394 | 1 | 1 |
| 20 | 0x6a2034 | 0x6a2038 | 1 | 1 |
| 21 | 0x6a203c | 0x6a2048 | 2 | 2 |
| 22 | 0x6a204c | 0x6a2080 | 1 | 1 |
| 23 | 0x6a2398 | 0x6a23e0 | 2 | 1 |
| 24 | 0x6a1f8c | 0x6a1f9c | 1 | 1 |
| 25 | 0x6a1fa0 | 0x6a1fac | 2 | 2 |
| 26 | 0x6a1fb0 | 0x6a1fb4 | 1 | 2 |
| 27 | 0x6a2344 | 0x6a2344 | 1 | 1 |
| 28 | 0x6a1fb8 | 0x6a1fbc | 1 | 1 |
| 29 | 0x6a1fc0 | 0x6a1fcc | 2 | 2 |
| 30 | 0x6a1fd0 | 0x6a2004 | 1 | 1 |
| 31 | 0x6a2348 | 0x6a2390 | 2 | 1 |
| 32 | 0x6a1f10 | 0x6a1f20 | 1 | 1 |
| 33 | 0x6a1f24 | 0x6a1f30 | 2 | 2 |
| 34 | 0x6a1f34 | 0x6a1f38 | 1 | 2 |
| 35 | 0x6a22f4 | 0x6a22f4 | 1 | 1 |
| 36 | 0x6a1f3c | 0x6a1f40 | 1 | 1 |
| 37 | 0x6a1f44 | 0x6a1f50 | 2 | 2 |
| 38 | 0x6a1f54 | 0x6a1f88 | 1 | 1 |
| 39 | 0x6a22f8 | 0x6a2340 | 2 | 1 |
| 40 | 0x6a1e94 | 0x6a1ea4 | 1 | 1 |
| 41 | 0x6a1ea8 | 0x6a1eb4 | 2 | 2 |
| 42 | 0x6a1eb8 | 0x6a1ebc | 1 | 2 |
| 43 | 0x6a22a4 | 0x6a22a4 | 1 | 1 |
| 44 | 0x6a1ec0 | 0x6a1ec4 | 1 | 1 |
| 45 | 0x6a1ec8 | 0x6a1ed4 | 2 | 2 |
| 46 | 0x6a1ed8 | 0x6a1f0c | 1 | 1 |
| 47 | 0x6a22a8 | 0x6a22f0 | 2 | 1 |
| 48 | 0x6a1e18 | 0x6a1e28 | 1 | 1 |
| 49 | 0x6a1e2c | 0x6a1e38 | 2 | 2 |
| 50 | 0x6a1e3c | 0x6a1e40 | 1 | 2 |
| 51 | 0x6a2250 | 0x6a2250 | 1 | 1 |
| 52 | 0x6a1e44 | 0x6a1e48 | 1 | 1 |
| 53 | 0x6a1e4c | 0x6a1e58 | 2 | 2 |
| 54 | 0x6a1e5c | 0x6a1e90 | 1 | 1 |
| 55 | 0x6a2254 | 0x6a22a0 | 2 | 1 |
| 56 | 0x6a1d9c | 0x6a1dac | 1 | 1 |
| 57 | 0x6a1db0 | 0x6a1dbc | 2 | 2 |
| 58 | 0x6a1dc0 | 0x6a1dc4 | 1 | 2 |
| 59 | 0x6a21fc | 0x6a21fc | 1 | 1 |
| 60 | 0x6a1dc8 | 0x6a1dcc | 1 | 1 |
| 61 | 0x6a1dd0 | 0x6a1ddc | 2 | 2 |
| 62 | 0x6a1de0 | 0x6a1e14 | 1 | 1 |
| 63 | 0x6a2200 | 0x6a224c | 2 | 1 |
| 64 | 0x6a1d20 | 0x6a1d30 | 1 | 1 |
| 65 | 0x6a1d34 | 0x6a1d40 | 2 | 2 |
| 66 | 0x6a1d44 | 0x6a1d48 | 1 | 2 |
| 67 | 0x6a21a8 | 0x6a21a8 | 1 | 1 |
| 68 | 0x6a1d4c | 0x6a1d50 | 1 | 1 |
| 69 | 0x6a1d54 | 0x6a1d60 | 2 | 2 |
| 70 | 0x6a1d64 | 0x6a1d98 | 1 | 1 |
| 71 | 0x6a21ac | 0x6a21f8 | 2 | 1 |
| 72 | 0x6a1ca4 | 0x6a1cb4 | 1 | 1 |
| 73 | 0x6a1cb8 | 0x6a1cc4 | 2 | 2 |
| 74 | 0x6a1cc8 | 0x6a1ccc | 1 | 2 |
| 75 | 0x6a2158 | 0x6a2158 | 1 | 1 |
| 76 | 0x6a1cd0 | 0x6a1cd4 | 1 | 1 |
| 77 | 0x6a1cd8 | 0x6a1ce4 | 2 | 2 |
| 78 | 0x6a1ce8 | 0x6a1d1c | 1 | 1 |
| 79 | 0x6a215c | 0x6a21a4 | 2 | 1 |
| 80 | 0x6a1c18 | 0x6a1c28 | 1 | 1 |
| 81 | 0x6a1c2c | 0x6a1c38 | 2 | 2 |
| 82 | 0x6a1c3c | 0x6a1c40 | 1 | 2 |
| 83 | 0x6a2100 | 0x6a2100 | 1 | 1 |
| 84 | 0x6a1c44 | 0x6a1c48 | 1 | 1 |
| 85 | 0x6a1c4c | 0x6a1c58 | 2 | 2 |
| 86 | 0x6a1c5c | 0x6a1c90 | 1 | 1 |
| 87 | 0x6a2104 | 0x6a2154 | 2 | 1 |
| 88 | 0x6a2430 | 0x6a2444 | 10 | 2 |
| 89 | 0x6a249c | 0x6a249c | 1 | 1 |
| 90 | 0x6a2448 | 0x6a2470 | 1 | 2 |
| 91 | 0x6a2474 | 0x6a248c | 1 | 1 |
| 92 | 0x6a2490 | 0x6a2498 | 2 | 1 |
| 93 | 0x6a24a0 | 0x6a24b0 | 2 | 2 |
| 94 | 0x6a24b4 | 0x6a24bc | 2 | 1 |
| 95 | 0x6a24c0 | 0x6a24d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 99 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x6a1b98\n0x6a1bc7"]
    BB1["Block 1\n0x6a1bc8\n0x6a1bcf"]
    BB2["Block 2\n0x6a1bd0\n0x6a1bdf"]
    BB3["Block 3\n0x6a1be0\n0x6a1beb"]
    BB4["Block 4\n0x6a1bec\n0x6a1bf7"]
    BB5["Block 5\n0x6a1bf8\n0x6a1c03"]
    BB6["Block 6\n0x6a1c04\n0x6a1c13"]
    BB7["Block 7\n0x6a1c14\n0x6a1c17"]
    BB8["Block 8\n0x6a1c18\n0x6a1c2b"]
    BB9["Block 9\n0x6a1c2c\n0x6a1c3b"]
    BB10["Block 10\n0x6a1c3c\n0x6a1c43"]
    BB11["Block 11\n0x6a1c44\n0x6a1c4b"]
    BB12["Block 12\n0x6a1c4c\n0x6a1c5b"]
    BB13["Block 13\n0x6a1c5c\n0x6a1c93"]
    BB14["Block 14\n0x6a1c94\n0x6a1c97"]
    BB15["Block 15\n0x6a1c98\n0x6a1c9b"]
    BB16["Block 16\n0x6a1c9c\n0x6a1ca3"]
    BB17["Block 17\n0x6a1ca4\n0x6a1cb7"]
    BB18["Block 18\n0x6a1cb8\n0x6a1cc7"]
    BB19["Block 19\n0x6a1cc8\n0x6a1ccf"]
    BB20["Block 20\n0x6a1cd0\n0x6a1cd7"]
    BB21["Block 21\n0x6a1cd8\n0x6a1ce7"]
    BB22["Block 22\n0x6a1ce8\n0x6a1d1f"]
    BB23["Block 23\n0x6a1d20\n0x6a1d33"]
    BB24["Block 24\n0x6a1d34\n0x6a1d43"]
    BB25["Block 25\n0x6a1d44\n0x6a1d4b"]
    BB26["Block 26\n0x6a1d4c\n0x6a1d53"]
    BB27["Block 27\n0x6a1d54\n0x6a1d63"]
    BB28["Block 28\n0x6a1d64\n0x6a1d9b"]
    BB29["Block 29\n0x6a1d9c\n0x6a1daf"]
    BB30["Block 30\n0x6a1db0\n0x6a1dbf"]
    BB31["Block 31\n0x6a1dc0\n0x6a1dc7"]
    BB32["Block 32\n0x6a1dc8\n0x6a1dcf"]
    BB33["Block 33\n0x6a1dd0\n0x6a1ddf"]
    BB34["Block 34\n0x6a1de0\n0x6a1e17"]
    BB35["Block 35\n0x6a1e18\n0x6a1e2b"]
    BB36["Block 36\n0x6a1e2c\n0x6a1e3b"]
    BB37["Block 37\n0x6a1e3c\n0x6a1e43"]
    BB38["Block 38\n0x6a1e44\n0x6a1e4b"]
    BB39["Block 39\n0x6a1e4c\n0x6a1e5b"]
    BB40["Block 40\n0x6a1e5c\n0x6a1e93"]
    BB41["Block 41\n0x6a1e94\n0x6a1ea7"]
    BB42["Block 42\n0x6a1ea8\n0x6a1eb7"]
    BB43["Block 43\n0x6a1eb8\n0x6a1ebf"]
    BB44["Block 44\n0x6a1ec0\n0x6a1ec7"]
    BB45["Block 45\n0x6a1ec8\n0x6a1ed7"]
    BB46["Block 46\n0x6a1ed8\n0x6a1f0f"]
    BB47["Block 47\n0x6a1f10\n0x6a1f23"]
    BB48["Block 48\n0x6a1f24\n0x6a1f33"]
    BB49["Block 49\n0x6a1f34\n0x6a1f3b"]
    BB50["Block 50\n0x6a1f3c\n0x6a1f43"]
    BB51["Block 51\n0x6a1f44\n0x6a1f53"]
    BB52["Block 52\n0x6a1f54\n0x6a1f8b"]
    BB53["Block 53\n0x6a1f8c\n0x6a1f9f"]
    BB54["Block 54\n0x6a1fa0\n0x6a1faf"]
    BB55["Block 55\n0x6a1fb0\n0x6a1fb7"]
    BB56["Block 56\n0x6a1fb8\n0x6a1fbf"]
    BB57["Block 57\n0x6a1fc0\n0x6a1fcf"]
    BB58["Block 58\n0x6a1fd0\n0x6a2007"]
    BB59["Block 59\n0x6a2008\n0x6a201b"]
    BB60["Block 60\n0x6a201c\n0x6a202b"]
    BB61["Block 61\n0x6a202c\n0x6a2033"]
    BB62["Block 62\n0x6a2034\n0x6a203b"]
    BB63["Block 63\n0x6a203c\n0x6a204b"]
    BB64["Block 64\n0x6a204c\n0x6a2083"]
    BB65["Block 65\n0x6a2084\n0x6a2097"]
    BB66["Block 66\n0x6a2098\n0x6a20a7"]
    BB67["Block 67\n0x6a20a8\n0x6a20af"]
    BB68["Block 68\n0x6a20b0\n0x6a20b7"]
    BB69["Block 69\n0x6a20b8\n0x6a20c7"]
    BB70["Block 70\n0x6a20c8\n0x6a20ff"]
    BB71["Block 71\n0x6a2100\n0x6a2103"]
    BB72["Block 72\n0x6a2104\n0x6a2157"]
    BB73["Block 73\n0x6a2158\n0x6a215b"]
    BB74["Block 74\n0x6a215c\n0x6a21a7"]
    BB75["Block 75\n0x6a21a8\n0x6a21ab"]
    BB76["Block 76\n0x6a21ac\n0x6a21fb"]
    BB77["Block 77\n0x6a21fc\n0x6a21ff"]
    BB78["Block 78\n0x6a2200\n0x6a224f"]
    BB79["Block 79\n0x6a2250\n0x6a2253"]
    BB80["Block 80\n0x6a2254\n0x6a22a3"]
    BB81["Block 81\n0x6a22a4\n0x6a22a7"]
    BB82["Block 82\n0x6a22a8\n0x6a22f3"]
    BB83["Block 83\n0x6a22f4\n0x6a22f7"]
    BB84["Block 84\n0x6a22f8\n0x6a2343"]
    BB85["Block 85\n0x6a2344\n0x6a2347"]
    BB86["Block 86\n0x6a2348\n0x6a2393"]
    BB87["Block 87\n0x6a2394\n0x6a2397"]
    BB88["Block 88\n0x6a2398\n0x6a23e3"]
    BB89["Block 89\n0x6a23e4\n0x6a23e7"]
    BB90["Block 90\n0x6a23e8\n0x6a242f"]
    BB91["Block 91\n0x6a2430\n0x6a2447"]
    BB92["Block 92\n0x6a2448\n0x6a2473"]
    BB93["Block 93\n0x6a2474\n0x6a248f"]
    BB94["Block 94\n0x6a2490\n0x6a249b"]
    BB95["Block 95\n0x6a249c\n0x6a249f"]
    BB96["Block 96\n0x6a24a0\n0x6a24b3"]
    BB97["Block 97\n0x6a24b4\n0x6a24bf"]
    BB98["Block 98\n0x6a24c0\n0x6a24db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"COMPUTED JUMP"| BB23
    BB7 -->|"COMPUTED JUMP"| BB29
    BB7 -->|"COMPUTED JUMP"| BB35
    BB7 -->|"COMPUTED JUMP"| BB41
    BB7 -->|"COMPUTED JUMP"| BB47
    BB7 -->|"COMPUTED JUMP"| BB53
    BB7 -->|"COMPUTED JUMP"| BB59
    BB7 -->|"COMPUTED JUMP"| BB65
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB71
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB72
    BB14 -->|"CONDITIONAL JUMP"| BB97
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB5
    BB16 -->|"UNCONDITIONAL JUMP"| BB98
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB73
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB74
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB75
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB76
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB77
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB78
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB79
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB36
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB80
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB81
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB42
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB82
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB83
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB48
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB84
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB85
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB54
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB86
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB87
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB60
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB88
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB89
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB66
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB90
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB91
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB91
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB91
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB91
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB91
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB91
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB91
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB95
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a1b98 | 0x6a1bc7 | 12 |
| 1 | 0x6a1bc8 | 0x6a1bcf | 2 |
| 2 | 0x6a1bd0 | 0x6a1bdf | 4 |
| 3 | 0x6a1be0 | 0x6a1beb | 3 |
| 4 | 0x6a1bec | 0x6a1bf7 | 3 |
| 5 | 0x6a1bf8 | 0x6a1c03 | 3 |
| 6 | 0x6a1c04 | 0x6a1c13 | 4 |
| 7 | 0x6a1c14 | 0x6a1c17 | 1 |
| 8 | 0x6a1c18 | 0x6a1c2b | 5 |
| 9 | 0x6a1c2c | 0x6a1c3b | 4 |
| 10 | 0x6a1c3c | 0x6a1c43 | 2 |
| 11 | 0x6a1c44 | 0x6a1c4b | 2 |
| 12 | 0x6a1c4c | 0x6a1c5b | 4 |
| 13 | 0x6a1c5c | 0x6a1c93 | 14 |
| 14 | 0x6a1c94 | 0x6a1c97 | 1 |
| 15 | 0x6a1c98 | 0x6a1c9b | 1 |
| 16 | 0x6a1c9c | 0x6a1ca3 | 2 |
| 17 | 0x6a1ca4 | 0x6a1cb7 | 5 |
| 18 | 0x6a1cb8 | 0x6a1cc7 | 4 |
| 19 | 0x6a1cc8 | 0x6a1ccf | 2 |
| 20 | 0x6a1cd0 | 0x6a1cd7 | 2 |
| 21 | 0x6a1cd8 | 0x6a1ce7 | 4 |
| 22 | 0x6a1ce8 | 0x6a1d1f | 14 |
| 23 | 0x6a1d20 | 0x6a1d33 | 5 |
| 24 | 0x6a1d34 | 0x6a1d43 | 4 |
| 25 | 0x6a1d44 | 0x6a1d4b | 2 |
| 26 | 0x6a1d4c | 0x6a1d53 | 2 |
| 27 | 0x6a1d54 | 0x6a1d63 | 4 |
| 28 | 0x6a1d64 | 0x6a1d9b | 14 |
| 29 | 0x6a1d9c | 0x6a1daf | 5 |
| 30 | 0x6a1db0 | 0x6a1dbf | 4 |
| 31 | 0x6a1dc0 | 0x6a1dc7 | 2 |
| 32 | 0x6a1dc8 | 0x6a1dcf | 2 |
| 33 | 0x6a1dd0 | 0x6a1ddf | 4 |
| 34 | 0x6a1de0 | 0x6a1e17 | 14 |
| 35 | 0x6a1e18 | 0x6a1e2b | 5 |
| 36 | 0x6a1e2c | 0x6a1e3b | 4 |
| 37 | 0x6a1e3c | 0x6a1e43 | 2 |
| 38 | 0x6a1e44 | 0x6a1e4b | 2 |
| 39 | 0x6a1e4c | 0x6a1e5b | 4 |
| 40 | 0x6a1e5c | 0x6a1e93 | 14 |
| 41 | 0x6a1e94 | 0x6a1ea7 | 5 |
| 42 | 0x6a1ea8 | 0x6a1eb7 | 4 |
| 43 | 0x6a1eb8 | 0x6a1ebf | 2 |
| 44 | 0x6a1ec0 | 0x6a1ec7 | 2 |
| 45 | 0x6a1ec8 | 0x6a1ed7 | 4 |
| 46 | 0x6a1ed8 | 0x6a1f0f | 14 |
| 47 | 0x6a1f10 | 0x6a1f23 | 5 |
| 48 | 0x6a1f24 | 0x6a1f33 | 4 |
| 49 | 0x6a1f34 | 0x6a1f3b | 2 |
| 50 | 0x6a1f3c | 0x6a1f43 | 2 |
| 51 | 0x6a1f44 | 0x6a1f53 | 4 |
| 52 | 0x6a1f54 | 0x6a1f8b | 14 |
| 53 | 0x6a1f8c | 0x6a1f9f | 5 |
| 54 | 0x6a1fa0 | 0x6a1faf | 4 |
| 55 | 0x6a1fb0 | 0x6a1fb7 | 2 |
| 56 | 0x6a1fb8 | 0x6a1fbf | 2 |
| 57 | 0x6a1fc0 | 0x6a1fcf | 4 |
| 58 | 0x6a1fd0 | 0x6a2007 | 14 |
| 59 | 0x6a2008 | 0x6a201b | 5 |
| 60 | 0x6a201c | 0x6a202b | 4 |
| 61 | 0x6a202c | 0x6a2033 | 2 |
| 62 | 0x6a2034 | 0x6a203b | 2 |
| 63 | 0x6a203c | 0x6a204b | 4 |
| 64 | 0x6a204c | 0x6a2083 | 14 |
| 65 | 0x6a2084 | 0x6a2097 | 5 |
| 66 | 0x6a2098 | 0x6a20a7 | 4 |
| 67 | 0x6a20a8 | 0x6a20af | 2 |
| 68 | 0x6a20b0 | 0x6a20b7 | 2 |
| 69 | 0x6a20b8 | 0x6a20c7 | 4 |
| 70 | 0x6a20c8 | 0x6a20ff | 14 |
| 71 | 0x6a2100 | 0x6a2103 | 1 |
| 72 | 0x6a2104 | 0x6a2157 | 21 |
| 73 | 0x6a2158 | 0x6a215b | 1 |
| 74 | 0x6a215c | 0x6a21a7 | 19 |
| 75 | 0x6a21a8 | 0x6a21ab | 1 |
| 76 | 0x6a21ac | 0x6a21fb | 20 |
| 77 | 0x6a21fc | 0x6a21ff | 1 |
| 78 | 0x6a2200 | 0x6a224f | 20 |
| 79 | 0x6a2250 | 0x6a2253 | 1 |
| 80 | 0x6a2254 | 0x6a22a3 | 20 |
| 81 | 0x6a22a4 | 0x6a22a7 | 1 |
| 82 | 0x6a22a8 | 0x6a22f3 | 19 |
| 83 | 0x6a22f4 | 0x6a22f7 | 1 |
| 84 | 0x6a22f8 | 0x6a2343 | 19 |
| 85 | 0x6a2344 | 0x6a2347 | 1 |
| 86 | 0x6a2348 | 0x6a2393 | 19 |
| 87 | 0x6a2394 | 0x6a2397 | 1 |
| 88 | 0x6a2398 | 0x6a23e3 | 19 |
| 89 | 0x6a23e4 | 0x6a23e7 | 1 |
| 90 | 0x6a23e8 | 0x6a242f | 18 |
| 91 | 0x6a2430 | 0x6a2447 | 6 |
| 92 | 0x6a2448 | 0x6a2473 | 11 |
| 93 | 0x6a2474 | 0x6a248f | 7 |
| 94 | 0x6a2490 | 0x6a249b | 3 |
| 95 | 0x6a249c | 0x6a249f | 1 |
| 96 | 0x6a24a0 | 0x6a24b3 | 5 |
| 97 | 0x6a24b4 | 0x6a24bf | 3 |
| 98 | 0x6a24c0 | 0x6a24db | 7 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 9 | 15 |
| 6 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 21 | 22 |
| 17 | 23 |
| 6 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 25 | 31 |
| 6 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 37 | 38 |
| 33 | 39 |
| 6 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 41 | 45 |
| 45 | 46 |
| 41 | 47 |
| 6 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 53 |
| 53 | 54 |
| 49 | 55 |
| 6 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 61 | 62 |
| 57 | 63 |
| 6 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 65 | 69 |
| 69 | 70 |
| 65 | 71 |
| 6 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 73 | 77 |
| 77 | 78 |
| 73 | 79 |
| 6 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 81 | 85 |
| 85 | 86 |
| 81 | 87 |
| 6 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 88 | 93 |
| 0 | 94 |
| 0 | 95 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 11 | 0..10 | 80, 72, 64, 56, 48, 40, 32, 24, 16, 8, 7 | out_edges=11 |
| jump_table_candidate | 6 | 0x6a1c14 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pPed | CPed * |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | attractors | SArray<CPedAttractor_*> * |
| parameter | iMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RegisterPed["RegisterPed"]
    RegisterPedWithAttractor_caller["RegisterPedWithAttractor"]
    RegisterPedWithAttractor_caller --> RegisterPed
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    CPedAttractor_callee["CPedAttractor"]
    RegisterPed -->|"call"| CPedAttractor_callee
    malloc_callee["malloc"]
    RegisterPed -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RegisterPed -->|"call"| memmove_callee
    free_callee["free"]
    RegisterPed -->|"call"| free_callee
    RegisterPed_callee["RegisterPed"]
    RegisterPed -->|"call"| RegisterPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x6a13b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2148` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2198` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a21ec` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2240` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2294` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a22e4` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2334` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2384` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a23d4` | No | No |  |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` | `0x6a2424` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a2464` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a2480` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a2488` | No | Yes | free |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` | `0x6a24bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d000` | — | — | INDIRECTION | No | Yes |
| `0x8e35a0` | — | — | DATA | No | Yes |
| `0x6a14cc` | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPedAttractorManager::RegisterPed | CPedAttractorManager | WRITE | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

