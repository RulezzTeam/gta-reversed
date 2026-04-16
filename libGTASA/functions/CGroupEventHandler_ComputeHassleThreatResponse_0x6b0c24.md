# Function: `ComputeHassleThreatResponse`

> **Qualified Name:** `CGroupEventHandler::ComputeHassleThreatResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0c24` |
| **Signature** | `CTaskAllocator * ComputeHassleThreatResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool bBeAggressive)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x6b0c24` .. `0x6b0e3f` |

## Function Metadata

**Comment:**

PedGroup.cpp:2848
DWARF DIE: db52c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b0c24
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeHassleThreatResponse(CPedGroup * pPedGroup, CPed * pThreatPed, CPed * pOriginatorPed, bool bBeAggressive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskGangHasslePed @ 0x3286a0 | CTaskGangHasslePed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskGangHasslePed @ 0x31bbb0 | CTaskGangHasslePed
 * CALLEE: GetSpareHasslePosId @ 0x329470 | CVehicle
 * CALLEE: CTaskGangHassleVehicle @ 0x320d00 | CTaskGangHassleVehicle
 * CALLEE: ~CTaskGangHassleVehicle @ 0x327100 | CTaskGangHassleVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2848
   DWARF DIE: db52c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeHassleThreatResponse
          (CPedGroup *pPedGroup,CPed *pThreatPed,CPed *pOriginatorPed,bool bBeAggressive)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int32 iVar3;
  CPedGroupIntelligence *extraout_x0;
  CPedGroupIntelligence *extraout_x0_00;
  CPedGroupIntelligence *this;
  CPedGroupIntelligence *this_00;
  CPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  CTask local_d0;
  CTaskGangHassleVehicle CStack_c0;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???] */
  if ((pThreatPed != (CPed *)0x0) &&
     (pCVar4 = (pPedGroup->m_membership).m_pMembers[7], pCVar4 != (CPed *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pThreatPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pThreatPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar2 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar12 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar9 = (float)uVar11 - (float)uVar12;
    fVar10 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar12 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 144.0) {
      if (((((pThreatPed->m_nPedFlags).field_0x1 & 1) == 0) ||
          (pThreatPed->m_pMyVehicle == (CVehicle *)0x0)) ||
         (pThreatPed->m_pMyVehicle->m_vehicleType != 0)) {
        lVar7 = 0;
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 i@[???] */
        do {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CPed * pMember@[???]
                       Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
          pCVar4 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7);
          if (pCVar4 != (CPed *)0x0) {
            if (bBeAggressive) {
                    /* Begin: lexical_block_6_0_1
                       Unresolved local var: CTaskGangHasslePed task@[???] */
              CTaskGangHasslePed::CTaskGangHasslePed
                        ((CTaskGangHasslePed *)&CStack_c0,pThreatPed,2,12000,20000);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
              CTaskSimple::CTaskSimple((CTaskSimple *)&local_d0);
              this = extraout_x0;
            }
            else {
                    /* Begin: lexical_block_6_0_2
                       Unresolved local var: CTaskGangHasslePed task@[???] */
              CTaskGangHasslePed::CTaskGangHasslePed
                        ((CTaskGangHasslePed *)&CStack_c0,pThreatPed,1,12000,20000);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
              CTaskSimple::CTaskSimple((CTaskSimple *)&local_d0);
              this = extraout_x0_00;
            }
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
            local_d0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetTask
                      (this,pCVar4,(CTask *)&CStack_c0,(pPedGroup->m_intelligence).m_pedTaskPairs,-1
                       ,false);
            CTask::~CTask(&local_d0);
            CTaskGangHasslePed::~CTaskGangHasslePed((CTaskGangHasslePed *)&CStack_c0);
          }
          lVar7 = lVar7 + 8;
        } while (lVar7 != 0x40);
      }
      else if (!bBeAggressive) {
        lVar7 = 0;
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
        do {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: CPed * pMember@[???] */
          pCVar4 = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar7);
          if ((pCVar4 != (CPed *)0x0) &&
             (iVar3 = CVehicle::GetSpareHasslePosId(pThreatPed->m_pMyVehicle), iVar3 != -1)) {
                    /* Begin: lexical_block_7_0_1
                       Unresolved local var: CTaskGangHassleVehicle task@[???] */
            CTaskGangHassleVehicle::CTaskGangHassleVehicle
                      (&CStack_c0,pThreatPed->m_pMyVehicle,-1,'\0',0.25,0.65);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
            CTaskSimple::CTaskSimple((CTaskSimple *)&local_d0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
            local_d0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
            CPedGroupIntelligence::SetTask
                      (this_00,pCVar4,(CTask *)&CStack_c0,(pPedGroup->m_intelligence).m_pedTaskPairs
                       ,-1,false);
            CTask::~CTask(&local_d0);
            CTaskGangHassleVehicle::~CTaskGangHassleVehicle(&CStack_c0);
          }
          lVar7 = lVar7 + 8;
        } while (lVar7 != 0x40);
      }
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b0c24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b0c24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b0c24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b0c24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b0c24` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b0c4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6b0c4c` | **CBRANCH** | `` | `(ram, 0x6b0d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6b0c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6b0c50` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b0c50` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b0c50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6b0c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6b0c54` | **CBRANCH** | `` | `(ram, 0x6b0d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b0c58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6b0c58` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b0c58` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b0c58` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b0c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000321, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b0c5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6b0c5c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b0c5c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b0c5c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b0c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000331, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b0c60` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b0c60` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b0c60` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6b0c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b0c64` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b0c64` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6b0c64` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b0c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b0c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6b0c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b0c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6b0c70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6b0c70` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x6b0c70` | **COPY** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003e9, 8)` | Direct copy/assignment of a value |
| 37 | `0x6b0c70` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6b0c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b0c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6b0c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6b0c7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b1, 8), (unique, 0x100003b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6b0c7c` | **COPY** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6b0c7c` | **COPY** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003f1, 8)` | Direct copy/assignment of a value |
| 44 | `0x6b0c7c` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6b0c80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 46 | `0x6b0c80` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b0c80` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b0c80` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b0c84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 50 | `0x6b0c84` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b0c84` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b0c84` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b0c88` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 54 | `0x6b0c88` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b0c88` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b0c88` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b0c88` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 58 | `0x6b0c8c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 59 | `0x6b0c8c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b0c8c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6b0c8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6b0c8c` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 63 | `0x6b0c94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 64 | `0x6b0c98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 65 | `0x6b0c98` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 66 | `0x6b0c98` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x6b0c98` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6b0c98` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x6b0c98` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x6b0c98` | **INT_RIGHT** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000409, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x6b0c98` | **INT_RIGHT** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000411, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x6b0c98` | **CAST** | `(unique, 0x10000409, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 73 | `0x6b0c98` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 74 | `0x6b0ca0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x6b0ca0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 76 | `0x6b0ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x6b0ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x6b0cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 79 | `0x6b0cb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x43100000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x6b0cb4` | **CBRANCH** | `` | `(ram, 0x6b0d78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6b0cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6b0cb8` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6b0cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b0cbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x6b0cbc` | **CBRANCH** | `` | `(ram, 0x6b0cd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6b0cbc` | **INT_AND** | `(unique, 0x100000bf, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x6b0cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6b0cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6b0cc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x6b0cc4` | **CBRANCH** | `` | `(ram, 0x6b0cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6b0cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6b0cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6b0ccc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x6b0ccc` | **CBRANCH** | `` | `(ram, 0x6b0d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6b0cd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6b0cdc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b0cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b0ce8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x6b0ce8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6b0ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6b0ce8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b0ce8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b0ce8` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (register, 0x40b8, 8)` | Integer addition |
| 104 | `0x6b0ce8` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 105 | `0x6b0ce8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 106 | `0x6b0cec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6b0cec` | **CBRANCH** | `` | `(ram, 0x6b0d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6b0cf0` | **CBRANCH** | `` | `(ram, 0x6b0d1c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6b0cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6b0d08` | **CALL** | `` | `(ram, 0x3286a0, 8), (unique, 0x10000439, 8), (register, 0x4008, 8), (...` | Direct function call |
| 111 | `0x6b0d08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b0d08` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x6b0d10` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000441, 8)` | Direct function call |
| 114 | `0x6b0d10` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b0d10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b0d10` | **CAST** | `(unique, 0x10000441, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 117 | `0x6b0d18` | **BRANCH** | `` | `(ram, 0x6b0d44, 1)` | Unconditional jump to target address |
| 118 | `0x6b0d18` | **COPY** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 119 | `0x6b0d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6b0d30` | **CALL** | `` | `(ram, 0x3286a0, 8), (unique, 0x10000429, 8), (register, 0x4008, 8), (...` | Direct function call |
| 121 | `0x6b0d30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6b0d30` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x6b0d38` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000431, 8)` | Direct function call |
| 124 | `0x6b0d38` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6b0d38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6b0d38` | **CAST** | `(unique, 0x10000431, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 127 | `0x6b0d40` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x6b0d44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6b0d44` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6b0d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b0d44` | **CAST** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x10000449, 8)` | Type cast without changing bit representation |
| 132 | `0x6b0d58` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 133 | `0x6b0d58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b0d58` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x6b0d60` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 136 | `0x6b0d60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b0d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6b0d68` | **CALL** | `` | `(ram, 0x31bbb0, 8), (unique, 0x10000459, 8)` | Direct function call |
| 139 | `0x6b0d68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b0d68` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x6b0d6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 142 | `0x6b0d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6b0d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 144 | `0x6b0d74` | **CBRANCH** | `` | `(ram, 0x6b0ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6b0d90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x6b0d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x6b0d9c` | **CBRANCH** | `` | `(ram, 0x6b0d78, 1), (unique, 0x100000ce, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6b0d9c` | **BOOL_NEGATE** | `(unique, 0x100000ce, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 149 | `0x6b0db0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x6b0db8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b0db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6b0dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6b0dc8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x6b0dc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6b0dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6b0dc8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6b0dc8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6b0dc8` | **INT_ADD** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (register, 0x40b8, 8)` | Integer addition |
| 159 | `0x6b0dc8` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 160 | `0x6b0dc8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 161 | `0x6b0dcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6b0dcc` | **CBRANCH** | `` | `(ram, 0x6b0e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6b0dd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6b0dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6b0dd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329470, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x6b0dd4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6b0dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 168 | `0x6b0ddc` | **CBRANCH** | `` | `(ram, 0x6b0e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6b0de0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6b0de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6b0de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b0df8` | **CALL** | `` | `(ram, 0x320d00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 173 | `0x6b0df8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6b0e00` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000471, 8)` | Direct function call |
| 175 | `0x6b0e00` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b0e00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b0e00` | **CAST** | `(unique, 0x10000471, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 178 | `0x6b0e04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6b0e1c` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 180 | `0x6b0e1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100003e1, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b0e1c` | **COPY** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000479, 8)` | Direct copy/assignment of a value |
| 182 | `0x6b0e1c` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x6b0e1c` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x6b0e24` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 185 | `0x6b0e24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b0e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b0e2c` | **CALL** | `` | `(ram, 0x327100, 8), (unique, 0x23700, 8)` | Direct function call |
| 188 | `0x6b0e2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6b0e30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 190 | `0x6b0e30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6b0e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6b0e38` | **CBRANCH** | `` | `(ram, 0x6b0dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x5060, 8) | ? | — | 128 | 1949 | 1821 |
| uVar11 | (register, 0x5040, 8) | ? | — | 123 | 1948 | 1825 |
| fVar8 | (register, 0x5000, 4) | ? | — | 133 | 154 | 21 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 284 | 1030 | 746 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 494 | 1028 | 534 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 284 | 1913 | 1629 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 202 | 1030 | 828 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 494 | 1917 | 1423 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 390 | 1028 | 638 |
| fVar10 | (register, 0x5024, 4) | ? | — | 139 | 150 | 11 |
| fVar9 | (register, 0x5020, 4) | ? | — | 138 | 149 | 11 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 47 | 1858 | 1811 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 228 | 268 | 40 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 423 | 478 | 55 |
| pThreatPed | (register, 0x4008, 8) | ? | — | 44 | 1889 | 1845 |
| pPedGroup | (register, 0x4000, 8) | ? | — | 1850 | 1886 | 36 |
| this_00 | (register, 0x4000, 8) | ? | — | 478 | 814 | 336 |
| bBeAggressive | (register, 0x4018, 1) | ? | — | 235 | 1842 | 1607 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 53 | 1861 | 1808 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 51 | 1860 | 1809 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 821 | 1941 | 1120 |
| iVar3 | (register, 0x4000, 4) | ? | — | 429 | 435 | 6 |
| this | (unique, 0x100003d1, 8) | ? | — | 829 | 1941 | 1112 |
| this | (unique, 0x100003d9, 8) | ? | — | 829 | 1942 | 1113 |
| this | (register, 0x4000, 8) | ? | — | 268 | 829 | 561 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 819 | 1942 | 1123 |
| local_d0 | (unique, 0x100003e1, 8) | ? | — | 1583 | 1943 | 360 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1594 | 1598 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1586 | 1598 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1588 | 1589 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1589 | 1589 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1586 | 1587 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1587 | 1587 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1590 | 1956 | 366 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1590 | 1591 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1591 | 1592 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1592 | 1596 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1596 | 1598 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1580 | 1594 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1580 | 1593 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1581 | 1582 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1582 | 1582 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1583 | 1584 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1584 | 1585 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1585 | 1593 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 1593 | 1594 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 621 | 1866 | 1245 |
| pCVar2 | (unique, 0x100003b1, 8) | ? | — | 621 | 1937 | 1316 |
| pCVar2 | (unique, 0x100003b9, 8) | ? | — | 621 | 1938 | 1317 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 623 | 1864 | 1241 |
| pCVar1 | (unique, 0x100003c1, 8) | ? | — | 623 | 1939 | 1316 |
| pCVar1 | (unique, 0x100003c9, 8) | ? | — | 623 | 1940 | 1317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pThreatPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| bBeAggressive | bool | 1 |
| pOriginatorPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPedGroup | CPedGroup * | (register, 0x4000, 8) |
| this_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| extraout_x0 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| extraout_x0_00 | CPedGroupIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40b8, 8) | 0x6b0ce8 | INT_ADD@0x6b0ce8, INT_ADD@0x6b0d6c |
| lVar7 | (register, 0x40b8, 8) | 0x6b0dc8 | INT_ADD@0x6b0dc8, INT_ADD@0x6b0e30 |
| this | (register, 0x4000, 8) | 0x6b0d44 | CALL@0x6b0d58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b0ce8 | INDIRECT@0x6b0d30, INDIRECT@0x6b0d08, MULTIEQUAL@0x6b0d6c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b0d6c | MULTIEQUAL@0x6b0ce8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b0dc8 | INDIRECT@0x6b0dd4, MULTIEQUAL@0x6b0e30 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b0e30 | MULTIEQUAL@0x6b0dc8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b0c7c | PTRSUB@0x6b0c84, PTRSUB@0x6b0c8c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b0c70 | PTRSUB@0x6b0c80, PTRSUB@0x6b0c88 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 132

## Decompiler AST

Nodes: 411 | Edges: 410

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b0c24 | — |
| block_1 | BlockNode | B1 | 0x6b0c50 | — |
| block_2 | BlockNode | B2 | 0x6b0c58 | — |
| block_3 | BlockNode | B3 | 0x6b0c70 | — |
| block_4 | BlockNode | B4 | 0x6b0c70 | — |
| block_5 | BlockNode | B5 | 0x6b0c7c | — |
| block_6 | BlockNode | B6 | 0x6b0c7c | — |
| block_7 | BlockNode | B7 | 0x6b0cb8 | — |
| block_8 | BlockNode | B8 | 0x6b0cc0 | — |
| block_9 | BlockNode | B9 | 0x6b0cc8 | — |
| block_10 | BlockNode | B10 | 0x6b0cd0 | — |
| block_11 | BlockNode | B11 | 0x6b0ce8 | — |
| block_12 | BlockNode | B12 | 0x6b0cf0 | — |
| block_13 | BlockNode | B13 | 0x6b0d1c | — |
| block_14 | BlockNode | B14 | 0x6b0cf4 | — |
| block_15 | BlockNode | B15 | 0x6b0d44 | — |
| block_16 | BlockNode | B16 | 0x6b0d6c | — |
| block_17 | BlockNode | B17 | 0x6b0d9c | — |
| block_18 | BlockNode | B18 | 0x6b0da0 | — |
| block_19 | BlockNode | B19 | 0x6b0dc8 | — |
| block_20 | BlockNode | B20 | 0x6b0dd0 | — |
| block_21 | BlockNode | B21 | 0x6b0de0 | — |
| block_22 | BlockNode | B22 | 0x6b0e30 | — |
| block_23 | BlockNode | B23 | 0x6b0d78 | — |
| stmt_0 | StmtNode | assignment | 0x6b0c24 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b0c24 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b0c24 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0c24 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0c24 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0c4c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6b0c4c | 6 |
| expr_13 | ExprNode | None (ram, 0x6b0d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6b0c50 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b0c50 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b0c50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b0c50 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0c54 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b0c54 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b0d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6b0c58 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0c58 | 14 |
| expr_29 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b0c58 | 15 |
| expr_31 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0c58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b0c58 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000321, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6b0c5c | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b0c5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b0c5c | 20 |
| expr_41 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b0c5c | 21 |
| expr_43 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b0c5c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000331, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b0c60 | 23 |
| expr_47 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b0c60 | 24 |
| expr_49 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b0c60 | 25 |
| expr_51 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b0c60 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000341, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b0c64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b0c64 | 28 |
| expr_57 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b0c64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b0c64 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000351, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b0c68 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b0c6c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6b0c70 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b0c70 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b0c70 | 35 |
| expr_71 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b0c70 | 36 |
| expr_73 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100003e9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b0c70 | 37 |
| expr_75 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b0c74 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b0c78 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6b0c7c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b0c7c | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b0c7c | 42 |
| expr_85 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b0c7c | 43 |
| expr_87 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003f1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b0c7c | 44 |
| expr_89 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6b0c80 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b0c80 | 46 |
| expr_93 | ExprNode | (unique, 0x10000159, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b0c80 | 47 |
| expr_95 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b0c80 | 48 |
| expr_97 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6b0c84 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b0c84 | 50 |
| expr_101 | ExprNode | (unique, 0x10000161, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b0c84 | 51 |
| expr_103 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b0c84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6b0c88 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100003f9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b0c88 | 54 |
| expr_109 | ExprNode | (unique, 0x10000169, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b0c88 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b0c88 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b0c88 | 57 |
| expr_115 | ExprNode | (unique, 0x100003f9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6b0c8c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0c8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b0c8c | 60 |
| expr_121 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b0c8c | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b0c8c | 62 |
| expr_125 | ExprNode | (unique, 0x10000401, 8) (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b0c94 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b0c98 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b0c98 | 65 |
| expr_131 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0c98 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0c98 | 67 |
| expr_135 | ExprNode | (register, 0x5044, 4) (unique, 0x100003a1, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b0c98 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0c98 | 69 |
| expr_139 | ExprNode | (register, 0x5064, 4) (unique, 0x100003a9, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b0c98 | 70 |
| expr_141 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000409, 8), (const, 0x20, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b0c98 | 71 |
| expr_143 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000411, 8), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0c98 | 72 |
| expr_145 | ExprNode | (unique, 0x10000409, 8) (register, 0x5040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0c98 | 73 |
| expr_147 | ExprNode | (unique, 0x10000411, 8) (register, 0x5060, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0ca0 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0ca0 | 75 |
| expr_151 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0ca4 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b0ca4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0cac | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b0cb4 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x43100000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6b0cb4 | 80 |
| expr_161 | ExprNode | None (ram, 0x6b0d78, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6b0cb8 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b0cb8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b0cb8 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000189, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b0cbc | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bf, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x6b0cbc | 85 |
| expr_171 | ExprNode | None (ram, 0x6b0cd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b0cbc | 86 |
| expr_173 | ExprNode | (unique, 0x100000bf, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6b0cc0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b0cc0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b0cc4 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6b0cc4 | 90 |
| expr_181 | ExprNode | None (ram, 0x6b0cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6b0cc8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b0cc8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b0ccc | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6b0ccc | 94 |
| expr_189 | ExprNode | None (ram, 0x6b0d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b0cd8 | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b0cdc | 96 |
| expr_193 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b0cdc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6b0ce8 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b0ce8 | 99 |
| expr_199 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b0ce8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6b0ce8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b0ce8 | 102 |
| expr_205 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001c9, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b0ce8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (register, 0x40b8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b0ce8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b0ce8 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000421, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b0cec | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6b0cec | 107 |
| expr_215 | ExprNode | None (ram, 0x6b0d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x6b0cf0 | 108 |
| expr_217 | ExprNode | None (ram, 0x6b0d1c, 1), (register, 0x4018, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b0cf4 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6b0d08 | 110 |
| expr_221 | ExprNode | None (ram, 0x3286a0, 8), (unique, 0x10000439, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_222 | StmtNode | assignment | 0x6b0d08 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xf8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b0d08 | 112 |
| expr_225 | ExprNode | (unique, 0x10000439, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6b0d10 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000441, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b0d10 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xfb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b0d10 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xfb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b0d10 | 116 |
| expr_233 | ExprNode | (unique, 0x10000441, 8) (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6b0d18 | 117 |
| expr_235 | ExprNode | None (ram, 0x6b0d44, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b0d18 | 118 |
| expr_237 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b0d1c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6b0d30 | 120 |
| expr_241 | ExprNode | None (ram, 0x3286a0, 8), (unique, 0x10000429, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b0d30 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x16a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b0d30 | 122 |
| expr_245 | ExprNode | (unique, 0x10000429, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6b0d38 | 123 |
| expr_247 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000431, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b0d38 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x16d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b0d38 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x16d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b0d38 | 126 |
| expr_253 | ExprNode | (unique, 0x10000431, 8) (register, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b0d40 | 127 |
| expr_255 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b0d44 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b0d44 | 129 |
| expr_259 | ExprNode | (unique, 0x10000449, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b0d44 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b0d44 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x10000449, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6b0d58 | 132 |
| expr_265 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_266 | StmtNode | assignment | 0x6b0d58 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x10c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b0d58 | 134 |
| expr_269 | ExprNode | (unique, 0x10000451, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6b0d60 | 135 |
| expr_271 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b0d60 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x10f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b0d64 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6b0d68 | 138 |
| expr_277 | ExprNode | None (ram, 0x31bbb0, 8), (unique, 0x10000459, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b0d68 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x118, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b0d68 | 140 |
| expr_281 | ExprNode | (unique, 0x10000459, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b0d6c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b0d6c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x6b0d70 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6b0d74 | 144 |
| expr_289 | ExprNode | None (ram, 0x6b0ce8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b0d90 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | return | 0x6b0d98 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6b0d9c | 147 |
| expr_295 | ExprNode | None (ram, 0x6b0d78, 1), (unique, 0x100000ce, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b0d9c | 148 |
| expr_297 | ExprNode | (unique, 0x100000ce, 1) (register, 0x4018, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b0db0 | 149 |
| expr_299 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b0db8 | 150 |
| expr_301 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b0db8 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f9, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b0dc4 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6b0dc8 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b0dc8 | 154 |
| expr_309 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b0dc8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6b0dc8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b0dc8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b0dc8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (register, 0x40b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b0dc8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000309, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b0dc8 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000469, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b0dcc | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6b0dcc | 162 |
| expr_325 | ExprNode | None (ram, 0x6b0e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6b0dd0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b0dd0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6b0dd4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x329470, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b0dd4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b0dd8 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6b0ddc | 168 |
| expr_337 | ExprNode | None (ram, 0x6b0e30, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6b0de0 | 169 |
| expr_339 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b0de0 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b0de4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_344 | StmtNode | call | 0x6b0df8 | 172 |
| expr_345 | ExprNode | None (ram, 0x320d00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_346 | StmtNode | assignment | 0x6b0df8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1cb, 4) | — | — |
| stmt_348 | StmtNode | call | 0x6b0e00 | 174 |
| expr_349 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000471, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b0e00 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x1ce, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b0e00 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1ce, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b0e00 | 177 |
| expr_355 | ExprNode | (unique, 0x10000471, 8) (register, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b0e04 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6b0e1c | 179 |
| expr_359 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_360 | StmtNode | assignment | 0x6b0e1c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100003e1, 8), (const, 0x1de, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b0e1c | 181 |
| expr_363 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000479, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b0e1c | 182 |
| expr_365 | ExprNode | (unique, 0x10000479, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b0e1c | 183 |
| expr_367 | ExprNode | (unique, 0x10000481, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | call | 0x6b0e24 | 184 |
| expr_369 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b0e24 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1e1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b0e28 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_374 | StmtNode | call | 0x6b0e2c | 187 |
| expr_375 | ExprNode | None (ram, 0x327100, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b0e2c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b0e30 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b0e30 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6b0e34 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6b0e38 | 192 |
| expr_385 | ExprNode | None (ram, 0x6b0dc8, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b0c24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x6b0c24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x6b0c24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x6b0c24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x6b0c24 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x6b0c4c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6b0c4c | if ((unique, 0x31600, 1)) goto (ram, 0x6b0d78, 1) |  | (ram, 0x6b0d78, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6b0c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6b0c50 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6b0c50 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x10000251, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6b0c50 | (unique, 0xc200, 8) = ptradd((unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b0c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b0c54 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0d78, 1) |  | (ram, 0x6b0d78, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6b0c58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6b0c58 | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6b0c58 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6b0c58 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b0c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000321, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6b0c5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6b0c5c | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6b0c5c | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b0c5c | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b0c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000331, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6b0c60 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6b0c60 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6b0c60 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b0c60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000341, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6b0c64 | (unique, 0x10000139, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b0c64 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6b0c64 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b0c64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b0c68 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b0c6c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 33 | 0x6b0c70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6b0c70 | (unique, 0x3b500, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | inferred |
| 35 | 0x6b0c70 | (unique, 0x100003c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c1, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x6b0c70 | (unique, 0x100003c9, 8) = copy((unique, 0x100003e9, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100003e9, 8) | inferred |
| 37 | 0x6b0c70 | (unique, 0x100003e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e9, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6b0c74 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6b0c78 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6b0c7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6b0c7c | (unique, 0x3b500, 8) = phi((unique, 0x100003b1, 8), (unique, 0x100003b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | inferred |
| 42 | 0x6b0c7c | (unique, 0x100003b1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6b0c7c | (unique, 0x100003b9, 8) = copy((unique, 0x100003f1, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003f1, 8) | inferred |
| 44 | 0x6b0c7c | (unique, 0x100003f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f1, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6b0c80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 46 | 0x6b0c80 | (unique, 0x10000159, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b0c80 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6b0c80 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b0c84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 50 | 0x6b0c84 | (unique, 0x10000161, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b0c84 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b0c84 | (unique, 0x10000369, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b0c88 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 54 | 0x6b0c88 | (unique, 0x10000169, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b0c88 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6b0c88 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x6b0c88 | (unique, 0x100003f9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f9, 8) | (unique, 0xcb00, 8) | inferred |
| 58 | 0x6b0c8c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 59 | 0x6b0c8c | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6b0c8c | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6b0c8c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6b0c8c | (unique, 0x10000401, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000401, 8) | (unique, 0xcb00, 8) | inferred |
| 63 | 0x6b0c94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x6b0c98 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x6b0c98 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 66 | 0x6b0c98 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6b0c98 | (register, 0x5044, 4) = subpiece((unique, 0x100003a1, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003a1, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6b0c98 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 69 | 0x6b0c98 | (register, 0x5064, 4) = subpiece((unique, 0x100003a9, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003a9, 8), (const, 0x0, 4) | inferred |
| 70 | 0x6b0c98 | (unique, 0x100003a1, 8) = int_right((unique, 0x10000409, 8), (const, 0x20, 4)) | (unique, 0x100003a1, 8) | (unique, 0x10000409, 8), (const, 0x20, 4) | inferred |
| 71 | 0x6b0c98 | (unique, 0x100003a9, 8) = int_right((unique, 0x10000411, 8), (const, 0x20, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000411, 8), (const, 0x20, 4) | inferred |
| 72 | 0x6b0c98 | (unique, 0x10000409, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000409, 8) | (register, 0x5040, 8) | inferred |
| 73 | 0x6b0c98 | (unique, 0x10000411, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000411, 8) | (register, 0x5060, 8) | inferred |
| 74 | 0x6b0ca0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x6b0ca0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 76 | 0x6b0ca4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x6b0ca4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x6b0cac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 79 | 0x6b0cb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43100000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x43100000, 4) | inferred |
| 80 | 0x6b0cb4 | if ((unique, 0x2800, 1)) goto (ram, 0x6b0d78, 1) |  | (ram, 0x6b0d78, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x6b0cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6b0cb8 | (unique, 0x10000189, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 83 | 0x6b0cb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 84 | 0x6b0cbc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bf, 1), (const, 0x0, 1) | inferred |
| 85 | 0x6b0cbc | if ((unique, 0x30c00, 1)) goto (ram, 0x6b0cd0, 1) |  | (ram, 0x6b0cd0, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x6b0cbc | (unique, 0x100000bf, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000bf, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 87 | 0x6b0cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6b0cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 89 | 0x6b0cc4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6b0cc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b0cd0, 1) |  | (ram, 0x6b0cd0, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x6b0cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6b0cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 93 | 0x6b0ccc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 94 | 0x6b0ccc | if ((unique, 0x31500, 1)) goto (ram, 0x6b0d9c, 1) |  | (ram, 0x6b0d9c, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x6b0cd8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x6b0cdc | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 97 | 0x6b0cdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6b0ce8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x6b0ce8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x6b0ce8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 101 | 0x6b0ce8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6b0ce8 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x8, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001c9, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6b0ce8 | (unique, 0x10000421, 8) = (unique, 0x10000419, 8) + (register, 0x40b8, 8) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (register, 0x40b8, 8) | exact |
| 104 | 0x6b0ce8 | (unique, 0x10000419, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x10000419, 8) | (unique, 0x100002e9, 8) | inferred |
| 105 | 0x6b0ce8 | (unique, 0xe300, 8) = cast((unique, 0x10000421, 8)) | (unique, 0xe300, 8) | (unique, 0x10000421, 8) | inferred |
| 106 | 0x6b0cec | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6b0cec | if ((unique, 0x31600, 1)) goto (ram, 0x6b0d6c, 1) |  | (ram, 0x6b0d6c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x6b0cf0 | if ((register, 0x4018, 1)) goto (ram, 0x6b0d1c, 1) |  | (ram, 0x6b0d1c, 1), (register, 0x4018, 1) | inferred |
| 109 | 0x6b0cf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 110 | 0x6b0d08 | (ram, 0x3286a0, 8)((unique, 0x10000439, 8), (register, 0x4008, 8), (const, 0x2, 4), (const, 0x2ee0, 4), (const, 0x4e20, 4)) |  | (ram, 0x3286a0, 8), (unique, 0x10000439, 8), (register, 0x4008, 8),... | inferred |
| 111 | 0x6b0d08 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xf8, 4) | inferred |
| 112 | 0x6b0d08 | (unique, 0x10000439, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000439, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6b0d10 | (ram, 0x32b7f0, 8)((unique, 0x10000441, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000441, 8) | inferred |
| 114 | 0x6b0d10 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xfb, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xfb, 4) | inferred |
| 115 | 0x6b0d10 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xfb, 4) | inferred |
| 116 | 0x6b0d10 | (unique, 0x10000441, 8) = cast((register, 0x8, 8)) | (unique, 0x10000441, 8) | (register, 0x8, 8) | inferred |
| 117 | 0x6b0d18 | branch((ram, 0x6b0d44, 1)) |  | (ram, 0x6b0d44, 1) | inferred |
| 118 | 0x6b0d18 | (unique, 0x100003d1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x6b0d1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 120 | 0x6b0d30 | (ram, 0x3286a0, 8)((unique, 0x10000429, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0x2ee0, 4), (const, 0x4e20, 4)) |  | (ram, 0x3286a0, 8), (unique, 0x10000429, 8), (register, 0x4008, 8),... | inferred |
| 121 | 0x6b0d30 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x16a, 4) | inferred |
| 122 | 0x6b0d30 | (unique, 0x10000429, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000429, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x6b0d38 | (ram, 0x32b7f0, 8)((unique, 0x10000431, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000431, 8) | inferred |
| 124 | 0x6b0d38 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x16d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x16d, 4) | inferred |
| 125 | 0x6b0d38 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x16d, 4) | inferred |
| 126 | 0x6b0d38 | (unique, 0x10000431, 8) = cast((register, 0x8, 8)) | (unique, 0x10000431, 8) | (register, 0x8, 8) | inferred |
| 127 | 0x6b0d40 | (unique, 0x100003d9, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x6b0d44 | (register, 0x4000, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8)) | (register, 0x4000, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | inferred |
| 129 | 0x6b0d44 | (unique, 0x10000449, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000449, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 130 | 0x6b0d44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 131 | 0x6b0d44 | (stack, 0xffffffffffffff30, 8) = cast((unique, 0x10000449, 8)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x10000449, 8) | inferred |
| 132 | 0x6b0d58 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x10000451, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 133 | 0x6b0d58 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x10c, 4) | inferred |
| 134 | 0x6b0d58 | (unique, 0x10000451, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000451, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6b0d60 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 136 | 0x6b0d60 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x10f, 4) | inferred |
| 137 | 0x6b0d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 138 | 0x6b0d68 | (ram, 0x31bbb0, 8)((unique, 0x10000459, 8)) |  | (ram, 0x31bbb0, 8), (unique, 0x10000459, 8) | inferred |
| 139 | 0x6b0d68 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x118, 4) | inferred |
| 140 | 0x6b0d68 | (unique, 0x10000459, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000459, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x6b0d6c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 142 | 0x6b0d6c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 143 | 0x6b0d70 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 144 | 0x6b0d74 | if ((register, 0x108, 1)) goto (ram, 0x6b0ce8, 1) |  | (ram, 0x6b0ce8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x6b0d90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x6b0d98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x6b0d9c | if ((unique, 0x100000ce, 1)) goto (ram, 0x6b0d78, 1) |  | (ram, 0x6b0d78, 1), (unique, 0x100000ce, 1) | inferred |
| 148 | 0x6b0d9c | (unique, 0x100000ce, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x100000ce, 1) | (register, 0x4018, 1) | inferred |
| 149 | 0x6b0db0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x6b0db8 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 151 | 0x6b0db8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6b0dc4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 153 | 0x6b0dc8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x6b0dc8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x6b0dc8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 156 | 0x6b0dc8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x6b0dc8 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 158 | 0x6b0dc8 | (unique, 0x10000469, 8) = (unique, 0x10000461, 8) + (register, 0x40b8, 8) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (register, 0x40b8, 8) | exact |
| 159 | 0x6b0dc8 | (unique, 0x10000461, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000309, 8) | inferred |
| 160 | 0x6b0dc8 | (unique, 0xe300, 8) = cast((unique, 0x10000469, 8)) | (unique, 0xe300, 8) | (unique, 0x10000469, 8) | inferred |
| 161 | 0x6b0dcc | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6b0dcc | if ((unique, 0x31600, 1)) goto (ram, 0x6b0e30, 1) |  | (ram, 0x6b0e30, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6b0dd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6b0dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 165 | 0x6b0dd4 | (register, 0x4000, 4) = (ram, 0x329470, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x329470, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x6b0dd4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | inferred |
| 167 | 0x6b0dd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 168 | 0x6b0ddc | if ((register, 0x108, 1)) goto (ram, 0x6b0e30, 1) |  | (ram, 0x6b0e30, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6b0de0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6b0de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 171 | 0x6b0de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 172 | 0x6b0df8 | (ram, 0x320d00, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x3f266666, 4)) |  | (ram, 0x320d00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 173 | 0x6b0df8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1cb, 4) | inferred |
| 174 | 0x6b0e00 | (ram, 0x32b7f0, 8)((unique, 0x10000471, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000471, 8) | inferred |
| 175 | 0x6b0e00 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x1ce, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x1ce, 4) | inferred |
| 176 | 0x6b0e00 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ce, 4) | inferred |
| 177 | 0x6b0e00 | (unique, 0x10000471, 8) = cast((register, 0x8, 8)) | (unique, 0x10000471, 8) | (register, 0x8, 8) | inferred |
| 178 | 0x6b0e04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 179 | 0x6b0e1c | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x10000481, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 180 | 0x6b0e1c | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100003e1, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100003e1, 8), (const, 0x1de, 4) | inferred |
| 181 | 0x6b0e1c | (unique, 0x100003e1, 8) = copy((unique, 0x10000479, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000479, 8) | inferred |
| 182 | 0x6b0e1c | (unique, 0x10000479, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000479, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x6b0e1c | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x6b0e24 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 185 | 0x6b0e24 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1e1, 4) | inferred |
| 186 | 0x6b0e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 187 | 0x6b0e2c | (ram, 0x327100, 8)((unique, 0x23700, 8)) |  | (ram, 0x327100, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x6b0e2c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ea, 4) | inferred |
| 189 | 0x6b0e30 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 190 | 0x6b0e30 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 191 | 0x6b0e34 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 192 | 0x6b0e38 | if ((register, 0x108, 1)) goto (ram, 0x6b0dc8, 1) |  | (ram, 0x6b0dc8, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0c24\n0x6b0c4c"]
    BB1["Block 1\n0x6b0c50\n0x6b0c54"]
    BB2["Block 2\n0x6b0c58\n0x6b0c70"]
    BB3["Block 3\n0x6b0c70\n0x6b0c70"]
    BB4["Block 4\n0x6b0c70\n0x6b0c7c"]
    BB5["Block 5\n0x6b0c7c\n0x6b0c7c"]
    BB6["Block 6\n0x6b0c7c\n0x6b0cb4"]
    BB7["Block 7\n0x6b0cb8\n0x6b0cbc"]
    BB8["Block 8\n0x6b0cc0\n0x6b0cc4"]
    BB9["Block 9\n0x6b0cc8\n0x6b0ccc"]
    BB10["Block 10\n0x6b0cd0\n0x6b0ce4"]
    BB11["Block 11\n0x6b0ce8\n0x6b0cec"]
    BB12["Block 12\n0x6b0cf0\n0x6b0cf0"]
    BB13["Block 13\n0x6b0d1c\n0x6b0d40"]
    BB14["Block 14\n0x6b0cf4\n0x6b0d18"]
    BB15["Block 15\n0x6b0d44\n0x6b0d68"]
    BB16["Block 16\n0x6b0d6c\n0x6b0d74"]
    BB17["Block 17\n0x6b0d9c\n0x6b0d9c"]
    BB18["Block 18\n0x6b0da0\n0x6b0dc4"]
    BB19["Block 19\n0x6b0dc8\n0x6b0dcc"]
    BB20["Block 20\n0x6b0dd0\n0x6b0ddc"]
    BB21["Block 21\n0x6b0de0\n0x6b0e2c"]
    BB22["Block 22\n0x6b0e30\n0x6b0e38"]
    BB23["Block 23\n0x6b0d78\n0x6b0d98"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0c24 | 0x6b0c4c | 0 | 2 |
| 1 | 0x6b0c50 | 0x6b0c54 | 1 | 2 |
| 2 | 0x6b0c58 | 0x6b0c70 | 1 | 2 |
| 3 | 0x6b0c70 | 0x6b0c70 | 1 | 1 |
| 4 | 0x6b0c70 | 0x6b0c7c | 2 | 2 |
| 5 | 0x6b0c7c | 0x6b0c7c | 1 | 1 |
| 6 | 0x6b0c7c | 0x6b0cb4 | 2 | 2 |
| 7 | 0x6b0cb8 | 0x6b0cbc | 1 | 2 |
| 8 | 0x6b0cc0 | 0x6b0cc4 | 1 | 2 |
| 9 | 0x6b0cc8 | 0x6b0ccc | 1 | 2 |
| 10 | 0x6b0cd0 | 0x6b0ce4 | 3 | 1 |
| 11 | 0x6b0ce8 | 0x6b0cec | 2 | 2 |
| 12 | 0x6b0cf0 | 0x6b0cf0 | 1 | 2 |
| 13 | 0x6b0d1c | 0x6b0d40 | 1 | 1 |
| 14 | 0x6b0cf4 | 0x6b0d18 | 1 | 1 |
| 15 | 0x6b0d44 | 0x6b0d68 | 2 | 1 |
| 16 | 0x6b0d6c | 0x6b0d74 | 2 | 2 |
| 17 | 0x6b0d9c | 0x6b0d9c | 1 | 2 |
| 18 | 0x6b0da0 | 0x6b0dc4 | 1 | 1 |
| 19 | 0x6b0dc8 | 0x6b0dcc | 2 | 2 |
| 20 | 0x6b0dd0 | 0x6b0ddc | 1 | 2 |
| 21 | 0x6b0de0 | 0x6b0e2c | 1 | 1 |
| 22 | 0x6b0e30 | 0x6b0e38 | 3 | 2 |
| 23 | 0x6b0d78 | 0x6b0d98 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0c24\n0x6b0c4f"]
    BB1["Block 1\n0x6b0c50\n0x6b0c57"]
    BB2["Block 2\n0x6b0c58\n0x6b0cb7"]
    BB3["Block 3\n0x6b0cb8\n0x6b0cbf"]
    BB4["Block 4\n0x6b0cc0\n0x6b0cc7"]
    BB5["Block 5\n0x6b0cc8\n0x6b0ccf"]
    BB6["Block 6\n0x6b0cd0\n0x6b0ce7"]
    BB7["Block 7\n0x6b0ce8\n0x6b0cef"]
    BB8["Block 8\n0x6b0cf0\n0x6b0cf3"]
    BB9["Block 9\n0x6b0cf4\n0x6b0d1b"]
    BB10["Block 10\n0x6b0d1c\n0x6b0d43"]
    BB11["Block 11\n0x6b0d44\n0x6b0d6b"]
    BB12["Block 12\n0x6b0d6c\n0x6b0d77"]
    BB13["Block 13\n0x6b0d78\n0x6b0d9b"]
    BB14["Block 14\n0x6b0d9c\n0x6b0d9f"]
    BB15["Block 15\n0x6b0da0\n0x6b0dc7"]
    BB16["Block 16\n0x6b0dc8\n0x6b0dcf"]
    BB17["Block 17\n0x6b0dd0\n0x6b0ddf"]
    BB18["Block 18\n0x6b0de0\n0x6b0e2f"]
    BB19["Block 19\n0x6b0e30\n0x6b0e3b"]
    BB20["Block 20\n0x6b0e3c\n0x6b0e3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b0c24 | 0x6b0c4f | 11 |
| 1 | 0x6b0c50 | 0x6b0c57 | 2 |
| 2 | 0x6b0c58 | 0x6b0cb7 | 24 |
| 3 | 0x6b0cb8 | 0x6b0cbf | 2 |
| 4 | 0x6b0cc0 | 0x6b0cc7 | 2 |
| 5 | 0x6b0cc8 | 0x6b0ccf | 2 |
| 6 | 0x6b0cd0 | 0x6b0ce7 | 6 |
| 7 | 0x6b0ce8 | 0x6b0cef | 2 |
| 8 | 0x6b0cf0 | 0x6b0cf3 | 1 |
| 9 | 0x6b0cf4 | 0x6b0d1b | 10 |
| 10 | 0x6b0d1c | 0x6b0d43 | 10 |
| 11 | 0x6b0d44 | 0x6b0d6b | 10 |
| 12 | 0x6b0d6c | 0x6b0d77 | 3 |
| 13 | 0x6b0d78 | 0x6b0d9b | 9 |
| 14 | 0x6b0d9c | 0x6b0d9f | 1 |
| 15 | 0x6b0da0 | 0x6b0dc7 | 10 |
| 16 | 0x6b0dc8 | 0x6b0dcf | 2 |
| 17 | 0x6b0dd0 | 0x6b0ddf | 4 |
| 18 | 0x6b0de0 | 0x6b0e2f | 20 |
| 19 | 0x6b0e30 | 0x6b0e3b | 3 |
| 20 | 0x6b0e3c | 0x6b0e3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 11 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pThreatPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | bBeAggressive | bool |
| parameter | pOriginatorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286a0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x3286a0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31bbb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329470, 8) |
| call_arg | callee: (ram, 0x320d00, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x327100, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeHassleThreatResponse["ComputeHassleThreatResponse"]
    ComputeResponsePedThreat_caller["ComputeResponsePedThreat"]
    ComputeResponsePedThreat_caller --> ComputeHassleThreatResponse
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    ComputeHassleThreatResponse -->|"call"| CTaskGangHasslePed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeHassleThreatResponse -->|"call"| CTaskSimple_callee
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    ComputeHassleThreatResponse -->|"call"| CTaskGangHasslePed_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeHassleThreatResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeHassleThreatResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeHassleThreatResponse -->|"call"| _CTask_callee
    _CTaskGangHasslePed_callee["~CTaskGangHasslePed"]
    ComputeHassleThreatResponse -->|"call"| _CTaskGangHasslePed_callee
    GetSpareHasslePosId_callee["GetSpareHasslePosId"]
    ComputeHassleThreatResponse -->|"call"| GetSpareHasslePosId_callee
    CTaskGangHassleVehicle_callee["CTaskGangHassleVehicle"]
    ComputeHassleThreatResponse -->|"call"| CTaskGangHassleVehicle_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeHassleThreatResponse -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeHassleThreatResponse -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeHassleThreatResponse -->|"call"| _CTask_callee
    _CTaskGangHassleVehicle_callee["~CTaskGangHassleVehicle"]
    ComputeHassleThreatResponse -->|"call"| _CTaskGangHassleVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` | `0x6b0d08` | No | Yes | CTaskGangHasslePed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0d10` | No | Yes | CTaskSimple |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` | `0x6b0d30` | No | Yes | CTaskGangHasslePed |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0d38` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b0d58` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b0d60` | No | Yes | ~CTask |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x31bbb0` | `0x6b0d68` | No | Yes | ~CTaskGangHasslePed |
| `GetSpareHasslePosId` | `CVehicle` | `0x329470` | `0x6b0dd4` | No | Yes | GetSpareHasslePosId |
| `CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x320d00` | `0x6b0df8` | No | Yes | CTaskGangHassleVehicle |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b0e00` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b0e1c` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b0e24` | No | Yes | ~CTask |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x327100` | `0x6b0e2c` | No | Yes | ~CTaskGangHassleVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d668` | — | — | INDIRECTION | No | Yes |
| `0x8e4fc0` | — | — | DATA | No | Yes |
| `0x6afbf4` | CGroupEventHandler::ComputeResponsePedThreat | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

