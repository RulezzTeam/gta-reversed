# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735eec` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x735eec` .. `0x736177` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2419
DWARF DIE: fc0761
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735eec
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputePathNodes @ 0x7351bc | CTaskComplexFollowNodeRoute
 * CALLEE: ComputeRoute @ 0x7357a0 | CTaskComplexFollowNodeRoute
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CalcGoToTaskType @ 0x7358c8 | CTaskComplexFollowNodeRoute
 * CALLEE: CreateSubTask @ 0x735b90 | CTaskComplexFollowNodeRoute
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2419
   DWARF DIE: fc0761
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowNodeRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowNodeRoute::CreateNextSubTask(CTaskComplexFollowNodeRoute *this,CPed *pPed)

{
  uint32 uVar1;
  int iVar2;
  byte bVar3;
  uint32 uVar4;
  int iVar5;
  uint uVar6;
  CTask *pCVar7;
  _func_int *UNRECOVERED_JUMPTABLE;
  int iVar8;
  _func_int **pp_Var9;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar4;
      uVar1 = uVar4;
    }
    if (((this->m_timer).m_iDuration + uVar1 <= uVar4) &&
       (iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar5 == 0xcb)) {
      (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                ((this->m_vTarget).super_RwV3d.x,(this->m_vTarget).super_RwV3d.y,
                 (this->m_vTarget).super_RwV3d.z,pPed,0);
      return (CTask *)0x0;
    }
  }
  iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar5 == 0x2c0) {
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      return (CTask *)0x0;
    }
    UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xb];
LAB_00736014:
                    /* WARNING: Could not recover jumptable at 0x00736024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*UNRECOVERED_JUMPTABLE)(this,pPed);
    return (CTask *)(ulong)uVar6;
  }
  bVar3 = this->field_0x60;
  if ((bVar3 >> 1 & 1) == 0) {
    iVar5 = this->m_iProgress;
    iVar8 = iVar5 + 1;
    if (iVar8 == this->m_pPointRoute->m_iRouteSize) {
                    /* Begin: inline void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool bForce) */
      if ((bVar3 >> 3 & 1) != 0) {
        this->m_SpeedDecreaseAmt = 0.0;
        this->m_SpeedIncreaseAmt = 0.0;
        this->m_SpeedDecreaseDistance = 0.0;
        this->m_SpeedIncreaseDistance = 0.0;
        this->field_0x60 = bVar3 & 0x9f | 0x40;
      }
      ComputePathNodes(this,pPed);
      ComputeRoute(this);
      pp_Var9 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
      this->field_0x60 = this->field_0x60 | 4;
      UNRECOVERED_JUMPTABLE = pp_Var9[0xb];
      goto LAB_00736014;
    }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int iSubTaskType@[???] */
    this->m_iProgress = iVar8;
    this->m_CurrentNode = this->m_pNodeRoute->m_routePoints[(long)iVar5 + 1];
    if ((bVar3 >> 3 & 1) == 0) {
      iVar5 = 900;
    }
    else {
      iVar5 = CalcGoToTaskType(this,pPed,900);
    }
    goto LAB_00736130;
  }
  iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar5 == 0x39e) {
LAB_00736050:
                    /* Begin: lexical_block_5
                       Unresolved local var: int iSubTaskType@[???] */
    iVar8 = this->m_iProgress;
    iVar5 = iVar8 + 1;
    this->m_iProgress = iVar5;
    if (iVar5 < this->m_pNodeRoute->m_iRouteSize) {
      this->m_CurrentNode = this->m_pNodeRoute->m_routePoints[iVar5];
    }
    bVar3 = this->field_0x60;
    uVar6 = (uint)bVar3;
                    /* Begin: inline int GetSubTaskType(int iProgress, bool bLastRoutePointIsTarget,
                       CPointRoute * route)
                       Unresolved local var: int iSubTaskType@[???] */
    if ((bVar3 >> 1 & 1) == 0) {
LAB_007360f0:
      iVar5 = 900;
    }
    else {
      iVar2 = this->m_pPointRoute->m_iRouteSize;
      if (iVar2 != iVar5) {
        iVar5 = 0x387;
        if (iVar8 + 2 != iVar2) {
          iVar5 = 900;
        }
        goto joined_r0x007360a4;
      }
LAB_00736150:
      iVar5 = 0x516;
    }
    if ((uVar6 >> 3 & 1) == 0) goto LAB_00736130;
  }
  else {
    if (iVar5 != 0x387) {
      if (iVar5 != 900) {
        return (CTask *)0x0;
      }
      goto LAB_00736050;
    }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int iSubTaskType@[???] */
    iVar8 = this->m_iProgress;
    bVar3 = this->field_0x60;
    uVar6 = (uint)bVar3;
    iVar5 = iVar8 + 1;
    this->m_iProgress = iVar5;
                    /* Begin: inline int GetSubTaskType(int iProgress, bool bLastRoutePointIsTarget,
                       CPointRoute * route)
                       Unresolved local var: int iSubTaskType@[???] */
    if ((bVar3 >> 1 & 1) == 0) goto LAB_007360f0;
    iVar2 = this->m_pPointRoute->m_iRouteSize;
    if (iVar2 == iVar5) goto LAB_00736150;
    iVar5 = 0x387;
    if (iVar8 + 2 != iVar2) {
      iVar5 = 900;
    }
joined_r0x007360a4:
    if ((bVar3 >> 3 & 1) == 0) goto LAB_00736130;
  }
  iVar5 = CalcGoToTaskType(this,pPed,iVar5);
LAB_00736130:
  pCVar7 = CreateSubTask(this,iVar5,pPed);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735eec` | **COPY** | `(unique, 0x10000400, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x735efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x735efc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x735efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x735f04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x735f04` | **CBRANCH** | `` | `(ram, 0x735f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x735f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x735f08` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x735f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cf, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x735f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x735f0c` | **CBRANCH** | `` | `(ram, 0x735f2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x735f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x735f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x735f1c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x735f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x735f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000400, 4)` | Store value to memory address |
| 16 | `0x735f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x735f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x735f24` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x735f28` | **BRANCH** | `` | `(ram, 0x735f3c, 1)` | Unconditional jump to target address |
| 20 | `0x735f28` | **COPY** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4)` | Direct copy/assignment of a value |
| 21 | `0x735f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 22 | `0x735f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x735f30` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x735f3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x735f3c` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000404, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x735f3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x735f3c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x735f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x735f40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000005a, 4)` | Integer addition |
| 30 | `0x735f48` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000400, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x735f48` | **CBRANCH** | `` | `(ram, 0x735f84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x735f4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x735f4c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x735f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x735f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 36 | `0x735f50` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x735f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x735f54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x735f58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x735f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x735f5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 42 | `0x735f60` | **CBRANCH** | `` | `(ram, 0x735f84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x735f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 44 | `0x735f64` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x735f64` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x735f64` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x735f64` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x735f68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 49 | `0x735f68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x735f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x735f68` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x735f68` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x735f68` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x735f68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x735f68` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x735f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x735f6c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x735f6c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x735f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x735f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x735f74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x735f7c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 63 | `0x735f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x735f84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x735f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x735f84` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x735f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x735f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 69 | `0x735f88` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x735f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x735f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x735f90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x735f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x735f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 75 | `0x735f98` | **CBRANCH** | `` | `(ram, 0x735fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x735f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x735f9c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x735f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001df, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x735fa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x735fa0` | **CBRANCH** | `` | `(ram, 0x7360ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x735fa0` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x735fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 83 | `0x735fa4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x735fa4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x735fa4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x735fa8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x735fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x735fac` | **BRANCH** | `` | `(ram, 0x736014, 1)` | Unconditional jump to target address |
| 89 | `0x735fb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x735fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x735fb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x735fb4` | **CBRANCH** | `` | `(ram, 0x736028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x735fb4` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x735fb4` | **INT_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x1000009d, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x735fb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x735fb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x735fbc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x735fbc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x735fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x735fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 101 | `0x735fc0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x735fc4` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x735fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 104 | `0x735fcc` | **CBRANCH** | `` | `(ram, 0x7360bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x735fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x735fd0` | **CBRANCH** | `` | `(ram, 0x735fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x735fd0` | **INT_RIGHT** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x735fd0` | **INT_AND** | `(unique, 0x100000a0, 1)` | `(unique, 0x1000009f, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x735fd8` | **INT_AND** | `(unique, 0x100000a5, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 110 | `0x735fdc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000a5, 1), (const, 0x40, 1)` | Bitwise OR |
| 111 | `0x735fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x735fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x735fe0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x735fe0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x735fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x735fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x735fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x735fe4` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x735fe4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x735fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x735fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 122 | `0x735fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x735fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x735fec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x735ff4` | **CALL** | `` | `(ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 126 | `0x735ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x735ffc` | **CALL** | `` | `(ram, 0x7357a0, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x735ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x736000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x736000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x736004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 132 | `0x736004` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x736004` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x736004` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x736008` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 136 | `0x73600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 137 | `0x73600c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x73600c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x736010` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x736010` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x736014` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x736014` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x736024` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x736024` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 145 | `0x736024` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 146 | `0x736024` | **INT_ZEXT** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x736024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x736024` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 149 | `0x736024` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 150 | `0x736028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x736028` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x736028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73602c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 154 | `0x73602c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x736030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x736030` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x736034` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x736034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x736038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 160 | `0x73603c` | **CBRANCH** | `` | `(ram, 0x736050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x736040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 162 | `0x736044` | **CBRANCH** | `` | `(ram, 0x7360dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x736048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 164 | `0x73604c` | **CBRANCH** | `` | `(ram, 0x7360ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x736050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x736050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x736054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x736054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x736058` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x73605c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 171 | `0x73605c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x73605c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x736060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 174 | `0x736060` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x736068` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 176 | `0x736068` | **CBRANCH** | `` | `(ram, 0x736078, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x73606c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x736070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x736070` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x736070` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x736074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x736074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x736074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x736078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x736078` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x736078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x736078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73607c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 189 | `0x73607c` | **CBRANCH** | `` | `(ram, 0x7360f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x73607c` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x73607c` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0x736080` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x736080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x736084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8)` | Load value from memory address |
| 195 | `0x736084` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x736088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 197 | `0x73608c` | **CBRANCH** | `` | `(ram, 0x736150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x736090` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 199 | `0x736098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 200 | `0x7360a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7360a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 202 | `0x7360a0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 203 | `0x7360a4` | **INT_EQUAL** | `(unique, 0x10000394, 1)` | `(unique, 0x100003a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x7360a4` | **CBRANCH** | `` | `(ram, 0x7360f8, 1), (unique, 0x10000394, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7360a4` | **INT_RIGHT** | `(unique, 0x100003a7, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x7360a4` | **INT_AND** | `(unique, 0x100003a6, 1)` | `(unique, 0x100003a7, 1), (const, 0x1, 1)` | Bitwise AND |
| 207 | `0x7360a4` | **MULTIEQUAL** | `(unique, 0x10000395, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7360a4` | **MULTIEQUAL** | `(unique, 0x10000399, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7360a4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7360ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x7360b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 212 | `0x7360b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x7360b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x7360b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x7360b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 216 | `0x7360b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 217 | `0x7360b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 218 | `0x7360b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 219 | `0x7360b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 220 | `0x7360bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x7360bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7360c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 223 | `0x7360c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7360c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7360c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x7360c8` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7360c8` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 228 | `0x7360c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (unique, 0x1000030f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7360cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 230 | `0x7360cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7360cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7360d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000091, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 233 | `0x7360d0` | **CBRANCH** | `` | `(ram, 0x736118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7360d0` | **INT_RIGHT** | `(unique, 0x10000090, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 235 | `0x7360d0` | **INT_AND** | `(unique, 0x10000091, 1)` | `(unique, 0x10000090, 1), (const, 0x1, 1)` | Bitwise AND |
| 236 | `0x7360d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 237 | `0x7360d8` | **BRANCH** | `` | `(ram, 0x73612c, 1)` | Unconditional jump to target address |
| 238 | `0x7360dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x7360dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7360e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x7360e0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x7360e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7360e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x7360e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 245 | `0x7360e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7360e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7360ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x7360ec` | **CBRANCH** | `` | `(ram, 0x736140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7360ec` | **INT_RIGHT** | `(unique, 0x100000a3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x7360ec` | **INT_AND** | `(unique, 0x100000a4, 1)` | `(unique, 0x100000a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x7360f0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 252 | `0x7360f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7360f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7360f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x7360f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 256 | `0x7360f4` | **INT_EQUAL** | `(unique, 0x1000039d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x7360f4` | **CBRANCH** | `` | `(ram, 0x73610c, 1), (unique, 0x1000039d, 1)` | Conditional branch based on boolean condition |
| 258 | `0x7360f4` | **MULTIEQUAL** | `(unique, 0x1000039e, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7360f4` | **MULTIEQUAL** | `(unique, 0x100003a2, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7360f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7360f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000395, 4), (unique, 0x1000039e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7360f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000399, 4), (unique, 0x100003a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x736104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 264 | `0x736104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x736124` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 266 | `0x736124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x736130` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x736130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x73613c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x735b90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 270 | `0x73613c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 271 | `0x73613c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x73613c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 273 | `0x736140` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x736140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x736144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 276 | `0x736144` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x736148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 278 | `0x73614c` | **CBRANCH** | `` | `(ram, 0x73615c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x736150` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 280 | `0x736150` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x736150` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x73615c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 283 | `0x736164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 284 | `0x73616c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x73616c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 286 | `0x73616c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var9 | (register, 0x4048, 8) | ? | — | 250 | 1767 | 1517 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 183 | 1037 | 854 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 165 | 1037 | 872 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 257 | 1037 | 780 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 349 | 417 | 68 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 465 | 503 | 38 |
| iVar8 | (register, 0x4048, 4) | ? | — | 203 | 261 | 58 |
| uVar6 | (register, 0x4000, 4) | ? | — | 183 | 984 | 801 |
| uVar6 | (register, 0x4048, 4) | ? | — | 459 | 1761 | 1302 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1516 | 1761 | 245 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1506 | 1761 | 255 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1504 | 1516 | 12 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1505 | 1516 | 11 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 297 | 298 | 1 |
| uVar4 | (unique, 0x10000400, 4) | ? | — | 43 | 1784 | 1741 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 356 | 408 | 52 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 473 | 493 | 20 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 195 | 203 | 8 |
| iVar5 | (unique, 0x10000395, 4) | ? | — | 1491 | 1751 | 260 |
| iVar5 | (unique, 0x1000039e, 4) | ? | — | 1491 | 1754 | 263 |
| iVar5 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 141 | 147 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 303 | 1513 | 1210 |
| iVar5 | (register, 0x4000, 4) | ? | — | 449 | 1513 | 1064 |
| iVar5 | (register, 0x4000, 4) | ? | — | 313 | 341 | 28 |
| iVar5 | (register, 0x4008, 4) | ? | — | 297 | 1513 | 1216 |
| iVar5 | (register, 0x4008, 4) | ? | — | 1513 | 1536 | 23 |
| iVar5 | (register, 0x4040, 4) | ? | — | 449 | 1491 | 1042 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1066 | 1751 | 685 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1078 | 1751 | 673 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1494 | 1754 | 260 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1495 | 1754 | 259 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1150 | 1751 | 601 |
| iVar5 | (register, 0x4058, 4) | ? | — | 1192 | 1751 | 559 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 402 | 426 | 24 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 487 | 512 | 25 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 185 | 1524 | 1339 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1497 | 1758 | 261 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 392 | 1758 | 1366 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 468 | 1758 | 1290 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 530 | 1462 | 932 |
| uVar1 | (unique, 0x1000005a, 4) | ? | — | 51 | 1462 | 1411 |
| uVar1 | (unique, 0x10000404, 4) | ? | — | 1462 | 1784 | 322 |
| this | (register, 0x4000, 8) | ? | — | 183 | 1781 | 1598 |
| pPed | (register, 0x4008, 8) | ? | — | 115 | 1690 | 1575 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowNodeRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | 0x736014 | CALLIND@0x736024 |
| uVar6 | (register, 0x4048, 4) | 0x7360f4 | INT_RIGHT@0x7360f4 |
| uVar6 | (register, 0x4048, 4) | 0x736150 | MULTIEQUAL@0x7360f4 |
| uVar6 | (register, 0x4048, 4) | 0x7360f0 | MULTIEQUAL@0x7360f4 |
| iVar5 | (unique, 0x10000395, 4) | 0x7360a4 | MULTIEQUAL@0x7360f8, MULTIEQUAL@0x736130 |
| iVar5 | (unique, 0x1000039e, 4) | 0x7360f4 | MULTIEQUAL@0x7360f8, MULTIEQUAL@0x736130 |
| iVar5 | (register, 0x4008, 4) | 0x736130 | CALL@0x73613c |
| iVar5 | (register, 0x4040, 4) | 0x7360f8 | CALL@0x736104 |
| bVar3 | (unique, 0x4a100, 1) | 0x7360a4 | INT_RIGHT@0x7360a4 |
| uVar1 | (unique, 0x1000005a, 4) | 0x735f3c | INT_ADD@0x735f40 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 164

## Decompiler AST

Nodes: 615 | Edges: 614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735eec | — |
| block_1 | BlockNode | B1 | 0x735f08 | — |
| block_2 | BlockNode | B2 | 0x735f2c | — |
| block_3 | BlockNode | B3 | 0x735f10 | — |
| block_4 | BlockNode | B4 | 0x735f3c | — |
| block_5 | BlockNode | B5 | 0x735f4c | — |
| block_6 | BlockNode | B6 | 0x735f64 | — |
| block_7 | BlockNode | B7 | 0x735f84 | — |
| block_8 | BlockNode | B8 | 0x735f9c | — |
| block_9 | BlockNode | B9 | 0x7360ac | — |
| block_10 | BlockNode | B10 | 0x735fa4 | — |
| block_11 | BlockNode | B11 | 0x735fb0 | — |
| block_12 | BlockNode | B12 | 0x735fb8 | — |
| block_13 | BlockNode | B13 | 0x735fd0 | — |
| block_14 | BlockNode | B14 | 0x735fd4 | — |
| block_15 | BlockNode | B15 | 0x735fec | — |
| block_16 | BlockNode | B16 | 0x736014 | — |
| block_17 | BlockNode | B17 | 0x7360bc | — |
| block_18 | BlockNode | B18 | 0x736118 | — |
| block_19 | BlockNode | B19 | 0x7360d4 | — |
| block_20 | BlockNode | B20 | 0x736028 | — |
| block_21 | BlockNode | B21 | 0x736040 | — |
| block_22 | BlockNode | B22 | 0x736048 | — |
| block_23 | BlockNode | B23 | 0x7360ac | — |
| block_24 | BlockNode | B24 | 0x736050 | — |
| block_25 | BlockNode | B25 | 0x73606c | — |
| block_26 | BlockNode | B26 | 0x736078 | — |
| block_27 | BlockNode | B27 | 0x736080 | — |
| block_28 | BlockNode | B28 | 0x736090 | — |
| block_29 | BlockNode | B29 | 0x7360a0 | — |
| block_30 | BlockNode | B30 | 0x7360dc | — |
| block_31 | BlockNode | B31 | 0x7360f0 | — |
| block_32 | BlockNode | B32 | 0x736140 | — |
| block_33 | BlockNode | B33 | 0x736150 | — |
| block_34 | BlockNode | B34 | 0x7360f4 | — |
| block_35 | BlockNode | B35 | 0x73615c | — |
| block_36 | BlockNode | B36 | 0x73616c | — |
| block_37 | BlockNode | B37 | 0x7360a4 | — |
| block_38 | BlockNode | B38 | 0x7360f8 | — |
| block_39 | BlockNode | B39 | 0x736130 | — |
| stmt_0 | StmtNode | assignment | 0x735eec | 0 |
| expr_1 | ExprNode | (unique, 0x10000400, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x735efc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x735efc | 2 |
| expr_5 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735efc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x735f04 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x735f04 | 5 |
| expr_11 | ExprNode | None (ram, 0x735f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x735f08 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x735f08 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x735f08 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cf, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x735f0c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x735f0c | 10 |
| expr_21 | ExprNode | None (ram, 0x735f2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x735f1c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x735f1c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x735f1c | 13 |
| expr_27 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x735f1c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x735f24 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x735f24 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x735f24 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x735f24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x735f28 | 19 |
| expr_39 | ExprNode | None (ram, 0x735f3c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x735f28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000404, 4) (unique, 0x10000400, 4) | — | — |
| stmt_42 | StmtNode | load | 0x735f30 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x735f30 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x735f30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x735f3c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x735f3c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 4) (unique, 0x10000404, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x735f3c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x735f3c | 27 |
| expr_55 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x735f3c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x735f40 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x735f48 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000400, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x735f48 | 31 |
| expr_63 | ExprNode | None (ram, 0x735f84, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x735f4c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x735f4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x735f4c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x735f50 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x735f50 | 36 |
| expr_73 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x735f54 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735f54 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x735f58 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x735f58 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x735f5c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x735f60 | 42 |
| expr_85 | ExprNode | None (ram, 0x735f84, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x735f64 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x735f64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x735f64 | 45 |
| expr_91 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x735f64 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x735f64 | 47 |
| expr_95 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x735f68 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_98 | StmtNode | load | 0x735f68 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x735f68 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x735f68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000167, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x735f68 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x735f68 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735f68 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735f68 | 55 |
| expr_111 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x735f6c | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x735f6c | 57 |
| expr_115 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x735f6c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x735f6c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x735f74 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x735f74 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x735f7c | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_126 | StmtNode | assignment | 0x735f7c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | load | 0x735f84 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x735f84 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x735f84 | 66 |
| expr_133 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x735f84 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | load | 0x735f88 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x735f88 | 69 |
| expr_139 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x735f8c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x735f8c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x735f90 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x735f90 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x735f94 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x735f98 | 75 |
| expr_151 | ExprNode | None (ram, 0x735fb0, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x735f9c | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x735f9c | 77 |
| expr_155 | ExprNode | (unique, 0x100001df, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x735f9c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001df, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x735fa0 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x735fa0 | 80 |
| expr_161 | ExprNode | None (ram, 0x7360ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x735fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | load | 0x735fa4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x735fa4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x735fa4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x735fa4 | 85 |
| expr_171 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x735fa8 | 86 |
| expr_173 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x735fa8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x735fac | 88 |
| expr_177 | ExprNode | None (ram, 0x736014, 1) | — | — |
| stmt_178 | StmtNode | load | 0x735fb0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x735fb0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x735fb4 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009e, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x735fb4 | 92 |
| expr_185 | ExprNode | None (ram, 0x736028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x735fb4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x735fb4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x1000009d, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | load | 0x735fb8 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x735fb8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_194 | StmtNode | load | 0x735fbc | 97 |
| expr_195 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x735fbc | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x735fbc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_200 | StmtNode | load | 0x735fc0 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x735fc0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000217, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x735fc4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x735fc8 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x735fcc | 104 |
| expr_209 | ExprNode | None (ram, 0x7360bc, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x735fd0 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a0, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x735fd0 | 106 |
| expr_213 | ExprNode | None (ram, 0x735fec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x735fd0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x735fd0 | 108 |
| expr_217 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x1000009f, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x735fd8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x735fdc | 110 |
| expr_221 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a5, 1), (const, 0x40, 1) | — | — |
| stmt_222 | StmtNode | store | 0x735fe0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x735fe0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x735fe0 | 113 |
| expr_227 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x735fe0 | 114 |
| expr_229 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_230 | StmtNode | store | 0x735fe0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x735fe4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x735fe4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x735fe4 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x735fe4 | 119 |
| expr_239 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_240 | StmtNode | store | 0x735fe4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | store | 0x735fe8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x735fe8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x735fe8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x735fec | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | call | 0x735ff4 | 125 |
| expr_251 | ExprNode | None (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x735ff4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_254 | StmtNode | call | 0x735ffc | 127 |
| expr_255 | ExprNode | None (ram, 0x7357a0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x735ffc | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_258 | StmtNode | load | 0x736000 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x736000 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | load | 0x736004 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x736004 | 132 |
| expr_265 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x736004 | 133 |
| expr_267 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x736004 | 134 |
| expr_269 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x736008 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_272 | StmtNode | store | 0x73600c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x73600c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73600c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | load | 0x736010 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x736010 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x736014 | 141 |
| expr_283 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x736014 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | call | 0x736024 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_288 | StmtNode | return | 0x736024 | 144 |
| expr_289 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x736024 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x736024 | 146 |
| expr_293 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x736024 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x736024 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x736024 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (unique, 0x10000408, 8) | — | — |
| stmt_300 | StmtNode | load | 0x736028 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x736028 | 151 |
| expr_303 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x736028 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | load | 0x73602c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000267, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73602c | 154 |
| expr_309 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x736030 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x736030 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | call | 0x736034 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x736034 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x736038 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x73603c | 160 |
| expr_321 | ExprNode | None (ram, 0x736050, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x736040 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x736044 | 162 |
| expr_325 | ExprNode | None (ram, 0x7360dc, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x736048 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x73604c | 164 |
| expr_329 | ExprNode | None (ram, 0x7360ac, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | load | 0x736050 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x736050 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_334 | StmtNode | load | 0x736054 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x736054 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x736058 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | store | 0x73605c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x73605c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x73605c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x736060 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x736060 | 174 |
| expr_349 | ExprNode | (unique, 0x10000287, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x736068 | 175 |
| expr_351 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x736068 | 176 |
| expr_353 | ExprNode | None (ram, 0x736078, 1), (unique, 0x2200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x73606c | 177 |
| expr_355 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | load | 0x736070 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x736070 | 179 |
| expr_359 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x736070 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_362 | StmtNode | store | 0x736074 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x736074 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x186, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x736074 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_368 | StmtNode | load | 0x736078 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x736078 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x736078 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x736078 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73607c | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x73607c | 189 |
| expr_379 | ExprNode | None (ram, 0x7360f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x73607c | 190 |
| expr_381 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73607c | 191 |
| expr_383 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a1, 1), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | load | 0x736080 | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x736080 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_388 | StmtNode | load | 0x736084 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002cf, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x736084 | 195 |
| expr_391 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x736088 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x73608c | 197 |
| expr_395 | ExprNode | None (ram, 0x736150, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x736090 | 198 |
| expr_397 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x736098 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7360a0 | 200 |
| expr_401 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7360a0 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7360a0 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 4) (const, 0x384, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7360a4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000394, 1) (unique, 0x100003a6, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x7360a4 | 204 |
| expr_409 | ExprNode | None (ram, 0x7360f8, 1), (unique, 0x10000394, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7360a4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a7, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7360a4 | 206 |
| expr_413 | ExprNode | (unique, 0x100003a6, 1) (unique, 0x100003a7, 1), (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7360a4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000395, 4) (register, 0x4040, 4), (register, 0x4050, 4), (regist... | — | — |
| stmt_416 | StmtNode | assignment | 0x7360a4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000399, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_418 | StmtNode | assignment | 0x7360a4 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4... | — | — |
| stmt_420 | StmtNode | assignment | 0x7360ac | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7360b0 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7360b0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7360b0 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | return | 0x7360b8 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7360b8 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7360b8 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_434 | StmtNode | return | 0x7360b8 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7360b8 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | return | 0x7360b8 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | load | 0x7360bc | 220 |
| expr_441 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7360bc | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_444 | StmtNode | store | 0x7360c0 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7360c0 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7360c0 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_450 | StmtNode | load | 0x7360c8 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7360c8 | 226 |
| expr_453 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7360c8 | 227 |
| expr_455 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7360c8 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ff, 8), (unique, 0x1000030f, 8), (const,... | — | — |
| stmt_458 | StmtNode | store | 0x7360cc | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735eec | (unique, 0x10000400, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000400, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x735efc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x735efc | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 3 | 0x735efc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x735f04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x735f04 | if ((unique, 0x31500, 1)) goto (ram, 0x735f84, 1) |  | (ram, 0x735f84, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x735f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x735f08 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 8 | 0x735f08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cf, 8), (const, 0x9, 8) | inferred |
| 9 | 0x735f0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x735f0c | if ((unique, 0x31500, 1)) goto (ram, 0x735f2c, 1) |  | (ram, 0x735f2c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x735f1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x735f1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x735f1c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 14 | 0x735f1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8), (const, 0x9, 8) | inferred |
| 15 | 0x735f24 | *((unique, 0x10000107, 8)) = (unique, 0x10000400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (unique, 0x10000400, 4) | exact |
| 16 | 0x735f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x735f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 18 | 0x735f24 | (unique, 0x10000107, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x735f28 | branch((ram, 0x735f3c, 1)) |  | (ram, 0x735f3c, 1) | inferred |
| 20 | 0x735f28 | (unique, 0x10000404, 4) = copy((unique, 0x10000400, 4)) | (unique, 0x10000404, 4) | (unique, 0x10000400, 4) | inferred |
| 21 | 0x735f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 22 | 0x735f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 23 | 0x735f30 | (unique, 0x10000117, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x735f3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x735f3c | (unique, 0x1000005a, 4) = phi((unique, 0x10000404, 4), (unique, 0x48f00, 4)) | (unique, 0x1000005a, 4) | (unique, 0x10000404, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x735f3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x735f3c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 28 | 0x735f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 29 | 0x735f40 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000005a, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000005a, 4) | exact |
| 30 | 0x735f48 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000400, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000400, 4) | inferred |
| 31 | 0x735f48 | if ((unique, 0x1d00, 1)) goto (ram, 0x735f84, 1) |  | (ram, 0x735f84, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x735f4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x735f4c | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x735f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8), (const, 0x10, 8) | inferred |
| 35 | 0x735f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 36 | 0x735f50 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x735f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x735f54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x735f58 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 40 | 0x735f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 41 | 0x735f5c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 42 | 0x735f60 | if ((register, 0x108, 1)) goto (ram, 0x735f84, 1) |  | (ram, 0x735f84, 1), (register, 0x108, 1) | inferred |
| 43 | 0x735f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 44 | 0x735f64 | (unique, 0x10000157, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x735f64 | (unique, 0x10000364, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 46 | 0x735f64 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 47 | 0x735f64 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x735f68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 49 | 0x735f68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x735f68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x735f68 | (unique, 0x10000167, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x735f68 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 53 | 0x735f68 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x735f68 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 55 | 0x735f68 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 56 | 0x735f6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x735f6c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x735f6c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 59 | 0x735f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 60 | 0x735f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x735f74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 62 | 0x735f7c | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 63 | 0x735f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 64 | 0x735f84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x735f84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x735f84 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x735f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x10, 8) | inferred |
| 68 | 0x735f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 69 | 0x735f88 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x735f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x735f8c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x735f90 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 73 | 0x735f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 74 | 0x735f94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 75 | 0x735f98 | if ((register, 0x108, 1)) goto (ram, 0x735fb0, 1) |  | (ram, 0x735fb0, 1), (register, 0x108, 1) | inferred |
| 76 | 0x735f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x735f9c | (unique, 0x100001df, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001df, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 78 | 0x735f9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001df, 8), (const, 0x1, 8) | inferred |
| 79 | 0x735fa0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 1) | inferred |
| 80 | 0x735fa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7360ac, 1) |  | (ram, 0x7360ac, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x735fa0 | (unique, 0x1000009c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000009c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x735fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 83 | 0x735fa4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x735fa4 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 85 | 0x735fa4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x735fa8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x735fa8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 88 | 0x735fac | branch((ram, 0x736014, 1)) |  | (ram, 0x736014, 1) | inferred |
| 89 | 0x735fb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x735fb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 91 | 0x735fb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009e, 1), (const, 0x0, 1) | inferred |
| 92 | 0x735fb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x736028, 1) |  | (ram, 0x736028, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x735fb4 | (unique, 0x1000009d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000009d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 94 | 0x735fb4 | (unique, 0x1000009e, 1) = int_and((unique, 0x1000009d, 1), (const, 0x1, 1)) | (unique, 0x1000009e, 1) | (unique, 0x1000009d, 1), (const, 0x1, 1) | inferred |
| 95 | 0x735fb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x735fb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 97 | 0x735fbc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x735fbc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x735fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 100 | 0x735fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 101 | 0x735fc0 | (unique, 0x10000217, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x735fc4 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 103 | 0x735fc8 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x735fcc | if ((register, 0x108, 1)) goto (ram, 0x7360bc, 1) |  | (ram, 0x7360bc, 1), (register, 0x108, 1) | inferred |
| 105 | 0x735fd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a0, 1), (const, 0x0, 1) | inferred |
| 106 | 0x735fd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x735fec, 1) |  | (ram, 0x735fec, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x735fd0 | (unique, 0x1000009f, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 108 | 0x735fd0 | (unique, 0x100000a0, 1) = int_and((unique, 0x1000009f, 1), (const, 0x1, 1)) | (unique, 0x100000a0, 1) | (unique, 0x1000009f, 1), (const, 0x1, 1) | inferred |
| 109 | 0x735fd8 | (unique, 0x100000a5, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x100000a5, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 110 | 0x735fdc | (unique, 0x74700, 1) = int_or((unique, 0x100000a5, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x100000a5, 1), (const, 0x40, 1) | inferred |
| 111 | 0x735fe0 | *((unique, 0x100003e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e0, 8), (const, 0x0, 4) | exact |
| 112 | 0x735fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 113 | 0x735fe0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 114 | 0x735fe0 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 115 | 0x735fe0 | *((unique, 0x100003e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (const, 0x0, 4) | exact |
| 116 | 0x735fe4 | *((unique, 0x100003f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x0, 4) | exact |
| 117 | 0x735fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 118 | 0x735fe4 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 119 | 0x735fe4 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 120 | 0x735fe4 | *((unique, 0x100003f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 4) | exact |
| 121 | 0x735fe8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 122 | 0x735fe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 123 | 0x735fe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 124 | 0x735fec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x735ff4 | (ram, 0x7351bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 126 | 0x735ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 127 | 0x735ffc | (ram, 0x7357a0, 8)((register, 0x4000, 8)) |  | (ram, 0x7357a0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x735ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 129 | 0x736000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x736000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 131 | 0x736004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 132 | 0x736004 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x736004 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 134 | 0x736004 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 135 | 0x736008 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 136 | 0x73600c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 137 | 0x73600c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 138 | 0x73600c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 139 | 0x736010 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x736010 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 141 | 0x736014 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 142 | 0x736014 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x736024 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 144 | 0x736024 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 145 | 0x736024 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x736024 | (unique, 0x10000408, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000408, 8) | (register, 0x4000, 4) | inferred |
| 147 | 0x736024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 148 | 0x736024 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 149 | 0x736024 | (register, 0x4000, 8) = cast((unique, 0x10000408, 8)) | (register, 0x4000, 8) | (unique, 0x10000408, 8) | inferred |
| 150 | 0x736028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x736028 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x736028 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 153 | 0x73602c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 154 | 0x73602c | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x736030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x736030 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 157 | 0x736034 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 158 | 0x736034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 159 | 0x736038 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 160 | 0x73603c | if ((register, 0x108, 1)) goto (ram, 0x736050, 1) |  | (ram, 0x736050, 1), (register, 0x108, 1) | inferred |
| 161 | 0x736040 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 162 | 0x736044 | if ((register, 0x108, 1)) goto (ram, 0x7360dc, 1) |  | (ram, 0x7360dc, 1), (register, 0x108, 1) | inferred |
| 163 | 0x736048 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 164 | 0x73604c | if ((register, 0x108, 1)) goto (ram, 0x7360ac, 1) |  | (ram, 0x7360ac, 1), (register, 0x108, 1) | inferred |
| 165 | 0x736050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x736050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 167 | 0x736054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x736054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 169 | 0x736058 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 170 | 0x73605c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 171 | 0x73605c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 172 | 0x73605c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 173 | 0x736060 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 174 | 0x736060 | (unique, 0x10000287, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 175 | 0x736068 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 176 | 0x736068 | if ((unique, 0x2200, 1)) goto (ram, 0x736078, 1) |  | (ram, 0x736078, 1), (unique, 0x2200, 1) | inferred |
| 177 | 0x73606c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 178 | 0x736070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x736070 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000029f, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 180 | 0x736070 | (unique, 0xc000, 8) = ptradd((unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 181 | 0x736074 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x736074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 183 | 0x736074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 184 | 0x736078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x736078 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 186 | 0x736078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 187 | 0x736078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 188 | 0x73607c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 189 | 0x73607c | if ((unique, 0x30c00, 1)) goto (ram, 0x7360f0, 1) |  | (ram, 0x7360f0, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x73607c | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 191 | 0x73607c | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 192 | 0x736080 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x736080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 194 | 0x736084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002cf, 8) | exact |
| 195 | 0x736084 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 196 | 0x736088 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 197 | 0x73608c | if ((register, 0x108, 1)) goto (ram, 0x736150, 1) |  | (ram, 0x736150, 1), (register, 0x108, 1) | inferred |
| 198 | 0x736090 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 199 | 0x736098 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 200 | 0x7360a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7360a0 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 202 | 0x7360a0 | (register, 0x4050, 4) = copy((const, 0x384, 4)) | (register, 0x4050, 4) | (const, 0x384, 4) | inferred |
| 203 | 0x7360a4 | (unique, 0x10000394, 1) = int_equal((unique, 0x100003a6, 1), (const, 0x0, 1)) | (unique, 0x10000394, 1) | (unique, 0x100003a6, 1), (const, 0x0, 1) | inferred |
| 204 | 0x7360a4 | if ((unique, 0x10000394, 1)) goto (ram, 0x7360f8, 1) |  | (ram, 0x7360f8, 1), (unique, 0x10000394, 1) | inferred |
| 205 | 0x7360a4 | (unique, 0x100003a7, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100003a7, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 206 | 0x7360a4 | (unique, 0x100003a6, 1) = int_and((unique, 0x100003a7, 1), (const, 0x1, 1)) | (unique, 0x100003a6, 1) | (unique, 0x100003a7, 1), (const, 0x1, 1) | inferred |
| 207 | 0x7360a4 | (unique, 0x10000395, 4) = phi((register, 0x4040, 4), (register, 0x4050, 4), (register, 0x4040, 4), (register, 0x4058, 4)) | (unique, 0x10000395, 4) | (register, 0x4040, 4), (register, 0x4050, 4), (register, 0x4040, 4)... | inferred |
| 208 | 0x7360a4 | (unique, 0x10000399, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000399, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 209 | 0x7360a4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (... | inferred |
| 210 | 0x7360ac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x7360b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 212 | 0x7360b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x7360b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x7360b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x7360b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 216 | 0x7360b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 217 | 0x7360b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x7360b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 219 | 0x7360b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x7360bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x7360bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 222 | 0x7360c0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 223 | 0x7360c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 224 | 0x7360c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 225 | 0x7360c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x7360c8 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100002ff, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7360c8 | (unique, 0x1000030f, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x1000030f, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 228 | 0x7360c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002ff, 8), (unique, 0x1000030f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (unique, 0x1000030f, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7360cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 230 | 0x7360cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 231 | 0x7360cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 232 | 0x7360d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000091, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000091, 1), (const, 0x0, 1) | inferred |
| 233 | 0x7360d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x736118, 1) |  | (ram, 0x736118, 1), (unique, 0x30c00, 1) | inferred |
| 234 | 0x7360d0 | (unique, 0x10000090, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000090, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 235 | 0x7360d0 | (unique, 0x10000091, 1) = int_and((unique, 0x10000090, 1), (const, 0x1, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000090, 1), (const, 0x1, 1) | inferred |
| 236 | 0x7360d4 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 237 | 0x7360d8 | branch((ram, 0x73612c, 1)) |  | (ram, 0x73612c, 1) | inferred |
| 238 | 0x7360dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x7360dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 240 | 0x7360e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x7360e0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 242 | 0x7360e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 243 | 0x7360e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 244 | 0x7360e8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 245 | 0x7360e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 246 | 0x7360e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 247 | 0x7360ec | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a4, 1), (const, 0x0, 1) | inferred |
| 248 | 0x7360ec | if ((unique, 0x30c00, 1)) goto (ram, 0x736140, 1) |  | (ram, 0x736140, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x7360ec | (unique, 0x100000a3, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a3, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 250 | 0x7360ec | (unique, 0x100000a4, 1) = int_and((unique, 0x100000a3, 1), (const, 0x1, 1)) | (unique, 0x100000a4, 1) | (unique, 0x100000a3, 1), (const, 0x1, 1) | inferred |
| 251 | 0x7360f0 | (register, 0x4040, 4) = copy((const, 0x384, 4)) | (register, 0x4040, 4) | (const, 0x384, 4) | inferred |
| 252 | 0x7360f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 253 | 0x7360f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 254 | 0x7360f4 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 255 | 0x7360f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 256 | 0x7360f4 | (unique, 0x1000039d, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000039d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 257 | 0x7360f4 | if ((unique, 0x1000039d, 1)) goto (ram, 0x73610c, 1) |  | (ram, 0x73610c, 1), (unique, 0x1000039d, 1) | inferred |
| 258 | 0x7360f4 | (unique, 0x1000039e, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x1000039e, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 259 | 0x7360f4 | (unique, 0x100003a2, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100003a2, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x7360f4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 261 | 0x7360f8 | (register, 0x4040, 4) = phi((unique, 0x10000395, 4), (unique, 0x1000039e, 4)) | (register, 0x4040, 4) | (unique, 0x10000395, 4), (unique, 0x1000039e, 4) | inferred |
| 262 | 0x7360f8 | (ram, 0xcdc558, 4) = phi((unique, 0x10000399, 4), (unique, 0x100003a2, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000399, 4), (unique, 0x100003a2, 4) | inferred |
| 263 | 0x736104 | (register, 0x4000, 4) = (ram, 0x7358c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4040, 4)) | (register, 0x4000, 4) | (ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 264 | 0x736104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 265 | 0x736124 | (register, 0x4000, 4) = (ram, 0x7358c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x384, 4)) | (register, 0x4000, 4) | (ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 266 | 0x736124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 267 | 0x736130 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000039e, 4), (unique, 0x10000395, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 268 | 0x736130 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100003a2, 4), (unique, 0x10000399, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique... | inferred |
| 269 | 0x73613c | (register, 0x4000, 8) = (ram, 0x735b90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x735b90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 270 | 0x73613c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x73613c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 272 | 0x73613c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 273 | 0x736140 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x736140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 275 | 0x736144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 276 | 0x736144 | (unique, 0x10000347, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 277 | 0x736148 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 278 | 0x73614c | if ((register, 0x108, 1)) goto (ram, 0x73615c, 1) |  | (ram, 0x73615c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x736150 | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 280 | 0x736150 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 281 | 0x736150 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 282 | 0x73615c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 283 | 0x736164 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 284 | 0x73616c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 285 | 0x73616c | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 286 | 0x73616c | (register, 0x4058, 4) = copy((const, 0x384, 4)) | (register, 0x4058, 4) | (const, 0x384, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x735eec\n0x735f04"]
    BB1["Block 1\n0x735f08\n0x735f0c"]
    BB2["Block 2\n0x735f2c\n0x735f38"]
    BB3["Block 3\n0x735f10\n0x735f28"]
    BB4["Block 4\n0x735f3c\n0x735f48"]
    BB5["Block 5\n0x735f4c\n0x735f60"]
    BB6["Block 6\n0x735f64\n0x7360b8"]
    BB7["Block 7\n0x735f84\n0x735f98"]
    BB8["Block 8\n0x735f9c\n0x735fa0"]
    BB9["Block 9\n0x7360ac\n0x7360b8"]
    BB10["Block 10\n0x735fa4\n0x735fac"]
    BB11["Block 11\n0x735fb0\n0x735fb4"]
    BB12["Block 12\n0x735fb8\n0x735fcc"]
    BB13["Block 13\n0x735fd0\n0x735fd0"]
    BB14["Block 14\n0x735fd4\n0x735fe8"]
    BB15["Block 15\n0x735fec\n0x736010"]
    BB16["Block 16\n0x736014\n0x736024"]
    BB17["Block 17\n0x7360bc\n0x7360d0"]
    BB18["Block 18\n0x736118\n0x736128"]
    BB19["Block 19\n0x7360d4\n0x7360d8"]
    BB20["Block 20\n0x736028\n0x73603c"]
    BB21["Block 21\n0x736040\n0x736044"]
    BB22["Block 22\n0x736048\n0x73604c"]
    BB23["Block 23\n0x7360ac\n0x7360b8"]
    BB24["Block 24\n0x736050\n0x736068"]
    BB25["Block 25\n0x73606c\n0x736074"]
    BB26["Block 26\n0x736078\n0x73607c"]
    BB27["Block 27\n0x736080\n0x73608c"]
    BB28["Block 28\n0x736090\n0x7360a0"]
    BB29["Block 29\n0x7360a0\n0x7360a0"]
    BB30["Block 30\n0x7360dc\n0x7360ec"]
    BB31["Block 31\n0x7360f0\n0x7360f4"]
    BB32["Block 32\n0x736140\n0x73614c"]
    BB33["Block 33\n0x736150\n0x736154"]
    BB34["Block 34\n0x7360f4\n0x7360f4"]
    BB35["Block 35\n0x73615c\n0x73616c"]
    BB36["Block 36\n0x73616c\n0x73616c"]
    BB37["Block 37\n0x7360a4\n0x7360a4"]
    BB38["Block 38\n0x7360f8\n0x736108"]
    BB39["Block 39\n0x736130\n0x73613c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB23
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB39
    BB19 -->|"fallthrough"| BB39
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735eec | 0x735f04 | 0 | 2 |
| 1 | 0x735f08 | 0x735f0c | 1 | 2 |
| 2 | 0x735f2c | 0x735f38 | 1 | 1 |
| 3 | 0x735f10 | 0x735f28 | 1 | 1 |
| 4 | 0x735f3c | 0x735f48 | 2 | 2 |
| 5 | 0x735f4c | 0x735f60 | 1 | 2 |
| 6 | 0x735f64 | 0x7360b8 | 1 | 0 |
| 7 | 0x735f84 | 0x735f98 | 3 | 2 |
| 8 | 0x735f9c | 0x735fa0 | 1 | 2 |
| 9 | 0x7360ac | 0x7360b8 | 1 | 0 |
| 10 | 0x735fa4 | 0x735fac | 1 | 1 |
| 11 | 0x735fb0 | 0x735fb4 | 1 | 2 |
| 12 | 0x735fb8 | 0x735fcc | 1 | 2 |
| 13 | 0x735fd0 | 0x735fd0 | 1 | 2 |
| 14 | 0x735fd4 | 0x735fe8 | 1 | 1 |
| 15 | 0x735fec | 0x736010 | 2 | 1 |
| 16 | 0x736014 | 0x736024 | 2 | 0 |
| 17 | 0x7360bc | 0x7360d0 | 1 | 2 |
| 18 | 0x736118 | 0x736128 | 1 | 1 |
| 19 | 0x7360d4 | 0x7360d8 | 1 | 1 |
| 20 | 0x736028 | 0x73603c | 1 | 2 |
| 21 | 0x736040 | 0x736044 | 1 | 2 |
| 22 | 0x736048 | 0x73604c | 1 | 2 |
| 23 | 0x7360ac | 0x7360b8 | 1 | 0 |
| 24 | 0x736050 | 0x736068 | 2 | 2 |
| 25 | 0x73606c | 0x736074 | 1 | 1 |
| 26 | 0x736078 | 0x73607c | 2 | 2 |
| 27 | 0x736080 | 0x73608c | 1 | 2 |
| 28 | 0x736090 | 0x7360a0 | 1 | 2 |
| 29 | 0x7360a0 | 0x7360a0 | 1 | 1 |
| 30 | 0x7360dc | 0x7360ec | 1 | 2 |
| 31 | 0x7360f0 | 0x7360f4 | 2 | 1 |
| 32 | 0x736140 | 0x73614c | 1 | 2 |
| 33 | 0x736150 | 0x736154 | 2 | 1 |
| 34 | 0x7360f4 | 0x7360f4 | 2 | 2 |
| 35 | 0x73615c | 0x73616c | 1 | 2 |
| 36 | 0x73616c | 0x73616c | 1 | 1 |
| 37 | 0x7360a4 | 0x7360a4 | 4 | 2 |
| 38 | 0x7360f8 | 0x736108 | 2 | 1 |
| 39 | 0x736130 | 0x73613c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x735eec\n0x735f07"]
    BB1["Block 1\n0x735f08\n0x735f0f"]
    BB2["Block 2\n0x735f10\n0x735f2b"]
    BB3["Block 3\n0x735f2c\n0x735f3b"]
    BB4["Block 4\n0x735f3c\n0x735f4b"]
    BB5["Block 5\n0x735f4c\n0x735f63"]
    BB6["Block 6\n0x735f64\n0x735f83"]
    BB7["Block 7\n0x735f84\n0x735f9b"]
    BB8["Block 8\n0x735f9c\n0x735fa3"]
    BB9["Block 9\n0x735fa4\n0x735faf"]
    BB10["Block 10\n0x735fb0\n0x735fb7"]
    BB11["Block 11\n0x735fb8\n0x735fcf"]
    BB12["Block 12\n0x735fd0\n0x735fd3"]
    BB13["Block 13\n0x735fd4\n0x735feb"]
    BB14["Block 14\n0x735fec\n0x736013"]
    BB15["Block 15\n0x736014\n0x736027"]
    BB16["Block 16\n0x736028\n0x73603f"]
    BB17["Block 17\n0x736040\n0x736047"]
    BB18["Block 18\n0x736048\n0x73604f"]
    BB19["Block 19\n0x736050\n0x73606b"]
    BB20["Block 20\n0x73606c\n0x736077"]
    BB21["Block 21\n0x736078\n0x73607f"]
    BB22["Block 22\n0x736080\n0x73608f"]
    BB23["Block 23\n0x736090\n0x7360a7"]
    BB24["Block 24\n0x7360a8\n0x7360ab"]
    BB25["Block 25\n0x7360ac\n0x7360bb"]
    BB26["Block 26\n0x7360bc\n0x7360d3"]
    BB27["Block 27\n0x7360d4\n0x7360db"]
    BB28["Block 28\n0x7360dc\n0x7360ef"]
    BB29["Block 29\n0x7360f0\n0x7360f7"]
    BB30["Block 30\n0x7360f8\n0x73610b"]
    BB31["Block 31\n0x73610c\n0x736117"]
    BB32["Block 32\n0x736118\n0x73612b"]
    BB33["Block 33\n0x73612c\n0x73612f"]
    BB34["Block 34\n0x736130\n0x73613f"]
    BB35["Block 35\n0x736140\n0x73614f"]
    BB36["Block 36\n0x736150\n0x736157"]
    BB37["Block 37\n0x736158\n0x73615b"]
    BB38["Block 38\n0x73615c\n0x736173"]
    BB39["Block 39\n0x736174\n0x736177"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB30
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB31
    BB38 -->|"CONDITIONAL JUMP"| BB30
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735eec | 0x735f07 | 7 |
| 1 | 0x735f08 | 0x735f0f | 2 |
| 2 | 0x735f10 | 0x735f2b | 7 |
| 3 | 0x735f2c | 0x735f3b | 4 |
| 4 | 0x735f3c | 0x735f4b | 4 |
| 5 | 0x735f4c | 0x735f63 | 6 |
| 6 | 0x735f64 | 0x735f83 | 8 |
| 7 | 0x735f84 | 0x735f9b | 6 |
| 8 | 0x735f9c | 0x735fa3 | 2 |
| 9 | 0x735fa4 | 0x735faf | 3 |
| 10 | 0x735fb0 | 0x735fb7 | 2 |
| 11 | 0x735fb8 | 0x735fcf | 6 |
| 12 | 0x735fd0 | 0x735fd3 | 1 |
| 13 | 0x735fd4 | 0x735feb | 6 |
| 14 | 0x735fec | 0x736013 | 10 |
| 15 | 0x736014 | 0x736027 | 5 |
| 16 | 0x736028 | 0x73603f | 6 |
| 17 | 0x736040 | 0x736047 | 2 |
| 18 | 0x736048 | 0x73604f | 2 |
| 19 | 0x736050 | 0x73606b | 7 |
| 20 | 0x73606c | 0x736077 | 3 |
| 21 | 0x736078 | 0x73607f | 2 |
| 22 | 0x736080 | 0x73608f | 4 |
| 23 | 0x736090 | 0x7360a7 | 6 |
| 24 | 0x7360a8 | 0x7360ab | 1 |
| 25 | 0x7360ac | 0x7360bb | 4 |
| 26 | 0x7360bc | 0x7360d3 | 6 |
| 27 | 0x7360d4 | 0x7360db | 2 |
| 28 | 0x7360dc | 0x7360ef | 5 |
| 29 | 0x7360f0 | 0x7360f7 | 2 |
| 30 | 0x7360f8 | 0x73610b | 5 |
| 31 | 0x73610c | 0x736117 | 3 |
| 32 | 0x736118 | 0x73612b | 5 |
| 33 | 0x73612c | 0x73612f | 1 |
| 34 | 0x736130 | 0x73613f | 4 |
| 35 | 0x736140 | 0x73614f | 4 |
| 36 | 0x736150 | 0x736157 | 2 |
| 37 | 0x736158 | 0x73615b | 1 |
| 38 | 0x73615c | 0x736173 | 6 |
| 39 | 0x736174 | 0x736177 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 7 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 11 | 20 |
| 20 | 21 |
| 21 | 22 |
| 7 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 21 | 30 |
| 20 | 31 |
| 30 | 32 |
| 20 | 33 |
| 20 | 34 |
| 32 | 35 |
| 35 | 36 |
| 20 | 37 |
| 20 | 38 |
| 11 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003e0, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| global_write | addr: (unique, 0x100003f0, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7351bc, 8) |
| call_arg | callee: (ram, 0x7357a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7358c8, 8) |
| call_arg | callee: (ram, 0x7358c8, 8) |
| call_arg | callee: (ram, 0x735b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateNextSubTask
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ComputePathNodes_callee["ComputePathNodes"]
    CreateNextSubTask -->|"call"| ComputePathNodes_callee
    ComputeRoute_callee["ComputeRoute"]
    CreateNextSubTask -->|"call"| ComputeRoute_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CalcGoToTaskType_callee["CalcGoToTaskType"]
    CreateNextSubTask -->|"call"| CalcGoToTaskType_callee
    CalcGoToTaskType_callee["CalcGoToTaskType"]
    CreateNextSubTask -->|"call"| CalcGoToTaskType_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73de94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x735f58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x735f7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x735f90` | Yes | No |  |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` | `0x735ff4` | No | No |  |
| `ComputeRoute` | `CTaskComplexFollowNodeRoute` | `0x7357a0` | `0x735ffc` | No | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x736024` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x736034` | Yes | No |  |
| `CalcGoToTaskType` | `CTaskComplexFollowNodeRoute` | `0x7358c8` | `0x736104` | No | No |  |
| `CalcGoToTaskType` | `CTaskComplexFollowNodeRoute` | `0x7358c8` | `0x736124` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` | `0x73613c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a48` | — | — | INDIRECTION | No | Yes |
| `0x8fa640` | — | — | DATA | No | Yes |
| `0x73dea8` | CTaskComplexFollowNodeRouteShooting::CreateNextSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9392f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
