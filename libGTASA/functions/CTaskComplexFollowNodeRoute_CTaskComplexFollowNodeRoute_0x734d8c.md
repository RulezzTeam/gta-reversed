# Function: `CTaskComplexFollowNodeRoute`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734d8c` |
| **Signature** | `void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x734d8c` .. `0x734ec3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2044
DWARF DIE: fbd984
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734d8c
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool bUseBlending)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * CALLEE: operator_new @ 0x31f290 | CNodeRoute
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CNodeRoute * | CNodeRoute
 */

/* TaskGoTo.cpp:2044
   DWARF DIE: fbd984
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFollowNodeRoute(CTaskComplexFollowNodeRoute * this,
   int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float
   fFollowNodeThresholdHeightChange, bool bKeepNodesHeadingAwayFromTarget, int iTime, bool
   bUseBlending) */

void __thiscall
CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
          (CTaskComplexFollowNodeRoute *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          float fSlowDownDistance,float fFollowNodeThresholdHeightChange,
          bool bKeepNodesHeadingAwayFromTarget,int iTime,bool bUseBlending)

{
  byte bVar1;
  RwReal RVar2;
  RwReal RVar3;
  CPointRoute *pCVar4;
  CNodeRoute *pCVar5;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar1 = this->field_0x60;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowNodeRoute_009392a8;
  bVar1 = bKeepNodesHeadingAwayFromTarget | bUseBlending << 3 | bVar1 & 0xf6;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  this->m_iMoveState = iMoveState;
  this->m_fTargetRadius = fTargetRadius;
  this->m_fSlowDownDistance = fSlowDownDistance;
  this->m_fFollowNodeThresholdHeightChange = fFollowNodeThresholdHeightChange;
  (this->m_startNode).Region = 0xffff;
  (this->m_CurrentNode).Region = 0xffff;
  this->m_iProgress = 0;
  this->m_iTime = iTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_vTarget).super_RwV3d.x = RVar2;
  (this->m_vTarget).super_RwV3d.y = RVar3;
  this->field_0x60 = bVar1;
  if (bUseBlending) {
    this->m_SpeedDecreaseAmt = 0.0;
    this->m_SpeedIncreaseAmt = 0.0;
    this->field_0x60 = bVar1 & 0x9f;
    this->m_SpeedDecreaseDistance = 0.0;
    this->m_SpeedIncreaseDistance = 0.0;
  }
  pCVar4 = CPointRoute::operator_new(100);
  pCVar4->m_iRouteSize = 0;
  this->m_pPointRoute = pCVar4;
  pCVar5 = CNodeRoute::operator_new(0x24);
                    /* Begin: inline void CNodeRoute(CNodeRoute * this) */
  pCVar5->m_iRouteSize = 0;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  pCVar5->m_routePoints[0].Region = 0xffff;
  pCVar5->m_routePoints[1].Region = 0xffff;
  pCVar5->m_routePoints[2].Region = 0xffff;
  pCVar5->m_routePoints[3].Region = 0xffff;
  pCVar5->m_routePoints[4].Region = 0xffff;
  pCVar5->m_routePoints[5].Region = 0xffff;
  pCVar5->m_routePoints[6].Region = 0xffff;
  pCVar5->m_routePoints[7].Region = 0xffff;
  this->m_pNodeRoute = pCVar5;
  (this->m_CurrentNode).Region = 0xffff;
  this->m_startNode = EmptyNodeAddress;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734dd4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000333, 8)` | Direct function call |
| 1 | `0x734dd4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x734dd4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x734de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x734de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x734df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000033b, 8)` | Store value to memory address |
| 6 | `0x734df0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x734df0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x9392a8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x734df0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x734df0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x734df0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x734df0` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 12 | `0x734df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x734df4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x734df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x734df8` | **INT_OR** | `(unique, 0x28400, 1)` | `(register, 0x4018, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 16 | `0x734df8` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x3, 1)` | Left bit shift |
| 17 | `0x734dfc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf6, 1)` | Bitwise AND |
| 18 | `0x734e00` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x28400, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 19 | `0x734e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x734e04` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x734e04` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x734e04` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x734e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x734e08` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x734e08` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x734e08` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x734e08` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x734e08` | **LOAD** | `(unique, 0x100002db, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 29 | `0x734e08` | **LOAD** | `(unique, 0x100002df, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 30 | `0x734e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 31 | `0x734e10` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x734e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x734e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x734e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x734e14` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x734e14` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x734e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x734e14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x734e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 40 | `0x734e18` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x734e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x734e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xffff, 2)` | Store value to memory address |
| 43 | `0x734e1c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x734e1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x734e1c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x734e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x734e20` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x734e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x734e20` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x734e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x734e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 52 | `0x734e24` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x734e24` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x734e24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x734e24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x734e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x734e28` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x734e28` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x734e28` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x734e28` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x734e28` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x734e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x734e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x734e2c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x734e2c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x734e2c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x734e2c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x734e2c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x734e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x734e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100002db, 4)` | Store value to memory address |
| 71 | `0x734e30` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x734e30` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x734e30` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x734e30` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x734e30` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x734e30` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x734e30` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x734e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002df, 4)` | Store value to memory address |
| 79 | `0x734e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 80 | `0x734e34` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x734e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x734e38` | **CBRANCH** | `` | `(ram, 0x734e50, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 83 | `0x734e40` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 84 | `0x734e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x734e44` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x734e44` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x734e44` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x734e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x734e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 90 | `0x734e48` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x734e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x734e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x734e4c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x734e4c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x734e4c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x734e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x734e50` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x734e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 99 | `0x734e54` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x734e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x734e58` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x734e58` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x734e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x734e5c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x734e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x734e64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f290, 8), (const, 0x24, 8)` | Direct function call |
| 107 | `0x734e64` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x734e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x734e68` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x734e68` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x734e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 112 | `0x734e6c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x734e6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x734e6c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x734e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0xffff, 2)` | Store value to memory address |
| 116 | `0x734e70` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x734e70` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x734e70` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x734e70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x734e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 121 | `0x734e74` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x734e74` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x734e74` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x734e74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x734e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0xffff, 2)` | Store value to memory address |
| 126 | `0x734e78` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x734e78` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x734e78` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x734e78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x734e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 131 | `0x734e7c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x734e7c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x734e7c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x734e7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x734e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 136 | `0x734e80` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x734e80` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x734e80` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x734e80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x734e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 141 | `0x734e84` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x734e84` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x734e84` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x734e84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x734e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 146 | `0x734e88` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x734e88` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x734e88` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x734e88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x734e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 151 | `0x734e8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x734e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x734e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 154 | `0x734e90` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x734e90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x734e90` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x734ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4)` | Store value to memory address |
| 158 | `0x734ea0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x734ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x734ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x734ec0` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 535 | 634 | 99 |
| iMoveState | (register, 0x4008, 4) | ? | — | 108 | 108 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 110 | 110 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 537 | 617 | 80 |
| fFollowNodeThresholdHeightChange | (register, 0x5040, 4) | ? | — | 114 | 114 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 112 | 112 | 0 |
| iTime | (register, 0x4020, 4) | ? | — | 127 | 127 | 0 |
| bKeepNodesHeadingAwayFromTarget | (register, 0x4018, 1) | ? | — | 490 | 490 | 0 |
| bUseBlending | (register, 0x4028, 1) | ? | — | 145 | 494 | 349 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 492 | 430 |
| bVar1 | (unique, 0x5a100, 1) | ? | — | 140 | 491 | 351 |
| RVar2 | (unique, 0x100002db, 4) | ? | — | 137 | 619 | 482 |
| RVar3 | (unique, 0x100002df, 4) | ? | — | 620 | 627 | 7 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 162 | 561 | 399 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 170 | 584 | 414 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| fFollowNodeThresholdHeightChange | float | 1 |
| fSlowDownDistance | float | 1 |
| iTime | int | 1 |
| bKeepNodesHeadingAwayFromTarget | bool | 1 |
| bUseBlending | bool | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 62

## Decompiler AST

Nodes: 328 | Edges: 327

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734d8c | — |
| block_1 | BlockNode | B1 | 0x734e3c | — |
| block_2 | BlockNode | B2 | 0x734e50 | — |
| stmt_0 | StmtNode | call | 0x734dd4 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000333, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734dd4 | 1 |
| expr_3 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x39, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x734dd4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x734de0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734de0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | store | 0x734df0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000033b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x734df0 | 6 |
| expr_13 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x4b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x734df0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x9392a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x734df0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x734df0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x734df0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x734df0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | load | 0x734df4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x734df4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x734df4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x734df8 | 15 |
| expr_31 | ExprNode | (unique, 0x28400, 1) (register, 0x4018, 1), (unique, 0x28200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x734df8 | 16 |
| expr_33 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x3, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x734dfc | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf6, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x734e00 | 18 |
| expr_37 | ExprNode | (unique, 0x5a100, 1) (unique, 0x28400, 1), (unique, 0x24900, 1) | — | — |
| stmt_38 | StmtNode | store | 0x734e04 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x734e04 | 20 |
| expr_41 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x65, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x734e04 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x734e04 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x734e04 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x734e08 | 24 |
| expr_49 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x734e08 | 25 |
| expr_51 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x734e08 | 26 |
| expr_53 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x734e08 | 27 |
| expr_55 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x734e08 | 28 |
| expr_57 | ExprNode | (unique, 0x100002db, 4) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x734e08 | 29 |
| expr_59 | ExprNode | (unique, 0x100002df, 4) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_60 | StmtNode | store | 0x734e10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x734e10 | 31 |
| expr_63 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x734e10 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | store | 0x734e14 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x734e14 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x734e14 | 35 |
| expr_71 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x734e14 | 36 |
| expr_73 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x734e14 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x734e14 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | store | 0x734e18 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x734e18 | 40 |
| expr_81 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x734e18 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | store | 0x734e1c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xffff, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x734e1c | 43 |
| expr_87 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x75, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x734e1c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x734e1c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x734e20 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x734e20 | 47 |
| expr_95 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x734e20 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x734e20 | 49 |
| expr_99 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x734e24 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | store | 0x734e24 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x734e24 | 52 |
| expr_105 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x734e24 | 53 |
| expr_107 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x7f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x734e24 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x734e24 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_112 | StmtNode | store | 0x734e28 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x734e28 | 57 |
| expr_115 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x83, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x734e28 | 58 |
| expr_117 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x734e28 | 59 |
| expr_119 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x734e28 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x734e28 | 61 |
| expr_123 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x9, 8) | — | — |
| stmt_124 | StmtNode | store | 0x734e28 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x734e2c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x734e2c | 64 |
| expr_129 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x734e2c | 65 |
| expr_131 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x734e2c | 66 |
| expr_133 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x734e2c | 67 |
| expr_135 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x734e2c | 68 |
| expr_137 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x734e2c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x734e30 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100002db, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x734e30 | 71 |
| expr_143 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x734e30 | 72 |
| expr_145 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x734e30 | 73 |
| expr_147 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x734e30 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x734e30 | 75 |
| expr_151 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x734e30 | 76 |
| expr_153 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x734e30 | 77 |
| expr_155 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x734e30 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002df, 4) | — | — |
| stmt_158 | StmtNode | store | 0x734e34 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x734e34 | 80 |
| expr_161 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x734e34 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x734e38 | 82 |
| expr_165 | ExprNode | None (ram, 0x734e50, 1), (register, 0x4028, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x734e40 | 83 |
| expr_167 | ExprNode | (unique, 0x74700, 1) (unique, 0x5a100, 1), (const, 0x9f, 1) | — | — |
| stmt_168 | StmtNode | store | 0x734e44 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x734e44 | 85 |
| expr_171 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x98, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x734e44 | 86 |
| expr_173 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x734e44 | 87 |
| expr_175 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_176 | StmtNode | store | 0x734e44 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x734e48 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x734e48 | 90 |
| expr_181 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x734e48 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_184 | StmtNode | store | 0x734e4c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x734e4c | 93 |
| expr_187 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x734e4c | 94 |
| expr_189 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x734e4c | 95 |
| expr_191 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | store | 0x734e4c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x734e50 | 97 |
| expr_195 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_196 | StmtNode | call | 0x734e54 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x734e54 | 99 |
| expr_199 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | store | 0x734e58 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x734e58 | 101 |
| expr_203 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x734e58 | 102 |
| expr_205 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | store | 0x734e5c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x734e5c | 104 |
| expr_209 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x734e5c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_212 | StmtNode | call | 0x734e64 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31f290, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x734e64 | 107 |
| expr_215 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xaa, 4) | — | — |
| stmt_216 | StmtNode | store | 0x734e68 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x734e68 | 109 |
| expr_219 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x734e68 | 110 |
| expr_221 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | store | 0x734e6c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x734e6c | 112 |
| expr_225 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x734e6c | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x734e6c | 114 |
| expr_229 | ExprNode | (unique, 0x1000013b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x734e70 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0xffff, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x734e70 | 116 |
| expr_233 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x734e70 | 117 |
| expr_235 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x734e70 | 118 |
| expr_237 | ExprNode | (unique, 0x10000153, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x734e70 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x734e74 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x734e74 | 121 |
| expr_243 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x734e74 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x734e74 | 123 |
| expr_247 | ExprNode | (unique, 0x1000016b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x734e74 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x734e78 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0xffff, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x734e78 | 126 |
| expr_253 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xb9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x734e78 | 127 |
| expr_255 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x734e78 | 128 |
| expr_257 | ExprNode | (unique, 0x10000183, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x734e78 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | store | 0x734e7c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x734e7c | 131 |
| expr_263 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xbc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x734e7c | 132 |
| expr_265 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x734e7c | 133 |
| expr_267 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x734e7c | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | store | 0x734e80 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0xffff, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x734e80 | 136 |
| expr_273 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xbf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x734e80 | 137 |
| expr_275 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x734e80 | 138 |
| expr_277 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x734e80 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a3, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x734e84 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0xffff, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x734e84 | 141 |
| expr_283 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x734e84 | 142 |
| expr_285 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x734e84 | 143 |
| expr_287 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x734e84 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x734e88 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xffff, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x734e88 | 146 |
| expr_293 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x734e88 | 147 |
| expr_295 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x734e88 | 148 |
| expr_297 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x734e88 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x734e8c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x734e8c | 151 |
| expr_303 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc7, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x734e8c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | store | 0x734e90 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0xffff, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x734e90 | 154 |
| expr_309 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x734e90 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x734e90 | 156 |
| expr_313 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x734ea0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x734ea0 | 158 |
| expr_317 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x734ea0 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_320 | StmtNode | return | 0x734ec0 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x734ec0 | 161 |
| expr_323 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734dd4 | (ram, 0x329ba0, 8)((unique, 0x10000333, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000333, 8) | inferred |
| 1 | 0x734dd4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x39, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x39, 4) | inferred |
| 2 | 0x734dd4 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x734de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x734de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 5 | 0x734df0 | *((unique, 0x1000026b, 8)) = (unique, 0x1000033b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000033b, 8) | exact |
| 6 | 0x734df0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x4b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x4b, 4) | inferred |
| 7 | 0x734df0 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x9392a8, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x9392a8, 8) | inferred |
| 8 | 0x734df0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x734df0 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 10 | 0x734df0 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x734df0 | (unique, 0x1000033b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000043, 8) | inferred |
| 12 | 0x734df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x734df4 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x734df4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 15 | 0x734df8 | (unique, 0x28400, 1) = int_or((register, 0x4018, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (register, 0x4018, 1), (unique, 0x28200, 1) | inferred |
| 16 | 0x734df8 | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x3, 1) | inferred |
| 17 | 0x734dfc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf6, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf6, 1) | inferred |
| 18 | 0x734e00 | (unique, 0x5a100, 1) = int_or((unique, 0x28400, 1), (unique, 0x24900, 1)) | (unique, 0x5a100, 1) | (unique, 0x28400, 1), (unique, 0x24900, 1) | inferred |
| 19 | 0x734e04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x734e04 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x65, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x65, 4) | inferred |
| 21 | 0x734e04 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x734e04 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x734e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x734e08 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x734e08 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 26 | 0x734e08 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x734e08 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x4, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x4, 8) | inferred |
| 28 | 0x734e08 | (unique, 0x100002db, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002db, 4) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 29 | 0x734e08 | (unique, 0x100002df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002df, 4) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 30 | 0x734e10 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 31 | 0x734e10 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6c, 4) | inferred |
| 32 | 0x734e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x734e14 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 34 | 0x734e14 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 35 | 0x734e14 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x6e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x734e14 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x70, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x70, 4) | inferred |
| 37 | 0x734e14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 38 | 0x734e14 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x734e18 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 40 | 0x734e18 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x72, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x72, 4) | inferred |
| 41 | 0x734e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x734e1c | *((unique, 0x100000ab, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0xffff, 2) | exact |
| 43 | 0x734e1c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x75, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x75, 4) | inferred |
| 44 | 0x734e1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 45 | 0x734e1c | (unique, 0x100000ab, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x734e20 | *((unique, 0x100000bb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0xffff, 2) | exact |
| 47 | 0x734e20 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x78, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x78, 4) | inferred |
| 48 | 0x734e20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 49 | 0x734e20 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x734e24 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 51 | 0x734e24 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 52 | 0x734e24 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7d, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x734e24 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x7f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x7f, 4) | inferred |
| 54 | 0x734e24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 55 | 0x734e24 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 56 | 0x734e28 | *((unique, 0x10000283, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | exact |
| 57 | 0x734e28 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x83, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x83, 4) | inferred |
| 58 | 0x734e28 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 59 | 0x734e28 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 60 | 0x734e28 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 61 | 0x734e28 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x9, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x9, 8) | inferred |
| 62 | 0x734e28 | *((unique, 0x10000293, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | exact |
| 63 | 0x734e2c | *((unique, 0x100002a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4) | exact |
| 64 | 0x734e2c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x87, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x87, 4) | inferred |
| 65 | 0x734e2c | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 66 | 0x734e2c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x734e2c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 68 | 0x734e2c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x4, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x4, 8) | inferred |
| 69 | 0x734e2c | *((unique, 0x100002b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4) | exact |
| 70 | 0x734e30 | *((unique, 0x100002f3, 8)) = (unique, 0x100002db, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (unique, 0x100002db, 4) | exact |
| 71 | 0x734e30 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x89, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x89, 4) | inferred |
| 72 | 0x734e30 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x734e30 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 74 | 0x734e30 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x734e30 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x734e30 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 77 | 0x734e30 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 78 | 0x734e30 | *((unique, 0x1000030b, 8)) = (unique, 0x100002df, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (unique, 0x100002df, 4) | exact |
| 79 | 0x734e34 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 80 | 0x734e34 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8c, 4) | inferred |
| 81 | 0x734e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 82 | 0x734e38 | if ((register, 0x4028, 1)) goto (ram, 0x734e50, 1) |  | (ram, 0x734e50, 1), (register, 0x4028, 1) | inferred |
| 83 | 0x734e40 | (unique, 0x74700, 1) = int_and((unique, 0x5a100, 1), (const, 0x9f, 1)) | (unique, 0x74700, 1) | (unique, 0x5a100, 1), (const, 0x9f, 1) | inferred |
| 84 | 0x734e44 | *((unique, 0x10000313, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0x0, 4) | exact |
| 85 | 0x734e44 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x98, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x98, 4) | inferred |
| 86 | 0x734e44 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 87 | 0x734e44 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 88 | 0x734e44 | *((unique, 0x1000031b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 4) | exact |
| 89 | 0x734e48 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 90 | 0x734e48 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9b, 4) | inferred |
| 91 | 0x734e48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 92 | 0x734e4c | *((unique, 0x10000323, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4) | exact |
| 93 | 0x734e4c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x9f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x9f, 4) | inferred |
| 94 | 0x734e4c | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 95 | 0x734e4c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 96 | 0x734e4c | *((unique, 0x1000032b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4) | exact |
| 97 | 0x734e50 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 98 | 0x734e54 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 99 | 0x734e54 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa2, 4) | inferred |
| 100 | 0x734e58 | *((unique, 0x1000011b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 4) | exact |
| 101 | 0x734e58 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa5, 4) | inferred |
| 102 | 0x734e58 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x734e5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 104 | 0x734e5c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa7, 4) | inferred |
| 105 | 0x734e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 106 | 0x734e64 | (register, 0x4000, 8) = (ram, 0x31f290, 8)((const, 0x24, 8)) | (register, 0x4000, 8) | (ram, 0x31f290, 8), (const, 0x24, 8) | inferred |
| 107 | 0x734e64 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xaa, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xaa, 4) | inferred |
| 108 | 0x734e68 | *((unique, 0x1000012b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 4) | exact |
| 109 | 0x734e68 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xad, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xad, 4) | inferred |
| 110 | 0x734e68 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x734e6c | *((unique, 0x1000013b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0xffff, 2) | exact |
| 112 | 0x734e6c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb0, 4) | inferred |
| 113 | 0x734e6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 114 | 0x734e6c | (unique, 0x1000013b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x734e70 | *((unique, 0x10000153, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0xffff, 2) | exact |
| 116 | 0x734e70 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb3, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb3, 4) | inferred |
| 117 | 0x734e70 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 118 | 0x734e70 | (unique, 0x10000153, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 119 | 0x734e70 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000143, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 120 | 0x734e74 | *((unique, 0x1000016b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0xffff, 2) | exact |
| 121 | 0x734e74 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb6, 4) | inferred |
| 122 | 0x734e74 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x734e74 | (unique, 0x1000016b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x734e74 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 125 | 0x734e78 | *((unique, 0x10000183, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0xffff, 2) | exact |
| 126 | 0x734e78 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xb9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xb9, 4) | inferred |
| 127 | 0x734e78 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x734e78 | (unique, 0x10000183, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x734e78 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 130 | 0x734e7c | *((unique, 0x1000019b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0xffff, 2) | exact |
| 131 | 0x734e7c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbc, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbc, 4) | inferred |
| 132 | 0x734e7c | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 133 | 0x734e7c | (unique, 0x1000019b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x734e7c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018b, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 135 | 0x734e80 | *((unique, 0x100001b3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0xffff, 2) | exact |
| 136 | 0x734e80 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbf, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbf, 4) | inferred |
| 137 | 0x734e80 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 138 | 0x734e80 | (unique, 0x100001b3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 139 | 0x734e80 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 140 | 0x734e84 | *((unique, 0x100001cb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0xffff, 2) | exact |
| 141 | 0x734e84 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc2, 4) | inferred |
| 142 | 0x734e84 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 143 | 0x734e84 | (unique, 0x100001cb, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x734e84 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bb, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 145 | 0x734e88 | *((unique, 0x100001e3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xffff, 2) | exact |
| 146 | 0x734e88 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc5, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc5, 4) | inferred |
| 147 | 0x734e88 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 148 | 0x734e88 | (unique, 0x100001e3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 149 | 0x734e88 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001d3, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 150 | 0x734e8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 151 | 0x734e8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc7, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc7, 4) | inferred |
| 152 | 0x734e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 153 | 0x734e90 | *((unique, 0x100001fb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0xffff, 2) | exact |
| 154 | 0x734e90 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xca, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xca, 4) | inferred |
| 155 | 0x734e90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 156 | 0x734e90 | (unique, 0x100001fb, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 157 | 0x734ea0 | *((unique, 0xc000, 8)) = (ram, 0xa8b688, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8b688, 4) | exact |
| 158 | 0x734ea0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xd2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xd2, 4) | inferred |
| 159 | 0x734ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 160 | 0x734ec0 | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x734ec0 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x734d8c\n0x734e38"]
    BB1["Block 1\n0x734e3c\n0x734e4c"]
    BB2["Block 2\n0x734e50\n0x734ec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734d8c | 0x734e38 | 0 | 2 |
| 1 | 0x734e3c | 0x734e4c | 1 | 1 |
| 2 | 0x734e50 | 0x734ec0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x734d8c\n0x734e3b"]
    BB1["Block 1\n0x734e3c\n0x734e4f"]
    BB2["Block 2\n0x734e50\n0x734ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734d8c | 0x734e3b | 44 |
| 1 | 0x734e3c | 0x734e4f | 5 |
| 2 | 0x734e50 | 0x734ec3 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | fFollowNodeThresholdHeightChange | float |
| parameter | fSlowDownDistance | float |
| parameter | iTime | int |
| parameter | bKeepNodesHeadingAwayFromTarget | bool |
| parameter | bUseBlending | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0x100002b3, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000323, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f290, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowNodeRoute["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute_caller["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute_caller --> CTaskComplexFollowNodeRoute
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowNodeRoute -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CTaskComplexFollowNodeRoute -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CTaskComplexFollowNodeRoute -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x734dd4` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x734e54` | No | Yes | operator_new |
| `operator_new` | `CNodeRoute` | `0x31f290` | `0x734e64` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941538` | — | — | DATA | No | Yes |
| `0x32091c` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | COMPUTED_CALL | Yes | Yes |
| `0x8829d0` | — | — | INDIRECTION | No | Yes |
| `0x8fa458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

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
