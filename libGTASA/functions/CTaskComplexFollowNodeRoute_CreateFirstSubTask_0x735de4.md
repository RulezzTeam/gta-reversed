# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735de4` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x735de4` .. `0x735eeb` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2382
DWARF DIE: fc0642
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735de4
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFollowNodeRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePathNodes @ 0x7351bc | CTaskComplexFollowNodeRoute
 * CALLEE: ComputeRoute @ 0x7357a0 | CTaskComplexFollowNodeRoute
 * CALLEE: CalcGoToTaskType @ 0x7358c8 | CTaskComplexFollowNodeRoute
 * CALLEE: CreateSubTask @ 0x735b90 | CTaskComplexFollowNodeRoute
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2382
   DWARF DIE: fc0642
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFollowNodeRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowNodeRoute::CreateFirstSubTask(CTaskComplexFollowNodeRoute *this,CPed *pPed)

{
  int iVar1;
  byte bVar2;
  uint32 uVar3;
  int iVar4;
  CTask *pCVar5;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  iVar4 = this->m_iTime;
  if (-1 < iVar4) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = iVar4;
  }
  bVar2 = this->field_0x60;
  if ((bVar2 >> 3 & 1) != 0) {
    this->m_SpeedDecreaseAmt = 0.0;
    this->m_SpeedIncreaseAmt = 0.0;
    this->m_SpeedDecreaseDistance = 0.0;
    this->m_SpeedIncreaseDistance = 0.0;
  }
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int iSubTask@[???]
                       Begin: inline void SetTarget(CTaskComplexFollowNodeRoute * this, CPed * pPed,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool bForce) */
    if ((bVar2 >> 3 & 1) != 0) {
      this->m_SpeedDecreaseAmt = 0.0;
      this->m_SpeedIncreaseAmt = 0.0;
      this->m_SpeedDecreaseDistance = 0.0;
      this->m_SpeedIncreaseDistance = 0.0;
      this->field_0x60 = bVar2 & 0x9f | 0x40;
    }
    ComputePathNodes(this,pPed);
    ComputeRoute(this);
    bVar2 = this->field_0x60;
    this->field_0x60 = bVar2 & 0xfb;
                    /* Begin: inline int GetSubTaskType(int iProgress, bool bLastRoutePointIsTarget,
                       CPointRoute * route)
                       Unresolved local var: int iSubTaskType@[???] */
    if ((bVar2 >> 1 & 1) == 0) {
      iVar4 = 900;
    }
    else {
      iVar1 = this->m_pPointRoute->m_iRouteSize;
      if (iVar1 == this->m_iProgress) {
        iVar4 = 0x516;
      }
      else {
        iVar4 = 0x387;
        if (this->m_iProgress + 1 != iVar1) {
          iVar4 = 900;
        }
      }
    }
    if ((bVar2 >> 3 & 1) != 0) {
      iVar4 = CalcGoToTaskType(this,pPed,iVar4);
    }
  }
  else {
    iVar4 = 0x2c0;
  }
  pCVar5 = CreateSubTask(this,iVar4,pPed);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735de4` | **COPY** | `(unique, 0x10000158, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x735df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x735df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x735dfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x735dfc` | **CBRANCH** | `` | `(ram, 0x735e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x735e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x735e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x735e10` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x735e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x735e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000158, 4)` | Store value to memory address |
| 10 | `0x735e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x735e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x735e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x735e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x735e14` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x735e14` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x735e14` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x735e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x735e18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x735e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x735e1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x735e1c` | **CBRANCH** | `` | `(ram, 0x735e28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x735e1c` | **INT_RIGHT** | `(unique, 0x1000003c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x735e1c` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x735e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x735e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x735e20` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x735e20` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x735e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x735e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x735e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x735e24` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x735e24` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x735e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x735e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x735e28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x735e28` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x735e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x735e2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x735e2c` | **CBRANCH** | `` | `(ram, 0x735e80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x735e2c` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x735e30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x735e30` | **CBRANCH** | `` | `(ram, 0x735e4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x735e30` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x735e30` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x735e38` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 46 | `0x735e3c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000045, 1), (const, 0x40, 1)` | Bitwise OR |
| 47 | `0x735e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x735e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x735e40` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x735e40` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x735e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x735e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x735e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x735e44` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x735e44` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x735e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x735e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 58 | `0x735e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x735e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x735e4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x735e54` | **CALL** | `` | `(ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x735e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x735e5c` | **CALL** | `` | `(ram, 0x7357a0, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x735e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x735e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x735e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x735e68` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 68 | `0x735e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 69 | `0x735e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x735e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x735e70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x735e70` | **CBRANCH** | `` | `(ram, 0x735e88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x735e70` | **INT_RIGHT** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x735e70` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002e, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x735e74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 76 | `0x735e80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 77 | `0x735e84` | **BRANCH** | `` | `(ram, 0x735ed4, 1)` | Unconditional jump to target address |
| 78 | `0x735e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x735e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x735e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x735e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x735e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 83 | `0x735e90` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x735e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 85 | `0x735e98` | **CBRANCH** | `` | `(ram, 0x735ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x735e9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 87 | `0x735ea0` | **INT_NOTEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000115, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x735ea0` | **CBRANCH** | `` | `(ram, 0x735ec0, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 89 | `0x735ea0` | **INT_RIGHT** | `(unique, 0x10000116, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x735ea0` | **INT_AND** | `(unique, 0x10000115, 1)` | `(unique, 0x10000116, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x735ea0` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x735ea8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x735eb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 94 | `0x735eb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x735eb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 96 | `0x735eb8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 97 | `0x735ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 98 | `0x735ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x735ed4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x10000111, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x735ed4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x735ee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x735b90, 8), (register, 0x4000, 8), (register, 0x4040, 4), (re...` | Direct function call |
| 102 | `0x735ee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x735ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x735ee8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 134 | 135 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 21 | 44 | 23 |
| iVar4 | (unique, 0x10000111, 4) | ? | — | 140 | 513 | 373 |
| iVar4 | (register, 0x4000, 4) | ? | — | 140 | 418 | 278 |
| iVar4 | (register, 0x4040, 4) | ? | — | 134 | 418 | 284 |
| iVar4 | (register, 0x4040, 4) | ? | — | 418 | 419 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 420 | 513 | 93 |
| iVar4 | (register, 0x4040, 4) | ? | — | 422 | 513 | 91 |
| iVar4 | (register, 0x4040, 4) | ? | — | 348 | 513 | 165 |
| iVar4 | (register, 0x4058, 4) | ? | — | 388 | 513 | 125 |
| this | (register, 0x4000, 8) | ? | — | 93 | 527 | 434 |
| pPed | (register, 0x4008, 8) | ? | — | 93 | 495 | 402 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 148 | 180 | 32 |
| uVar3 | (unique, 0x10000158, 4) | ? | — | 42 | 529 | 487 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 46 | 426 | 380 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 98 | 431 | 333 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFollowNodeRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x10000111, 4) | 0x735ea0 | CALL@0x735ecc, MULTIEQUAL@0x735ed4 |
| iVar4 | (register, 0x4040, 4) | 0x735ed4 | CALL@0x735ee8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 61

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735de4 | — |
| block_1 | BlockNode | B1 | 0x735e00 | — |
| block_2 | BlockNode | B2 | 0x735e18 | — |
| block_3 | BlockNode | B3 | 0x735e20 | — |
| block_4 | BlockNode | B4 | 0x735e28 | — |
| block_5 | BlockNode | B5 | 0x735e80 | — |
| block_6 | BlockNode | B6 | 0x735e30 | — |
| block_7 | BlockNode | B7 | 0x735e34 | — |
| block_8 | BlockNode | B8 | 0x735e4c | — |
| block_9 | BlockNode | B9 | 0x735e88 | — |
| block_10 | BlockNode | B10 | 0x735ea8 | — |
| block_11 | BlockNode | B11 | 0x735eb8 | — |
| block_12 | BlockNode | B12 | 0x735e9c | — |
| block_13 | BlockNode | B13 | 0x735e74 | — |
| block_14 | BlockNode | B14 | 0x735ea0 | — |
| block_15 | BlockNode | B15 | 0x735ec0 | — |
| block_16 | BlockNode | B16 | 0x735ed4 | — |
| stmt_0 | StmtNode | assignment | 0x735de4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000158, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x735df4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x735df4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735dfc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x735dfc | 4 |
| expr_9 | ExprNode | None (ram, 0x735e18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x735e10 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x735e10 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x735e10 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x735e10 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x735e14 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000158, 4) | — | — |
| stmt_20 | StmtNode | store | 0x735e14 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x735e14 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x735e14 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x735e14 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x735e14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x735e14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x735e14 | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x735e18 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x735e18 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x735e18 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x735e1c | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x735e1c | 21 |
| expr_43 | ExprNode | None (ram, 0x735e28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x735e1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x735e1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x1000003c, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | store | 0x735e20 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x735e20 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x735e20 | 26 |
| expr_53 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x735e20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_56 | StmtNode | store | 0x735e20 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x735e24 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x735e24 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x735e24 | 31 |
| expr_63 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x735e24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | store | 0x735e24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x735e28 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x735e28 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x735e28 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x735e28 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735e2c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x735e2c | 39 |
| expr_79 | ExprNode | None (ram, 0x735e80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x735e2c | 40 |
| expr_81 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x735e30 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x735e30 | 42 |
| expr_85 | ExprNode | None (ram, 0x735e4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x735e30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x735e30 | 44 |
| expr_89 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x735e38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x735e3c | 46 |
| expr_93 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000045, 1), (const, 0x40, 1) | — | — |
| stmt_94 | StmtNode | store | 0x735e40 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x735e40 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x735e40 | 49 |
| expr_99 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x735e40 | 50 |
| expr_101 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_102 | StmtNode | store | 0x735e40 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | store | 0x735e44 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x735e44 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x735e44 | 54 |
| expr_109 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735e44 | 55 |
| expr_111 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_112 | StmtNode | store | 0x735e44 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x735e48 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x735e48 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x735e48 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x735e4c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | call | 0x735e54 | 61 |
| expr_123 | ExprNode | None (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x735e54 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_126 | StmtNode | call | 0x735e5c | 63 |
| expr_127 | ExprNode | None (ram, 0x7357a0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x735e5c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | load | 0x735e60 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x735e60 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x735e68 | 67 |
| expr_135 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_136 | StmtNode | store | 0x735e6c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x735e6c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x735e6c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x735e70 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002f, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x735e70 | 72 |
| expr_145 | ExprNode | None (ram, 0x735e88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x735e70 | 73 |
| expr_147 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x735e70 | 74 |
| expr_149 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002e, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x735e74 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (const, 0x384, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x735e80 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (const, 0x2c0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x735e84 | 77 |
| expr_155 | ExprNode | None (ram, 0x735ed4, 1) | — | — |
| stmt_156 | StmtNode | load | 0x735e88 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x735e88 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | load | 0x735e8c | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x735e8c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_164 | StmtNode | load | 0x735e90 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x735e90 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x735e94 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x735e98 | 85 |
| expr_171 | ExprNode | None (ram, 0x735ea8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x735e9c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (const, 0x516, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x735ea0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000110, 1) (unique, 0x10000115, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x735ea0 | 88 |
| expr_177 | ExprNode | None (ram, 0x735ec0, 1), (unique, 0x10000110, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x735ea0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000116, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x735ea0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000115, 1) (unique, 0x10000116, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x735ea0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000111, 4) (register, 0x4040, 4), (register, 0x4040, 4), (regist... | — | — |
| stmt_184 | StmtNode | assignment | 0x735ea8 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x735eb0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x735eb8 | 94 |
| expr_189 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x735eb8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x735eb8 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 4) (const, 0x384, 4) | — | — |
| stmt_194 | StmtNode | call | 0x735ecc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x735ecc | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x735ed4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 4), (unique, 0x10000111, 4), (regist... | — | — |
| stmt_200 | StmtNode | assignment | 0x735ed4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | call | 0x735ee8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x735b90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_204 | StmtNode | return | 0x735ee8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x735ee8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x735ee8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735de4 | (unique, 0x10000158, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000158, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x735df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x735df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 3 | 0x735dfc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x735dfc | if ((unique, 0x30c00, 1)) goto (ram, 0x735e18, 1) |  | (ram, 0x735e18, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x735e10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x735e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 7 | 0x735e10 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 8 | 0x735e10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 9 | 0x735e14 | *((unique, 0x10000071, 8)) = (unique, 0x10000158, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000158, 4) | exact |
| 10 | 0x735e14 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x735e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x735e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x735e14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 14 | 0x735e14 | (unique, 0x10000071, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x735e14 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 16 | 0x735e14 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 17 | 0x735e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x735e18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x735e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 20 | 0x735e1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 21 | 0x735e1c | if ((unique, 0x30c00, 1)) goto (ram, 0x735e28, 1) |  | (ram, 0x735e28, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x735e1c | (unique, 0x1000003c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000003c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 23 | 0x735e1c | (unique, 0x1000003d, 1) = int_and((unique, 0x1000003c, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x1000003c, 1), (const, 0x1, 1) | inferred |
| 24 | 0x735e20 | *((unique, 0x10000118, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | exact |
| 25 | 0x735e20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 26 | 0x735e20 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 27 | 0x735e20 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 28 | 0x735e20 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 29 | 0x735e24 | *((unique, 0x10000128, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | exact |
| 30 | 0x735e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 31 | 0x735e24 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 32 | 0x735e24 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 33 | 0x735e24 | *((unique, 0x10000130, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 4) | exact |
| 34 | 0x735e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x735e28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 36 | 0x735e28 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x735e28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8), (const, 0x1, 8) | inferred |
| 38 | 0x735e2c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 1), (const, 0x0, 1) | inferred |
| 39 | 0x735e2c | if ((unique, 0x30c00, 1)) goto (ram, 0x735e80, 1) |  | (ram, 0x735e80, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x735e2c | (unique, 0x1000003e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x735e30 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 42 | 0x735e30 | if ((unique, 0x30c00, 1)) goto (ram, 0x735e4c, 1) |  | (ram, 0x735e4c, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x735e30 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 44 | 0x735e30 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 45 | 0x735e38 | (unique, 0x10000045, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 46 | 0x735e3c | (unique, 0x74700, 1) = int_or((unique, 0x10000045, 1), (const, 0x40, 1)) | (unique, 0x74700, 1) | (unique, 0x10000045, 1), (const, 0x40, 1) | inferred |
| 47 | 0x735e40 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 48 | 0x735e40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 49 | 0x735e40 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 50 | 0x735e40 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 51 | 0x735e40 | *((unique, 0x10000140, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 4) | exact |
| 52 | 0x735e44 | *((unique, 0x10000148, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | exact |
| 53 | 0x735e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 54 | 0x735e44 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 55 | 0x735e44 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 56 | 0x735e44 | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 57 | 0x735e48 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 58 | 0x735e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 59 | 0x735e48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 60 | 0x735e4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 61 | 0x735e54 | (ram, 0x7351bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7351bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x735e54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 63 | 0x735e5c | (ram, 0x7357a0, 8)((register, 0x4000, 8)) |  | (ram, 0x7357a0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x735e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 65 | 0x735e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x735e60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x735e68 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 68 | 0x735e6c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 69 | 0x735e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 70 | 0x735e6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 71 | 0x735e70 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002f, 1), (const, 0x0, 1) | inferred |
| 72 | 0x735e70 | if ((unique, 0x30c00, 1)) goto (ram, 0x735e88, 1) |  | (ram, 0x735e88, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x735e70 | (unique, 0x1000002e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 74 | 0x735e70 | (unique, 0x1000002f, 1) = int_and((unique, 0x1000002e, 1), (const, 0x1, 1)) | (unique, 0x1000002f, 1) | (unique, 0x1000002e, 1), (const, 0x1, 1) | inferred |
| 75 | 0x735e74 | (register, 0x4040, 4) = copy((const, 0x384, 4)) | (register, 0x4040, 4) | (const, 0x384, 4) | inferred |
| 76 | 0x735e80 | (register, 0x4040, 4) = copy((const, 0x2c0, 4)) | (register, 0x4040, 4) | (const, 0x2c0, 4) | inferred |
| 77 | 0x735e84 | branch((ram, 0x735ed4, 1)) |  | (ram, 0x735ed4, 1) | inferred |
| 78 | 0x735e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x735e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 80 | 0x735e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x735e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 82 | 0x735e90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 83 | 0x735e90 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x735e94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x735e98 | if ((register, 0x108, 1)) goto (ram, 0x735ea8, 1) |  | (ram, 0x735ea8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x735e9c | (register, 0x4040, 4) = copy((const, 0x516, 4)) | (register, 0x4040, 4) | (const, 0x516, 4) | inferred |
| 87 | 0x735ea0 | (unique, 0x10000110, 1) = int_notequal((unique, 0x10000115, 1), (const, 0x0, 1)) | (unique, 0x10000110, 1) | (unique, 0x10000115, 1), (const, 0x0, 1) | inferred |
| 88 | 0x735ea0 | if ((unique, 0x10000110, 1)) goto (ram, 0x735ec0, 1) |  | (ram, 0x735ec0, 1), (unique, 0x10000110, 1) | inferred |
| 89 | 0x735ea0 | (unique, 0x10000116, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000116, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 90 | 0x735ea0 | (unique, 0x10000115, 1) = int_and((unique, 0x10000116, 1), (const, 0x1, 1)) | (unique, 0x10000115, 1) | (unique, 0x10000116, 1), (const, 0x1, 1) | inferred |
| 91 | 0x735ea0 | (unique, 0x10000111, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4058, 4)) | (unique, 0x10000111, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 92 | 0x735ea8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 93 | 0x735eb0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 94 | 0x735eb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 95 | 0x735eb8 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 96 | 0x735eb8 | (register, 0x4058, 4) = copy((const, 0x384, 4)) | (register, 0x4058, 4) | (const, 0x384, 4) | inferred |
| 97 | 0x735ecc | (register, 0x4000, 4) = (ram, 0x7358c8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000111, 4)) | (register, 0x4000, 4) | (ram, 0x7358c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 98 | 0x735ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 99 | 0x735ed4 | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x10000111, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x10000111, 4), (register, 0x4040, 4) | inferred |
| 100 | 0x735ed4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x735ee8 | (register, 0x4000, 8) = (ram, 0x735b90, 8)((register, 0x4000, 8), (register, 0x4040, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x735b90, 8), (register, 0x4000, 8), (register, 0x4040, 4), (... | inferred |
| 102 | 0x735ee8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x735ee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 104 | 0x735ee8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x735de4\n0x735dfc"]
    BB1["Block 1\n0x735e00\n0x735e14"]
    BB2["Block 2\n0x735e18\n0x735e1c"]
    BB3["Block 3\n0x735e20\n0x735e24"]
    BB4["Block 4\n0x735e28\n0x735e2c"]
    BB5["Block 5\n0x735e80\n0x735e84"]
    BB6["Block 6\n0x735e30\n0x735e30"]
    BB7["Block 7\n0x735e34\n0x735e48"]
    BB8["Block 8\n0x735e4c\n0x735e70"]
    BB9["Block 9\n0x735e88\n0x735e98"]
    BB10["Block 10\n0x735ea8\n0x735eb8"]
    BB11["Block 11\n0x735eb8\n0x735eb8"]
    BB12["Block 12\n0x735e9c\n0x735ea0"]
    BB13["Block 13\n0x735e74\n0x735e78"]
    BB14["Block 14\n0x735ea0\n0x735ea0"]
    BB15["Block 15\n0x735ec0\n0x735ed0"]
    BB16["Block 16\n0x735ed4\n0x735ee8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735de4 | 0x735dfc | 0 | 2 |
| 1 | 0x735e00 | 0x735e14 | 1 | 1 |
| 2 | 0x735e18 | 0x735e1c | 2 | 2 |
| 3 | 0x735e20 | 0x735e24 | 1 | 1 |
| 4 | 0x735e28 | 0x735e2c | 2 | 2 |
| 5 | 0x735e80 | 0x735e84 | 1 | 1 |
| 6 | 0x735e30 | 0x735e30 | 1 | 2 |
| 7 | 0x735e34 | 0x735e48 | 1 | 1 |
| 8 | 0x735e4c | 0x735e70 | 2 | 2 |
| 9 | 0x735e88 | 0x735e98 | 1 | 2 |
| 10 | 0x735ea8 | 0x735eb8 | 1 | 2 |
| 11 | 0x735eb8 | 0x735eb8 | 1 | 1 |
| 12 | 0x735e9c | 0x735ea0 | 1 | 1 |
| 13 | 0x735e74 | 0x735e78 | 1 | 1 |
| 14 | 0x735ea0 | 0x735ea0 | 4 | 2 |
| 15 | 0x735ec0 | 0x735ed0 | 1 | 1 |
| 16 | 0x735ed4 | 0x735ee8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x735de4\n0x735dff"]
    BB1["Block 1\n0x735e00\n0x735e17"]
    BB2["Block 2\n0x735e18\n0x735e1f"]
    BB3["Block 3\n0x735e20\n0x735e27"]
    BB4["Block 4\n0x735e28\n0x735e2f"]
    BB5["Block 5\n0x735e30\n0x735e33"]
    BB6["Block 6\n0x735e34\n0x735e4b"]
    BB7["Block 7\n0x735e4c\n0x735e73"]
    BB8["Block 8\n0x735e74\n0x735e7b"]
    BB9["Block 9\n0x735e7c\n0x735e7f"]
    BB10["Block 10\n0x735e80\n0x735e87"]
    BB11["Block 11\n0x735e88\n0x735e9b"]
    BB12["Block 12\n0x735e9c\n0x735ea3"]
    BB13["Block 13\n0x735ea4\n0x735ea7"]
    BB14["Block 14\n0x735ea8\n0x735ebf"]
    BB15["Block 15\n0x735ec0\n0x735ed3"]
    BB16["Block 16\n0x735ed4\n0x735eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735de4 | 0x735dff | 7 |
| 1 | 0x735e00 | 0x735e17 | 6 |
| 2 | 0x735e18 | 0x735e1f | 2 |
| 3 | 0x735e20 | 0x735e27 | 2 |
| 4 | 0x735e28 | 0x735e2f | 2 |
| 5 | 0x735e30 | 0x735e33 | 1 |
| 6 | 0x735e34 | 0x735e4b | 6 |
| 7 | 0x735e4c | 0x735e73 | 10 |
| 8 | 0x735e74 | 0x735e7b | 2 |
| 9 | 0x735e7c | 0x735e7f | 1 |
| 10 | 0x735e80 | 0x735e87 | 2 |
| 11 | 0x735e88 | 0x735e9b | 5 |
| 12 | 0x735e9c | 0x735ea3 | 2 |
| 13 | 0x735ea4 | 0x735ea7 | 1 |
| 14 | 0x735ea8 | 0x735ebf | 6 |
| 15 | 0x735ec0 | 0x735ed3 | 5 |
| 16 | 0x735ed4 | 0x735eeb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 4 | 16 |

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
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7351bc, 8) |
| call_arg | callee: (ram, 0x7357a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7358c8, 8) |
| call_arg | callee: (ram, 0x735b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateFirstSubTask
    ComputePathNodes_callee["ComputePathNodes"]
    CreateFirstSubTask -->|"call"| ComputePathNodes_callee
    ComputeRoute_callee["ComputeRoute"]
    CreateFirstSubTask -->|"call"| ComputeRoute_callee
    CalcGoToTaskType_callee["CalcGoToTaskType"]
    CreateFirstSubTask -->|"call"| CalcGoToTaskType_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePathNodes` | `CTaskComplexFollowNodeRoute` | `0x7351bc` | `0x735e54` | No | No |  |
| `ComputeRoute` | `CTaskComplexFollowNodeRoute` | `0x7357a0` | `0x735e5c` | No | No |  |
| `CalcGoToTaskType` | `CTaskComplexFollowNodeRoute` | `0x7358c8` | `0x735ecc` | No | No |  |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` | `0x735ee8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a40` | — | — | INDIRECTION | No | Yes |
| `0x8fa620` | — | — | DATA | No | Yes |
| `0x73df34` | CTaskComplexFollowNodeRouteShooting::CreateFirstSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x939300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowNodeRoute::CreateFirstSubTask | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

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
