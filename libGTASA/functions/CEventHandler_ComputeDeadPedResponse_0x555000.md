# Function: `ComputeDeadPedResponse`

> **Qualified Name:** `CEventHandler::ComputeDeadPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555000` |
| **Signature** | `void ComputeDeadPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x555000` .. `0x55521f` |

## Function Metadata

**Comment:**

EventHandler.cpp:3975
DWARF DIE: 7e87e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDeadPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x555000
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeDeadPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetWeaponFirstPersonOn @ 0x325280 | CCam
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexInvestigateDeadPed @ 0x325090 | CTaskComplexInvestigateDeadPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:3975
   DWARF DIE: 7e87e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDeadPedResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeDeadPedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  bool8 bVar6;
  CPed *this_00;
  CTaskSimpleFight *pCVar7;
  CTaskComplexSmartFleeEntity *this_01;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  CPed *pDeadPed;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
                    /* Unresolved local var: CEventDeadPed * pEventDeadPed@[???]
                       Unresolved local var: CPed * pDeadPed@[???]
                       Unresolved local var: float fRangeSqr@[???]
                       Unresolved local var: bool bHasDeadPedDrowned@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CPed * GetDeadPed(CEventDeadPed * this) */
  pDeadPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pDeadPed != (CPed *)0x0) {
    this_00 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar2 = &(pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar10 = (pCVar1->m_translate).super_RwV3d.x;
    uVar11 = (pCVar1->m_translate).super_RwV3d.y;
    uVar12 = (pCVar2->m_translate).super_RwV3d.x;
    uVar13 = (pCVar2->m_translate).super_RwV3d.y;
    bVar5 = CPed::IsPlayer(this_00);
    if (bVar5) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((((float)uVar10 - (float)uVar12) * ((float)uVar10 - (float)uVar12) +
            ((float)uVar11 - (float)uVar13) * ((float)uVar11 - (float)uVar13) + 0.0 < 0.5625001) &&
          (pCVar7 = CPedIntelligence::GetTaskFighting(this->m_pPed->m_pPedIntelligence),
          pCVar7 == (CTaskSimpleFight *)0x0)) &&
         (bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,this->m_pPed), bVar6 == '\0')) {
        uVar3 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
        if (((0x33 < uVar3) || ((1L << ((ulong)uVar3 & 0x3f) & 0x8600400010180U) == 0)) &&
           (bVar5 = CCam::GetWeaponFirstPersonOn(TheCamera.Cams + TheCamera.ActiveCam), !bVar5)) {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompDeadPedResp",this->m_pPed,(CEntity *)pDeadPed,500,5,
                     (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        }
      }
    }
    else {
                    /* Begin: lexical_block_5
                       Unresolved local var: int iTaskType@[???] */
      sVar4 = *(short *)&pEvent->field_0xe;
      if (sVar4 < 600) {
        if (sVar4 == 200) {
          this_01 = (CTaskComplexSmartFleeEntity *)0x0;
        }
        else {
          if (sVar4 != 0x1ab) {
            return;
          }
          this_01 = CTask::operator_new(0x38);
          CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)this_01,'\0',0xffff,-1);
        }
      }
      else if (sVar4 == 600) {
        this_01 = CTask::operator_new(0x50);
        CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed
                  ((CTaskComplexInvestigateDeadPed *)this_01,pDeadPed);
      }
      else {
        if (sVar4 != 0x38f) {
          return;
        }
        this_01 = CTask::operator_new(0x50);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  (this_01,(CEntity *)pDeadPed,true,60.0,1000000,1000,1.0);
      }
      this->m_pTaskEventResponse = (CTask *)this_01;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55501c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 1 | `0x55501c` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x55501c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55501c` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x555024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x555024` | **CBRANCH** | `` | `(ram, 0x555208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x555028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 7 | `0x555028` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55502c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x55502c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55502c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55502c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55502c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000241, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x555030` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x555030` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x555030` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x555030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x555034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x555034` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x555034` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x555034` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x555034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x555038` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x555038` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x555038` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x555038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55503c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x555040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x555044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x555048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x555048` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000311, 8), (unique, 0x10000319, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x555048` | **COPY** | `(unique, 0x10000311, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x555048` | **COPY** | `(unique, 0x10000319, 8)` | `(unique, 0x10000329, 8)` | Direct copy/assignment of a value |
| 33 | `0x555048` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x55504c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x555050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x555050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000301, 8), (unique, 0x10000309, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x555050` | **COPY** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x555050` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x10000331, 8)` | Direct copy/assignment of a value |
| 39 | `0x555050` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x555054` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x555054` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x555054` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x555054` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x555054` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x555054` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x555054` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 47 | `0x555054` | **LOAD** | `(register, 0x5104, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 48 | `0x555058` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x555058` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x555058` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x555058` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x555058` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x555058` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x555058` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 55 | `0x555058` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 56 | `0x55505c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x55505c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x555060` | **CBRANCH** | `` | `(ram, 0x555150, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x555068` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000365, 4)` | Floating-point subtraction |
| 60 | `0x555068` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000369, 4), (unique, 0x1000036d, 4)` | Floating-point subtraction |
| 61 | `0x555068` | **CAST** | `(unique, 0x10000361, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 62 | `0x555068` | **CAST** | `(unique, 0x10000365, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 63 | `0x555068` | **CAST** | `(unique, 0x10000369, 4)` | `(register, 0x5104, 4)` | Type cast without changing bit representation |
| 64 | `0x555068` | **CAST** | `(unique, 0x1000036d, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 65 | `0x555070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x555070` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 67 | `0x555074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 68 | `0x55507c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 69 | `0x555080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f100002, 4)` | Floating-point less-than |
| 70 | `0x555084` | **CBRANCH** | `` | `(ram, 0x555208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x555088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 72 | `0x555088` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x55508c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x55508c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x555090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x555090` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x555094` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x555094` | **CBRANCH** | `` | `(ram, 0x555208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x55509c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 80 | `0x55509c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5550a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x5550a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5550a4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5550ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x5550ac` | **CBRANCH** | `` | `(ram, 0x555208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5550bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x5550c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x5550c8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x5550c8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5550c8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000d1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5550c8` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x100001a9, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5550c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000229, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5550d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x33, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 94 | `0x5550d0` | **CBRANCH** | `` | `(ram, 0x5550f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5550d8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 96 | `0x5550d8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 97 | `0x5550ec` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8600400010180, 8)` | Bitwise AND |
| 98 | `0x5550f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x5550f0` | **CBRANCH** | `` | `(ram, 0x555208, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5550fc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5550fc` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000c1, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5550fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x555100` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325280, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x555100` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x555104` | **CBRANCH** | `` | `(ram, 0x555208, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 106 | `0x555104` | **BOOL_NEGATE** | `(unique, 0x100000b8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 107 | `0x555108` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 108 | `0x555108` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x555148` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8),...` | Direct function call |
| 110 | `0x555148` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x555148` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x84575c, 8)` | Direct copy/assignment of a value |
| 112 | `0x555148` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x555148` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 114 | `0x55514c` | **BRANCH** | `` | `(ram, 0x555208, 1)` | Unconditional jump to target address |
| 115 | `0x555150` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 116 | `0x555150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x555150` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 118 | `0x555158` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x258, 2)` | Signed integer less-than (<) |
| 119 | `0x555158` | **CBRANCH** | `` | `(ram, 0x55518c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 120 | `0x55515c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 121 | `0x555160` | **CBRANCH** | `` | `(ram, 0x5551e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x555164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer inequality comparison (!=) |
| 123 | `0x555168` | **CBRANCH** | `` | `(ram, 0x555208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x555170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 125 | `0x555170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x555184` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x10000351, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 127 | `0x555184` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x555184` | **CAST** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x555188` | **BRANCH** | `` | `(ram, 0x555204, 1)` | Unconditional jump to target address |
| 130 | `0x55518c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x258, 2)` | Integer equality comparison (==) |
| 131 | `0x555190` | **CBRANCH** | `` | `(ram, 0x5551f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x555194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 133 | `0x555198` | **CBRANCH** | `` | `(ram, 0x555208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5551a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 135 | `0x5551a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5551e0` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000349, 8), (...` | Direct function call |
| 137 | `0x5551e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5551e0` | **CAST** | `(unique, 0x10000349, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 139 | `0x5551e4` | **BRANCH** | `` | `(ram, 0x555204, 1)` | Unconditional jump to target address |
| 140 | `0x5551e8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x5551ec` | **BRANCH** | `` | `(ram, 0x555204, 1)` | Unconditional jump to target address |
| 142 | `0x5551f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 143 | `0x5551f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x555200` | **CALL** | `` | `(ram, 0x325090, 8), (unique, 0x10000341, 8), (register, 0x40a0, 8)` | Direct function call |
| 145 | `0x555200` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x555200` | **CAST** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x555204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000359, 8)` | Store value to memory address |
| 148 | `0x555204` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x555204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x555204` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x555204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x555204` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 153 | `0x555208` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x55521c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x55521c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 156 | `0x55521c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 157 | `0x55521c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x55521c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 159 | `0x55521c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 503 | 1391 | 888 |
| pCVar1 | (unique, 0x10000311, 8) | ? | — | 503 | 1408 | 905 |
| pCVar1 | (unique, 0x10000319, 8) | ? | — | 503 | 1409 | 906 |
| bVar5 | (register, 0x4000, 1) | ? | — | 105 | 110 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 226 | 1305 | 1079 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 304 | 380 | 76 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 187 | 200 | 13 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 501 | 1400 | 899 |
| pCVar2 | (unique, 0x10000301, 8) | ? | — | 501 | 1406 | 905 |
| pCVar2 | (unique, 0x10000309, 8) | ? | — | 501 | 1407 | 906 |
| this | (register, 0x4000, 8) | ? | — | 1330 | 1349 | 19 |
| pEvent | (register, 0x4008, 8) | ? | — | 1328 | 1348 | 20 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar13 | (register, 0x5124, 4) | ? | — | 1405 | 1421 | 16 |
| uVar12 | (register, 0x5120, 4) | ? | — | 1404 | 1419 | 15 |
| uVar11 | (register, 0x5104, 4) | ? | — | 1396 | 1420 | 24 |
| this_01 | (register, 0x4000, 8) | ? | — | 347 | 1416 | 1069 |
| this_01 | (register, 0x4000, 8) | ? | — | 389 | 860 | 471 |
| this_01 | (register, 0x4000, 8) | ? | — | 428 | 1414 | 986 |
| this_01 | (register, 0x40a8, 8) | ? | — | 860 | 1417 | 557 |
| this_01 | (register, 0x40a8, 8) | ? | — | 362 | 860 | 498 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 163 | 164 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 1337 | 1304 |
| bVar6 | (register, 0x4000, 1) | ? | — | 172 | 175 | 3 |
| uVar10 | (register, 0x5100, 4) | ? | — | 1395 | 1418 | 23 |
| pDeadPed | (register, 0x40a0, 8) | ? | — | 28 | 1422 | 1394 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 44 | 1340 | 1296 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 35 | 1339 | 1304 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x555048 | PTRSUB@0x555054, PTRSUB@0x555054 |
| pCVar2 | (unique, 0x3b500, 8) | 0x555050 | PTRSUB@0x555058, PTRSUB@0x555058 |
| this_01 | (register, 0x40a8, 8) | 0x555204 | CAST@0x555204 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 76

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x555000 | — |
| block_1 | BlockNode | B1 | 0x555028 | — |
| block_2 | BlockNode | B2 | 0x555048 | — |
| block_3 | BlockNode | B3 | 0x555048 | — |
| block_4 | BlockNode | B4 | 0x555050 | — |
| block_5 | BlockNode | B5 | 0x555050 | — |
| block_6 | BlockNode | B6 | 0x555150 | — |
| block_7 | BlockNode | B7 | 0x55518c | — |
| block_8 | BlockNode | B8 | 0x5551f0 | — |
| block_9 | BlockNode | B9 | 0x555194 | — |
| block_10 | BlockNode | B10 | 0x555208 | — |
| block_11 | BlockNode | B11 | 0x55519c | — |
| block_12 | BlockNode | B12 | 0x55515c | — |
| block_13 | BlockNode | B13 | 0x5551e8 | — |
| block_14 | BlockNode | B14 | 0x555164 | — |
| block_15 | BlockNode | B15 | 0x555208 | — |
| block_16 | BlockNode | B16 | 0x55516c | — |
| block_17 | BlockNode | B17 | 0x555204 | — |
| block_18 | BlockNode | B18 | 0x555064 | — |
| block_19 | BlockNode | B19 | 0x555088 | — |
| block_20 | BlockNode | B20 | 0x555098 | — |
| block_21 | BlockNode | B21 | 0x5550b0 | — |
| block_22 | BlockNode | B22 | 0x5550d4 | — |
| block_23 | BlockNode | B23 | 0x5550f4 | — |
| block_24 | BlockNode | B24 | 0x555108 | — |
| block_25 | BlockNode | B25 | 0x555208 | — |
| stmt_0 | StmtNode | load | 0x55501c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55501c | 1 |
| expr_3 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55501c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55501c | 3 |
| expr_7 | ExprNode | (unique, 0x10000321, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x555024 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x555024 | 5 |
| expr_11 | ExprNode | None (ram, 0x555208, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x555028 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x555028 | 7 |
| expr_15 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x55502c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55502c | 9 |
| expr_19 | ExprNode | (unique, 0x10000109, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55502c | 10 |
| expr_21 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55502c | 11 |
| expr_23 | ExprNode | (unique, 0x10000241, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55502c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000241, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x555030 | 13 |
| expr_27 | ExprNode | (unique, 0x10000119, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x555030 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x555030 | 15 |
| expr_31 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x555030 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000251, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x555034 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x555034 | 18 |
| expr_37 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x555034 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x555034 | 20 |
| expr_41 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x555034 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x555038 | 22 |
| expr_45 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x555038 | 23 |
| expr_47 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x555038 | 24 |
| expr_49 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x555038 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000271, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55503c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x555040 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x555044 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x555048 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x555048 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000311, 8), (unique, 0x10000319, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x555048 | 31 |
| expr_63 | ExprNode | (unique, 0x10000311, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x555048 | 32 |
| expr_65 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000329, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x555048 | 33 |
| expr_67 | ExprNode | (unique, 0x10000329, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55504c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x555050 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x555050 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000301, 8), (unique, 0x10000309, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x555050 | 37 |
| expr_75 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x555050 | 38 |
| expr_77 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000331, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x555050 | 39 |
| expr_79 | ExprNode | (unique, 0x10000331, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x555054 | 40 |
| expr_81 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x555054 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x555054 | 42 |
| expr_85 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x555054 | 43 |
| expr_87 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x555054 | 44 |
| expr_89 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x555054 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x555054 | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x555054 | 47 |
| expr_95 | ExprNode | (register, 0x5104, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x555058 | 48 |
| expr_97 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x555058 | 49 |
| expr_99 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x555058 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x555058 | 51 |
| expr_103 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x555058 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x555058 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x555058 | 54 |
| expr_109 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x555058 | 55 |
| expr_111 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_112 | StmtNode | call | 0x55505c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55505c | 57 |
| expr_115 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x555060 | 58 |
| expr_117 | ExprNode | None (ram, 0x555150, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x555068 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x10000361, 4), (unique, 0x10000365, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x555068 | 60 |
| expr_121 | ExprNode | (register, 0x5004, 4) (unique, 0x10000369, 4), (unique, 0x1000036d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x555068 | 61 |
| expr_123 | ExprNode | (unique, 0x10000361, 4) (register, 0x5100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x555068 | 62 |
| expr_125 | ExprNode | (unique, 0x10000365, 4) (register, 0x5120, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x555068 | 63 |
| expr_127 | ExprNode | (unique, 0x10000369, 4) (register, 0x5104, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x555068 | 64 |
| expr_129 | ExprNode | (unique, 0x1000036d, 4) (register, 0x5124, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x555070 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x555070 | 66 |
| expr_133 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x555074 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55507c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x555080 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f100002, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x555084 | 70 |
| expr_141 | ExprNode | None (ram, 0x555208, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x555088 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x555088 | 72 |
| expr_145 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x55508c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55508c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_150 | StmtNode | call | 0x555090 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x555090 | 76 |
| expr_153 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x555094 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x555094 | 78 |
| expr_157 | ExprNode | None (ram, 0x555208, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x55509c | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55509c | 80 |
| expr_161 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5550a4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100000e1, 8), (register,... | — | — |
| stmt_164 | StmtNode | assignment | 0x5550a4 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5550a4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5550ac | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5550ac | 85 |
| expr_171 | ExprNode | None (ram, 0x555208, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5550bc | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5550c8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5550c8 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x5550c8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5550c8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000d1, 8), (const, 0x178, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5550c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100001a9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x5550c8 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000229, 8), (const, 0xe, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5550d0 | 93 |
| expr_187 | ExprNode | (unique, 0x1d00, 1) (const, 0x33, 2), (unique, 0x4a500, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x5550d0 | 94 |
| expr_189 | ExprNode | None (ram, 0x5550f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5550d8 | 95 |
| expr_191 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5550d8 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5550ec | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x8600400010180, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5550f0 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5550f0 | 99 |
| expr_199 | ExprNode | None (ram, 0x555208, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5550fc | 100 |
| expr_201 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5550fc | 101 |
| expr_203 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000c1, 8), (const, 0x178, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5550fc | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_206 | StmtNode | call | 0x555100 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x325280, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x555100 | 104 |
| expr_209 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe2, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x555104 | 105 |
| expr_211 | ExprNode | None (ram, 0x555208, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x555104 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b8, 1) (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | load | 0x555108 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x555108 | 108 |
| expr_217 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x555148 | 109 |
| expr_219 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8), (r... | — | — |
| stmt_220 | StmtNode | assignment | 0x555148 | 110 |
| expr_221 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x555148 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b9, 8) (const, 0x84575c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x555148 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x555148 | 113 |
| expr_227 | ExprNode | (unique, 0x10000371, 8) (register, 0x40a0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x55514c | 114 |
| expr_229 | ExprNode | None (ram, 0x555208, 1) | — | — |
| stmt_230 | StmtNode | load | 0x555150 | 115 |
| expr_231 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x555150 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x555150 | 117 |
| expr_235 | ExprNode | (unique, 0x10000339, 8) (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x555158 | 118 |
| expr_237 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x258, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x555158 | 119 |
| expr_239 | ExprNode | None (ram, 0x55518c, 1), (unique, 0x2800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x55515c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x555160 | 121 |
| expr_243 | ExprNode | None (ram, 0x5551e8, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x555164 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x555168 | 123 |
| expr_247 | ExprNode | None (ram, 0x555208, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x555170 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x555170 | 125 |
| expr_251 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x15b, 4) | — | — |
| stmt_252 | StmtNode | call | 0x555184 | 126 |
| expr_253 | ExprNode | None (ram, 0x327410, 8), (unique, 0x10000351, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x555184 | 127 |
| expr_255 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x166, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x555184 | 128 |
| expr_257 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x555188 | 129 |
| expr_259 | ExprNode | None (ram, 0x555204, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x55518c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x258, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x555190 | 131 |
| expr_263 | ExprNode | None (ram, 0x5551f0, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x555194 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x555198 | 133 |
| expr_267 | ExprNode | None (ram, 0x555208, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | call | 0x5551a0 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5551a0 | 135 |
| expr_271 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x185, 4) | — | — |
| stmt_272 | StmtNode | call | 0x5551e0 | 136 |
| expr_273 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000349, 8), (con... | — | — |
| stmt_274 | StmtNode | assignment | 0x5551e0 | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1a8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5551e0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000349, 8) (register, 0x40a0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x5551e4 | 139 |
| expr_279 | ExprNode | None (ram, 0x555204, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5551e8 | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x5551ec | 141 |
| expr_283 | ExprNode | None (ram, 0x555204, 1) | — | — |
| stmt_284 | StmtNode | call | 0x5551f4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5551f4 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1ac, 4) | — | — |
| stmt_288 | StmtNode | call | 0x555200 | 144 |
| expr_289 | ExprNode | None (ram, 0x325090, 8), (unique, 0x10000341, 8), (register, 0x40a0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x555200 | 145 |
| expr_291 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1b0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x555200 | 146 |
| expr_293 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | store | 0x555204 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000359, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x555204 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_298 | StmtNode | assignment | 0x555204 | 149 |
| expr_299 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x169, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x555204 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_302 | StmtNode | assignment | 0x555204 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x555204 | 152 |
| expr_305 | ExprNode | (unique, 0x10000359, 8) (register, 0x40a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x555208 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_308 | StmtNode | return | 0x55521c | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x55521c | 155 |
| expr_311 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x55521c | 156 |
| expr_313 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_314 | StmtNode | return | 0x55521c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x55521c | 158 |
| expr_317 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_318 | StmtNode | return | 0x55521c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55501c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 1 | 0x55501c | (unique, 0x100000f1, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x55501c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 3 | 0x55501c | (unique, 0x10000321, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000321, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x555024 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x555024 | if ((unique, 0x31600, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x555028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 7 | 0x555028 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55502c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x55502c | (unique, 0x10000109, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55502c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55502c | (unique, 0x10000241, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55502c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000241, 8), (const, 0x18, 8) | inferred |
| 13 | 0x555030 | (unique, 0x10000119, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x555030 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 15 | 0x555030 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 16 | 0x555030 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000251, 8), (const, 0x8, 8) | inferred |
| 17 | 0x555034 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x555034 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x555034 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 20 | 0x555034 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 21 | 0x555034 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 22 | 0x555038 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x555038 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 24 | 0x555038 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 25 | 0x555038 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000271, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55503c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x555040 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 28 | 0x555044 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x555048 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x555048 | (unique, 0x3b500, 8) = phi((unique, 0x10000311, 8), (unique, 0x10000319, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000311, 8), (unique, 0x10000319, 8) | inferred |
| 31 | 0x555048 | (unique, 0x10000311, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000311, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x555048 | (unique, 0x10000319, 8) = copy((unique, 0x10000329, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000329, 8) | inferred |
| 33 | 0x555048 | (unique, 0x10000329, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000329, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x55504c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x555050 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x555050 | (unique, 0x3b500, 8) = phi((unique, 0x10000301, 8), (unique, 0x10000309, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000301, 8), (unique, 0x10000309, 8) | inferred |
| 37 | 0x555050 | (unique, 0x10000301, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x555050 | (unique, 0x10000309, 8) = copy((unique, 0x10000331, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000331, 8) | inferred |
| 39 | 0x555050 | (unique, 0x10000331, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000331, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x555054 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x555054 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x555054 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x555054 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x555054 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x555054 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 46 | 0x555054 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 47 | 0x555054 | (register, 0x5104, 4) = *((const, 0x1b1, 4)) | (register, 0x5104, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 48 | 0x555058 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x555058 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x555058 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 51 | 0x555058 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x555058 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x555058 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 54 | 0x555058 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 55 | 0x555058 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 56 | 0x55505c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x55505c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x69, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x69, 4) | inferred |
| 58 | 0x555060 | if ((register, 0x4000, 1)) goto (ram, 0x555150, 1) |  | (ram, 0x555150, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x555068 | (register, 0x5000, 4) = float_sub((unique, 0x10000361, 4), (unique, 0x10000365, 4)) | (register, 0x5000, 4) | (unique, 0x10000361, 4), (unique, 0x10000365, 4) | inferred |
| 60 | 0x555068 | (register, 0x5004, 4) = float_sub((unique, 0x10000369, 4), (unique, 0x1000036d, 4)) | (register, 0x5004, 4) | (unique, 0x10000369, 4), (unique, 0x1000036d, 4) | inferred |
| 61 | 0x555068 | (unique, 0x10000361, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000361, 4) | (register, 0x5100, 4) | inferred |
| 62 | 0x555068 | (unique, 0x10000365, 4) = cast((register, 0x5120, 4)) | (unique, 0x10000365, 4) | (register, 0x5120, 4) | inferred |
| 63 | 0x555068 | (unique, 0x10000369, 4) = cast((register, 0x5104, 4)) | (unique, 0x10000369, 4) | (register, 0x5104, 4) | inferred |
| 64 | 0x555068 | (unique, 0x1000036d, 4) = cast((register, 0x5124, 4)) | (unique, 0x1000036d, 4) | (register, 0x5124, 4) | inferred |
| 65 | 0x555070 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x555070 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 67 | 0x555074 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 68 | 0x55507c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x555080 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f100002, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f100002, 4) | inferred |
| 70 | 0x555084 | if ((register, 0x100, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (register, 0x100, 1) | inferred |
| 71 | 0x555088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 72 | 0x555088 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x55508c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x55508c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 75 | 0x555090 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x555090 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa3, 4) | inferred |
| 77 | 0x555094 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x555094 | if ((unique, 0x31400, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x55509c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 80 | 0x55509c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5550a4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000e1, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000e1, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x5550a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xac, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xac, 4) | inferred |
| 83 | 0x5550a4 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 84 | 0x5550ac | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 85 | 0x5550ac | if ((unique, 0x31300, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x5550bc | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 87 | 0x5550c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x5550c8 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 89 | 0x5550c8 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 90 | 0x5550c8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x178, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000d1, 8), (const, 0x178, 8) | inferred |
| 91 | 0x5550c8 | (unique, 0x10000229, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000229, 8) | (unique, 0x100001a9, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 92 | 0x5550c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000229, 8), (const, 0xe, 8) | inferred |
| 93 | 0x5550d0 | (unique, 0x1d00, 1) = int_less((const, 0x33, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x33, 2), (unique, 0x4a500, 2) | inferred |
| 94 | 0x5550d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5550f4, 1) |  | (ram, 0x5550f4, 1), (unique, 0x1d00, 1) | inferred |
| 95 | 0x5550d8 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 96 | 0x5550d8 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 97 | 0x5550ec | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x8600400010180, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8600400010180, 8) | inferred |
| 98 | 0x5550f0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5550f0 | if ((unique, 0x31400, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x5550fc | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 101 | 0x5550fc | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x178, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000c1, 8), (const, 0x178, 8) | inferred |
| 102 | 0x5550fc | (unique, 0x23700, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 103 | 0x555100 | (register, 0x4000, 1) = (ram, 0x325280, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x325280, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x555100 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe2, 4) | inferred |
| 105 | 0x555104 | if ((unique, 0x100000b8, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (unique, 0x100000b8, 1) | inferred |
| 106 | 0x555104 | (unique, 0x100000b8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b8, 1) | (register, 0x4000, 1) | inferred |
| 107 | 0x555108 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 108 | 0x555108 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x555148 | (ram, 0x31ff90, 8)((unique, 0x100000e9, 8), (unique, 0x100000b9, 8), (register, 0x4010, 8), (unique, 0x10000371, 8), (const, 0x1f4, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8... | inferred |
| 110 | 0x555148 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10c, 4) | inferred |
| 111 | 0x555148 | (unique, 0x100000b9, 8) = copy((const, 0x84575c, 8)) | (unique, 0x100000b9, 8) | (const, 0x84575c, 8) | inferred |
| 112 | 0x555148 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 113 | 0x555148 | (unique, 0x10000371, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000371, 8) | (register, 0x40a0, 8) | inferred |
| 114 | 0x55514c | branch((ram, 0x555208, 1)) |  | (ram, 0x555208, 1) | inferred |
| 115 | 0x555150 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 116 | 0x555150 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 117 | 0x555150 | (unique, 0x10000339, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000339, 8) | (unique, 0xbe00, 8) | inferred |
| 118 | 0x555158 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x258, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x258, 2) | inferred |
| 119 | 0x555158 | if ((unique, 0x2800, 1)) goto (ram, 0x55518c, 1) |  | (ram, 0x55518c, 1), (unique, 0x2800, 1) | inferred |
| 120 | 0x55515c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 121 | 0x555160 | if ((register, 0x108, 1)) goto (ram, 0x5551e8, 1) |  | (ram, 0x5551e8, 1), (register, 0x108, 1) | inferred |
| 122 | 0x555164 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 123 | 0x555168 | if ((register, 0x108, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (register, 0x108, 1) | inferred |
| 124 | 0x555170 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 125 | 0x555170 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15b, 4) | inferred |
| 126 | 0x555184 | (ram, 0x327410, 8)((unique, 0x10000351, 8), (const, 0x0, 1), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x10000351, 8), (const, 0x0, 1), (cons... | inferred |
| 127 | 0x555184 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x166, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x166, 4) | inferred |
| 128 | 0x555184 | (unique, 0x10000351, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x555188 | branch((ram, 0x555204, 1)) |  | (ram, 0x555204, 1) | inferred |
| 130 | 0x55518c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x258, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x258, 2) | inferred |
| 131 | 0x555190 | if ((register, 0x108, 1)) goto (ram, 0x5551f0, 1) |  | (ram, 0x5551f0, 1), (register, 0x108, 1) | inferred |
| 132 | 0x555194 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 133 | 0x555198 | if ((register, 0x108, 1)) goto (ram, 0x555208, 1) |  | (ram, 0x555208, 1), (register, 0x108, 1) | inferred |
| 134 | 0x5551a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 135 | 0x5551a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x185, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x185, 4) | inferred |
| 136 | 0x5551e0 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000349, 8), (const, 0x1, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000349, 8),... | inferred |
| 137 | 0x5551e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a8, 4) | inferred |
| 138 | 0x5551e0 | (unique, 0x10000349, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000349, 8) | (register, 0x40a0, 8) | inferred |
| 139 | 0x5551e4 | branch((ram, 0x555204, 1)) |  | (ram, 0x555204, 1) | inferred |
| 140 | 0x5551e8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x5551ec | branch((ram, 0x555204, 1)) |  | (ram, 0x555204, 1) | inferred |
| 142 | 0x5551f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 143 | 0x5551f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ac, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ac, 4) | inferred |
| 144 | 0x555200 | (ram, 0x325090, 8)((unique, 0x10000341, 8), (register, 0x40a0, 8)) |  | (ram, 0x325090, 8), (unique, 0x10000341, 8), (register, 0x40a0, 8) | inferred |
| 145 | 0x555200 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1b0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1b0, 4) | inferred |
| 146 | 0x555200 | (unique, 0x10000341, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x555204 | *((unique, 0xc200, 8)) = (unique, 0x10000359, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000359, 8) | exact |
| 148 | 0x555204 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8)... | inferred |
| 149 | 0x555204 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x169, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x169, 4) | inferred |
| 150 | 0x555204 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 151 | 0x555204 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 152 | 0x555204 | (unique, 0x10000359, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000359, 8) | (register, 0x40a8, 8) | inferred |
| 153 | 0x555208 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 154 | 0x55521c | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x55521c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 156 | 0x55521c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 157 | 0x55521c | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x55521c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 159 | 0x55521c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x555000\n0x555024"]
    BB1["Block 1\n0x555028\n0x555048"]
    BB2["Block 2\n0x555048\n0x555048"]
    BB3["Block 3\n0x555048\n0x555050"]
    BB4["Block 4\n0x555050\n0x555050"]
    BB5["Block 5\n0x555050\n0x555060"]
    BB6["Block 6\n0x555150\n0x555158"]
    BB7["Block 7\n0x55518c\n0x555190"]
    BB8["Block 8\n0x5551f0\n0x555200"]
    BB9["Block 9\n0x555194\n0x555198"]
    BB10["Block 10\n0x555208\n0x55521c"]
    BB11["Block 11\n0x55519c\n0x5551e4"]
    BB12["Block 12\n0x55515c\n0x555160"]
    BB13["Block 13\n0x5551e8\n0x5551ec"]
    BB14["Block 14\n0x555164\n0x555168"]
    BB15["Block 15\n0x555208\n0x55521c"]
    BB16["Block 16\n0x55516c\n0x555188"]
    BB17["Block 17\n0x555204\n0x555204"]
    BB18["Block 18\n0x555064\n0x555084"]
    BB19["Block 19\n0x555088\n0x555094"]
    BB20["Block 20\n0x555098\n0x5550ac"]
    BB21["Block 21\n0x5550b0\n0x5550d0"]
    BB22["Block 22\n0x5550d4\n0x5550f0"]
    BB23["Block 23\n0x5550f4\n0x555104"]
    BB24["Block 24\n0x555108\n0x55514c"]
    BB25["Block 25\n0x555208\n0x55521c"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB25
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555000 | 0x555024 | 0 | 2 |
| 1 | 0x555028 | 0x555048 | 1 | 2 |
| 2 | 0x555048 | 0x555048 | 1 | 1 |
| 3 | 0x555048 | 0x555050 | 2 | 2 |
| 4 | 0x555050 | 0x555050 | 1 | 1 |
| 5 | 0x555050 | 0x555060 | 2 | 2 |
| 6 | 0x555150 | 0x555158 | 1 | 2 |
| 7 | 0x55518c | 0x555190 | 1 | 2 |
| 8 | 0x5551f0 | 0x555200 | 1 | 1 |
| 9 | 0x555194 | 0x555198 | 1 | 2 |
| 10 | 0x555208 | 0x55521c | 1 | 0 |
| 11 | 0x55519c | 0x5551e4 | 1 | 1 |
| 12 | 0x55515c | 0x555160 | 1 | 2 |
| 13 | 0x5551e8 | 0x5551ec | 1 | 1 |
| 14 | 0x555164 | 0x555168 | 1 | 2 |
| 15 | 0x555208 | 0x55521c | 1 | 0 |
| 16 | 0x55516c | 0x555188 | 1 | 1 |
| 17 | 0x555204 | 0x555204 | 4 | 1 |
| 18 | 0x555064 | 0x555084 | 1 | 2 |
| 19 | 0x555088 | 0x555094 | 1 | 2 |
| 20 | 0x555098 | 0x5550ac | 1 | 2 |
| 21 | 0x5550b0 | 0x5550d0 | 1 | 2 |
| 22 | 0x5550d4 | 0x5550f0 | 1 | 2 |
| 23 | 0x5550f4 | 0x555104 | 2 | 2 |
| 24 | 0x555108 | 0x55514c | 1 | 1 |
| 25 | 0x555208 | 0x55521c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x555000\n0x555027"]
    BB1["Block 1\n0x555028\n0x555063"]
    BB2["Block 2\n0x555064\n0x555087"]
    BB3["Block 3\n0x555088\n0x555097"]
    BB4["Block 4\n0x555098\n0x5550af"]
    BB5["Block 5\n0x5550b0\n0x5550d3"]
    BB6["Block 6\n0x5550d4\n0x5550f3"]
    BB7["Block 7\n0x5550f4\n0x555107"]
    BB8["Block 8\n0x555108\n0x55514f"]
    BB9["Block 9\n0x555150\n0x55515b"]
    BB10["Block 10\n0x55515c\n0x555163"]
    BB11["Block 11\n0x555164\n0x55516b"]
    BB12["Block 12\n0x55516c\n0x55518b"]
    BB13["Block 13\n0x55518c\n0x555193"]
    BB14["Block 14\n0x555194\n0x55519b"]
    BB15["Block 15\n0x55519c\n0x5551e7"]
    BB16["Block 16\n0x5551e8\n0x5551ef"]
    BB17["Block 17\n0x5551f0\n0x555203"]
    BB18["Block 18\n0x555204\n0x555207"]
    BB19["Block 19\n0x555208\n0x55521f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x555000 | 0x555027 | 10 |
| 1 | 0x555028 | 0x555063 | 15 |
| 2 | 0x555064 | 0x555087 | 9 |
| 3 | 0x555088 | 0x555097 | 4 |
| 4 | 0x555098 | 0x5550af | 6 |
| 5 | 0x5550b0 | 0x5550d3 | 9 |
| 6 | 0x5550d4 | 0x5550f3 | 8 |
| 7 | 0x5550f4 | 0x555107 | 5 |
| 8 | 0x555108 | 0x55514f | 18 |
| 9 | 0x555150 | 0x55515b | 3 |
| 10 | 0x55515c | 0x555163 | 2 |
| 11 | 0x555164 | 0x55516b | 2 |
| 12 | 0x55516c | 0x55518b | 8 |
| 13 | 0x55518c | 0x555193 | 2 |
| 14 | 0x555194 | 0x55519b | 2 |
| 15 | 0x55519c | 0x5551e7 | 19 |
| 16 | 0x5551e8 | 0x5551ef | 2 |
| 17 | 0x5551f0 | 0x555203 | 5 |
| 18 | 0x555204 | 0x555207 | 1 |
| 19 | 0x555208 | 0x55521f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 6 | 17 |
| 5 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x325280, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325090, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeDeadPedResponse["ComputeDeadPedResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeDeadPedResponse
    IsPlayer_callee["IsPlayer"]
    ComputeDeadPedResponse -->|"call"| IsPlayer_callee
    GetTaskFighting_callee["GetTaskFighting"]
    ComputeDeadPedResponse -->|"call"| GetTaskFighting_callee
    IsLooking_callee["IsLooking"]
    ComputeDeadPedResponse -->|"call"| IsLooking_callee
    GetWeaponFirstPersonOn_callee["GetWeaponFirstPersonOn"]
    ComputeDeadPedResponse -->|"call"| GetWeaponFirstPersonOn_callee
    LookAt_callee["LookAt"]
    ComputeDeadPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputeDeadPedResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeDeadPedResponse -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputeDeadPedResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeDeadPedResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeDeadPedResponse -->|"call"| operator_new_callee
    CTaskComplexInvestigateDeadPed_callee["CTaskComplexInvestigateDeadPed"]
    ComputeDeadPedResponse -->|"call"| CTaskComplexInvestigateDeadPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x55505c` | No | Yes | IsPlayer |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x555090` | No | Yes | GetTaskFighting |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x5550a4` | No | Yes | IsLooking |
| `GetWeaponFirstPersonOn` | `CCam` | `0x325280` | `0x555100` | No | Yes | GetWeaponFirstPersonOn |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x555148` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x555170` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x555184` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x5551a0` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x5551e0` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x5551f4` | No | Yes | operator_new |
| `CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x325090` | `0x555200` | No | Yes | CTaskComplexInvestigateDeadPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751e0` | — | — | INDIRECTION | No | Yes |
| `0x8c2688` | — | — | DATA | No | Yes |
| `0x550f64` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

