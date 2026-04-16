# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexTrackEntity::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72bb3c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexTrackEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x72bb3c` .. `0x72bddb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2126
DWARF DIE: f9aa65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexTrackEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72bb3c
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: CTask * ControlSubTask(CTaskComplexTrackEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcTargetPos @ 0x72bddc | CTaskComplexTrackEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2126
   DWARF DIE: f9aa65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexTrackEntity * this, CPed * pPed) */

CTask * __thiscall CTaskComplexTrackEntity::ControlSubTask(CTaskComplexTrackEntity *this,CPed *pPed)

{
  uint32 uVar1;
  byte bVar2;
  uint32 uVar3;
  int iVar4;
  uint uVar5;
  CTask *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pEntity == (CEntity *)0x0) {
LAB_0072bbe4:
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    uVar5 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
    if ((uVar5 & 1) != 0) {
      return (CTask *)0x0;
    }
  }
  else {
    if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar3;
        uVar1 = uVar3;
      }
      if ((this->m_timer).m_iDuration + uVar1 <= uVar3) goto LAB_0072bbe4;
    }
    CalcTargetPos(this,pPed);
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x38a) {
      if (this->m_giveUpDist * this->m_giveUpDist < this->m_distToTargetSq) {
        return (CTask *)0x0;
      }
      if ((this->m_distToTargetSq < this->m_nodeRouteDist * this->m_nodeRouteDist) &&
         (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
         uVar5 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar5 & 1) != 0)) {
LAB_0072bcb8:
                    /* WARNING: Could not recover jumptable at 0x0072bcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[10])(this,pPed);
        return (CTask *)(ulong)uVar5;
      }
    }
    else {
      iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar4 == 0x39e) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPointFine * pGoToTask@[???] */
        fVar7 = this->m_distToTargetSq;
        if (this->m_nodeRouteDist * this->m_nodeRouteDist <= fVar7) {
          pCVar6 = (this->super_CTaskComplex).m_pSubTask;
          uVar5 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
          if ((uVar5 & 1) != 0) goto LAB_0072bcb8;
                    /* Begin: inline void CalcMoveRatio(CTaskComplexTrackEntity * this, CPed * pPed)
                       Unresolved local var: float diff@[???] */
          fVar7 = this->m_distToTargetSq;
        }
        fVar8 = 0.0;
        if (0.040000003 <= fVar7) {
          if (fVar7 <= 25.0) {
            if (1.0 <= fVar7) {
              fVar8 = (SQRT(fVar7) * 0.25 + -0.25) * 0.5 + 0.5;
            }
            else {
              fVar8 = (SQRT(fVar7) + -0.2) * 1.25 * 0.5;
            }
          }
          else {
            fVar8 = 1.0;
          }
        }
        fVar7 = 2.0;
        if (SQRT(fVar8) * 3.0 <= 2.0 || this->m_useSprint != '\0') {
          fVar7 = SQRT(fVar8) * 3.0;
        }
        pCVar6 = (this->super_CTaskComplex).m_pSubTask;
        fVar8 = this->m_moveBlendRatio + 0.2;
        if (fVar7 - this->m_moveBlendRatio <= 0.2) {
          fVar8 = fVar7;
        }
        this->m_moveBlendRatio = fVar8;
        this->m_targetBlendRatio = fVar7;
                    /* Begin: inline void SetTargetPos(CTaskSimpleGoToPointFine * this, CVector
                       targetPos) */
        fVar7 = (this->m_targetPos).super_RwV3d.x;
        fVar9 = (this->m_targetPos).super_RwV3d.y;
        fVar10 = (this->m_targetPos).super_RwV3d.z;
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((*(float *)((long)&pCVar6[1]._vptr_CTask + 4) != fVar7) ||
             (*(float *)&pCVar6[1].m_pParent != fVar9)) ||
            (*(float *)((long)&pCVar6[1].m_pParent + 4) != fVar10)) ||
           (*(float *)&pCVar6[2]._vptr_CTask != 0.5)) {
          bVar2 = *(byte *)((long)&pCVar6[2]._vptr_CTask + 4);
          *(float *)((long)&pCVar6[1]._vptr_CTask + 4) = fVar7;
          *(float *)&pCVar6[1].m_pParent = fVar9;
          *(float *)((long)&pCVar6[1].m_pParent + 4) = fVar10;
          *(float *)&pCVar6[2]._vptr_CTask = 0.5;
          *(byte *)((long)&pCVar6[2]._vptr_CTask + 4) = bVar2 & 0xd0 | 0x20;
          fVar8 = this->m_moveBlendRatio;
        }
        *(float *)&pCVar6[2].m_pParent = fVar8;
      }
    }
  }
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72bb3c` | **COPY** | `(unique, 0x10000404, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x72bb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72bb4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72bb54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x72bb54` | **CBRANCH** | `` | `(ram, 0x72bbe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72bb58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x72bb58` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72bb58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72bb5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x72bb5c` | **CBRANCH** | `` | `(ram, 0x72bba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72bb60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x72bb60` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72bb60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72bb64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x72bb64` | **CBRANCH** | `` | `(ram, 0x72bb84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x72bb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x72bb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72bb74` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72bb74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72bb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000404, 4)` | Store value to memory address |
| 20 | `0x72bb7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x72bb7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72bb7c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72bb80` | **BRANCH** | `` | `(ram, 0x72bb94, 1)` | Unconditional jump to target address |
| 24 | `0x72bb80` | **COPY** | `(unique, 0x10000418, 4)` | `(unique, 0x10000404, 4)` | Direct copy/assignment of a value |
| 25 | `0x72bb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 26 | `0x72bb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72bb88` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72bb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x72bb94` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000418, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x72bb94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x72bb94` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72bb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72bb98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000003f, 4)` | Integer addition |
| 34 | `0x72bba0` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000404, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x72bba0` | **CBRANCH** | `` | `(ram, 0x72bbe4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x72bba4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x72bbac` | **CALL** | `` | `(ram, 0x72bddc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x72bbac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72bbb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x72bbb0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72bbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72bbb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 43 | `0x72bbb4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72bbb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x72bbb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x72bbbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x72bbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x72bbc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| 49 | `0x72bbc4` | **CBRANCH** | `` | `(ram, 0x72bc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x72bbc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x72bbc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72bbcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x72bbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72bbd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x72bbd8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x72bbd8` | **CBRANCH** | `` | `(ram, 0x72bc88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x72bbe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x72bbe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x72bbe4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x72bbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72bbf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 62 | `0x72bbf4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72bbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x72bbf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x72bbfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 66 | `0x72bbfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x72bc08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x72bc08` | **CBRANCH** | `` | `(ram, 0x72bdc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x72bc08` | **INT_AND** | `(unique, 0x1000008f, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x72bc10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x72bc10` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72bc10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72bc14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 74 | `0x72bc14` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72bc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x72bc18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x72bc1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x72bc1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x72bc20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 80 | `0x72bc24` | **CBRANCH** | `` | `(ram, 0x72bdc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x72bc28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x72bc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72bc2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x72bc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72bc30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x72bc34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 87 | `0x72bc38` | **CBRANCH** | `` | `(ram, 0x72bc60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x72bc3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x72bc3c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72bc3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72bc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 92 | `0x72bc4c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72bc50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x72bc50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x72bc54` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 96 | `0x72bc54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x72bc58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 98 | `0x72bc58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x72bc58` | **CBRANCH** | `` | `(ram, 0x72bcb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x72bc5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x72bc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72bc60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x72bc60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x72bc68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 105 | `0x72bc6c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x72bc70` | **CBRANCH** | `` | `(ram, 0x72bd18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x72bc7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 108 | `0x72bc7c` | **CBRANCH** | `` | `(ram, 0x72bcd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x72bc80` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 110 | `0x72bc84` | **BRANCH** | `` | `(ram, 0x72bd18, 1)` | Unconditional jump to target address |
| 111 | `0x72bc88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x72bc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x72bc8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x72bc90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 115 | `0x72bc94` | **CBRANCH** | `` | `(ram, 0x72bdc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x72bc98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x72bc98` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72bc98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72bca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 120 | `0x72bca8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72bcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x72bcac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x72bcb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 124 | `0x72bcb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x72bcb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x72bcb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x72bcb4` | **CBRANCH** | `` | `(ram, 0x72bdc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x72bcb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8)` | Load value from memory address |
| 129 | `0x72bcb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x72bcb8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72bcb8` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72bcb8` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72bcc8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x72bcc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x72bcd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x72bcd0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x72bcd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 138 | `0x72bcd0` | **INT_ZEXT** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x72bcd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x72bcd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 141 | `0x72bcd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 142 | `0x72bcd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 143 | `0x72bcdc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 144 | `0x72bce0` | **CBRANCH** | `` | `(ram, 0x72bd04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x72bcf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 146 | `0x72bcf4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 147 | `0x72bcfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 148 | `0x72bd00` | **BRANCH** | `` | `(ram, 0x72bd18, 1)` | Unconditional jump to target address |
| 149 | `0x72bd0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 150 | `0x72bd0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 151 | `0x72bd14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 152 | `0x72bd14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 153 | `0x72bd18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x72bd18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x72bd18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72bd1c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 157 | `0x72bd2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x72bd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72bd34` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 160 | `0x72bd3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x72bd40` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 162 | `0x72bd40` | **CBRANCH** | `` | `(ram, 0x72bd44, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 163 | `0x72bd40` | **FLOAT_LESSEQUAL** | `(unique, 0x10000095, 1)` | `(register, 0x50a0, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 164 | `0x72bd40` | **BOOL_OR** | `(unique, 0x100000b0, 1)` | `(unique, 0x10000095, 1), (register, 0x108, 1)` | Boolean OR |
| 165 | `0x72bd40` | **COPY** | `(unique, 0x10000408, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 166 | `0x72bd40` | **COPY** | `(unique, 0x1000040c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 167 | `0x72bd44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x72bd44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000408, 4), (unique, 0x1000040c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x72bd44` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x72bd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x72bd48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 172 | `0x72bd4c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 173 | `0x72bd54` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 174 | `0x72bd54` | **CBRANCH** | `` | `(ram, 0x72bd58, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x72bd54` | **COPY** | `(unique, 0x10000410, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 176 | `0x72bd54` | **COPY** | `(unique, 0x10000414, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 177 | `0x72bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 178 | `0x72bd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 179 | `0x72bd58` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000410, 4), (unique, 0x10000414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x72bd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x72bd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x72bd58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x72bd58` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x72bd60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8)` | Load value from memory address |
| 185 | `0x72bd60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 186 | `0x72bd60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x72bd60` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x72bd60` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x72bd60` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x72bd60` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x72bd60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x72bd64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x72bd64` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x72bd64` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x72bd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72bd68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x72bd68` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x72bd68` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x72bd68` | **INT_ADD** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x72bd68` | **CAST** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 201 | `0x72bd68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 202 | `0x72bd70` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 203 | `0x72bd78` | **CBRANCH** | `` | `(ram, 0x72bda0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 204 | `0x72bd7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 205 | `0x72bd7c` | **PTRADD** | `(unique, 0x10000254, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x72bd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x72bd7c` | **CAST** | `(unique, 0x1000042c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 208 | `0x72bd80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 209 | `0x72bd84` | **CBRANCH** | `` | `(ram, 0x72bda0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 210 | `0x72bd88` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x72bd88` | **PTRADD** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x72bd88` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72bd88` | **INT_ADD** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x4, 8)` | Integer addition |
| 214 | `0x72bd88` | **CAST** | `(unique, 0x10000434, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 215 | `0x72bd88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 216 | `0x72bd8c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 217 | `0x72bd90` | **CBRANCH** | `` | `(ram, 0x72bda0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 218 | `0x72bd94` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 219 | `0x72bd94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x72bd94` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x72bd94` | **CAST** | `(unique, 0x10000444, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 222 | `0x72bd98` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 223 | `0x72bd9c` | **CBRANCH** | `` | `(ram, 0x72bdd4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 224 | `0x72bda0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x72bda0` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x72bda0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x72bda0` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Integer addition |
| 228 | `0x72bda0` | **CAST** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 229 | `0x72bda0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 230 | `0x72bda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x72bda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 232 | `0x72bda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x72bda8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x72bda8` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x72bda8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x72bda8` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (const, 0x4, 8)` | Integer addition |
| 237 | `0x72bda8` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x72bda8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x72bda8` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 240 | `0x72bda8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 241 | `0x72bda8` | **CAST** | `(unique, 0x1000046c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 242 | `0x72bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 243 | `0x72bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000484, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 244 | `0x72bdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x72bdac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x72bdac` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x72bdac` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x72bdac` | **INT_ADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x4, 8)` | Integer addition |
| 249 | `0x72bdac` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x72bdac` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x72bdac` | **CAST** | `(unique, 0x10000474, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 252 | `0x72bdac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000047c, 8)` | Type cast without changing bit representation |
| 253 | `0x72bdac` | **CAST** | `(unique, 0x10000484, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 254 | `0x72bdb0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 255 | `0x72bdb4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 256 | `0x72bdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 257 | `0x72bdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x72bdb8` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x72bdb8` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x72bdb8` | **INT_ADD** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x4, 8)` | Integer addition |
| 261 | `0x72bdb8` | **CAST** | `(unique, 0x1000048c, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 262 | `0x72bdb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 263 | `0x72bdbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x72bdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x72bdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x4048, 4)` | Store value to memory address |
| 266 | `0x72bdc0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x72bdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x72bdc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x72bdc0` | **PTRADD** | `(unique, 0x10000314, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x72bdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x72bdc0` | **CAST** | `(unique, 0x1000049c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 272 | `0x72bdc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x72bdc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x72bdc4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x72bdc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000324, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x72bdc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 277 | `0x72bdc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 278 | `0x72bdc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x72bdc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x72bdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x72bdd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 282 | `0x72bdd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 283 | `0x72bdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 284 | `0x72bdd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 285 | `0x72bdd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ADD | Floating-point addition |
| BOOL_OR | Boolean OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x10000408, 4) | ? | — | 1366 | 1943 | 577 |
| fVar7 | (unique, 0x1000040c, 4) | ? | — | 1366 | 1944 | 578 |
| fVar7 | (register, 0x5000, 4) | ? | — | 330 | 1651 | 1321 |
| fVar7 | (register, 0x5000, 4) | ? | — | 238 | 1627 | 1389 |
| fVar7 | (register, 0x5000, 4) | ? | — | 280 | 1247 | 967 |
| fVar7 | (register, 0x5000, 4) | ? | — | 467 | 1672 | 1205 |
| fVar7 | (register, 0x5040, 4) | ? | — | 429 | 1946 | 1517 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 675 | 1850 | 1175 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 263 | 1858 | 1595 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 171 | 1863 | 1692 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 423 | 1904 | 1481 |
| fVar9 | (register, 0x5020, 4) | ? | — | 473 | 1680 | 1207 |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 591 | 1705 | 1114 |
| fVar8 | (unique, 0x10000410, 4) | ? | — | 1484 | 1945 | 461 |
| fVar8 | (unique, 0x10000414, 4) | ? | — | 1484 | 1946 | 462 |
| fVar8 | (register, 0x4048, 4) | ? | — | 594 | 1705 | 1111 |
| fVar8 | (register, 0x5020, 4) | ? | — | 341 | 1305 | 964 |
| fVar8 | (register, 0x5020, 4) | ? | — | 305 | 1305 | 1000 |
| fVar8 | (register, 0x5020, 4) | ? | — | 332 | 1305 | 973 |
| fVar8 | (register, 0x5020, 4) | ? | — | 649 | 1305 | 656 |
| fVar8 | (register, 0x5020, 4) | ? | — | 673 | 1305 | 632 |
| fVar8 | (register, 0x5080, 4) | ? | — | 462 | 1705 | 1243 |
| fVar10 | (register, 0x5040, 4) | ? | — | 479 | 1684 | 1205 |
| pPed | (register, 0x4008, 8) | ? | — | 74 | 685 | 611 |
| this | (register, 0x4000, 8) | ? | — | 74 | 1906 | 1832 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 696 | 1606 | 910 |
| uVar1 | (unique, 0x1000003f, 4) | ? | — | 55 | 1606 | 1551 |
| uVar1 | (unique, 0x10000418, 4) | ? | — | 1606 | 1947 | 341 |
| uVar3 | (unique, 0x10000404, 4) | ? | — | 47 | 1947 | 1900 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 572 | 1693 | 1121 |
| uVar5 | (register, 0x4000, 4) | ? | — | 685 | 1708 | 1023 |
| uVar5 | (register, 0x4000, 4) | ? | — | 273 | 275 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 181 | 183 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 207 | 1117 | 910 |
| iVar4 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 218 | 224 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTrackEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexTrackEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x72bc60 | FLOAT_LESSEQUAL@0x72bc68, FLOAT_LESSEQUAL@0x72bc7c, FLOAT_LESSEQUAL@0x72bcd8, FLOAT_SQR... |
| fVar7 | (register, 0x5040, 4) | 0x72bd44 | FLOAT_SUB@0x72bd4c, COPY@0x72bd54, STORE@0x72bd58 |
| fVar8 | (register, 0x4048, 4) | 0x72bdc0 | STORE@0x72bdc0 |
| fVar8 | (register, 0x5020, 4) | 0x72bd18 | FLOAT_SQRT@0x72bd1c |
| fVar8 | (register, 0x5080, 4) | 0x72bd58 | STORE@0x72bd58, MULTIEQUAL@0x72bdc0 |
| uVar1 | (unique, 0x1000003f, 4) | 0x72bb94 | INT_ADD@0x72bb98 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 129

## Decompiler AST

Nodes: 608 | Edges: 607

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72bb3c | — |
| block_1 | BlockNode | B1 | 0x72bb58 | — |
| block_2 | BlockNode | B2 | 0x72bb60 | — |
| block_3 | BlockNode | B3 | 0x72bb84 | — |
| block_4 | BlockNode | B4 | 0x72bb68 | — |
| block_5 | BlockNode | B5 | 0x72bb94 | — |
| block_6 | BlockNode | B6 | 0x72bbe4 | — |
| block_7 | BlockNode | B7 | 0x72bdc8 | — |
| block_8 | BlockNode | B8 | 0x72bba4 | — |
| block_9 | BlockNode | B9 | 0x72bc10 | — |
| block_10 | BlockNode | B10 | 0x72bc28 | — |
| block_11 | BlockNode | B11 | 0x72bc3c | — |
| block_12 | BlockNode | B12 | 0x72bc5c | — |
| block_13 | BlockNode | B13 | 0x72bc60 | — |
| block_14 | BlockNode | B14 | 0x72bc74 | — |
| block_15 | BlockNode | B15 | 0x72bcd4 | — |
| block_16 | BlockNode | B16 | 0x72bd04 | — |
| block_17 | BlockNode | B17 | 0x72bce4 | — |
| block_18 | BlockNode | B18 | 0x72bc80 | — |
| block_19 | BlockNode | B19 | 0x72bd18 | — |
| block_20 | BlockNode | B20 | 0x72bd40 | — |
| block_21 | BlockNode | B21 | 0x72bd44 | — |
| block_22 | BlockNode | B22 | 0x72bd54 | — |
| block_23 | BlockNode | B23 | 0x72bd58 | — |
| block_24 | BlockNode | B24 | 0x72bd7c | — |
| block_25 | BlockNode | B25 | 0x72bd88 | — |
| block_26 | BlockNode | B26 | 0x72bd94 | — |
| block_27 | BlockNode | B27 | 0x72bda0 | — |
| block_28 | BlockNode | B28 | 0x72bdc0 | — |
| block_29 | BlockNode | B29 | 0x72bbc8 | — |
| block_30 | BlockNode | B30 | 0x72bbdc | — |
| block_31 | BlockNode | B31 | 0x72bc88 | — |
| block_32 | BlockNode | B32 | 0x72bc98 | — |
| block_33 | BlockNode | B33 | 0x72bcb8 | — |
| block_34 | BlockNode | B34 | 0x72bdc4 | — |
| stmt_0 | StmtNode | assignment | 0x72bb3c | 0 |
| expr_1 | ExprNode | (unique, 0x10000404, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x72bb4c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72bb4c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72bb54 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x72bb54 | 4 |
| expr_9 | ExprNode | None (ram, 0x72bbe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72bb58 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72bb58 | 6 |
| expr_13 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72bb58 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72bb5c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x72bb5c | 9 |
| expr_19 | ExprNode | None (ram, 0x72bba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72bb60 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72bb60 | 11 |
| expr_23 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72bb60 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72bb64 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x72bb64 | 14 |
| expr_29 | ExprNode | None (ram, 0x72bb84, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | store | 0x72bb74 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x72bb74 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72bb74 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72bb74 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x72bb7c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000404, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72bb7c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x72bb7c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72bb7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x72bb80 | 23 |
| expr_47 | ExprNode | None (ram, 0x72bb94, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72bb80 | 24 |
| expr_49 | ExprNode | (unique, 0x10000418, 4) (unique, 0x10000404, 4) | — | — |
| stmt_50 | StmtNode | load | 0x72bb88 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72bb88 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72bb88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000114, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72bb94 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72bb94 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x10000418, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x72bb94 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x72bb94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72bb94 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72bb98 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72bba0 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000404, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x72bba0 | 35 |
| expr_71 | ExprNode | None (ram, 0x72bbe4, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x72bba4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | call | 0x72bbac | 37 |
| expr_75 | ExprNode | None (ram, 0x72bddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72bbac | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | load | 0x72bbb0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72bbb0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72bbb0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | load | 0x72bbb4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72bbb4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x72bbb8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72bbb8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x72bbbc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72bbbc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x72bbc0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x72bbc4 | 49 |
| expr_99 | ExprNode | None (ram, 0x72bc10, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x72bbc8 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72bbc8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | load | 0x72bbcc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72bbcc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72bbd0 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x72bbd8 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x72bbd8 | 56 |
| expr_113 | ExprNode | None (ram, 0x72bc88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x72bbe4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72bbe4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x72bbe4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72bbe4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72bbf4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72bbf4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x72bbf8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72bbf8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x72bbfc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x72bbfc | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ad, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x72bc08 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x72bc08 | 68 |
| expr_137 | ExprNode | None (ram, 0x72bdc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x72bc08 | 69 |
| expr_139 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | load | 0x72bc10 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72bc10 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72bc10 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x72bc14 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72bc14 | 74 |
| expr_149 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x72bc18 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72bc18 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x72bc1c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72bc1c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x72bc20 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x72bc24 | 80 |
| expr_161 | ExprNode | None (ram, 0x72bdc4, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x72bc28 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72bc28 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | load | 0x72bc2c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72bc2c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72bc30 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72bc34 | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x72bc38 | 87 |
| expr_175 | ExprNode | None (ram, 0x72bc60, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | load | 0x72bc3c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72bc3c | 89 |
| expr_179 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72bc3c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | load | 0x72bc4c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72bc4c | 92 |
| expr_185 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x72bc50 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72bc50 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x72bc54 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x72bc54 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72bc58 | 97 |
| expr_195 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72bc58 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x72bc58 | 99 |
| expr_199 | ExprNode | None (ram, 0x72bcb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x72bc5c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72bc5c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72bc60 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x72bc60 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x72bc68 | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (const, 0x3d23d70b, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x72bc6c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x72bc70 | 106 |
| expr_213 | ExprNode | None (ram, 0x72bd18, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x72bc7c | 107 |
| expr_215 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x72bc7c | 108 |
| expr_217 | ExprNode | None (ram, 0x72bcd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x72bc80 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x72bc84 | 110 |
| expr_221 | ExprNode | None (ram, 0x72bd18, 1) | — | — |
| stmt_222 | StmtNode | load | 0x72bc88 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72bc88 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72bc8c | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72bc90 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x72bc94 | 115 |
| expr_231 | ExprNode | None (ram, 0x72bdc4, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x72bc98 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72bc98 | 117 |
| expr_235 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72bc98 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | load | 0x72bca8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72bca8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x72bcac | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72bcac | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | call | 0x72bcb0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x72bcb0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72bcb4 | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72bcb4 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x72bcb4 | 127 |
| expr_255 | ExprNode | None (ram, 0x72bdc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x72bcb8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72bcb8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x72bcb8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72bcb8 | 131 |
| expr_263 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72bcb8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x72bcc8 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72bcc8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x72bcd0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_272 | StmtNode | return | 0x72bcd0 | 136 |
| expr_273 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72bcd0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72bcd0 | 138 |
| expr_277 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x72bcd0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x72bcd0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x72bcd0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72bcd8 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x72bcdc | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x72bce0 | 144 |
| expr_289 | ExprNode | None (ram, 0x72bd04, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x72bcf0 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x72bcf4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x72bcfc | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x72bd00 | 148 |
| expr_297 | ExprNode | None (ram, 0x72bd18, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x72bd0c | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x72bd0c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x72bd14 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x72bd14 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_306 | StmtNode | load | 0x72bd18 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72bd18 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_310 | StmtNode | assignment | 0x72bd18 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72bd1c | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | load | 0x72bd2c | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72bd2c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72bd34 | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72bd3c | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x72bd40 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (const, 0x40000000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x72bd40 | 162 |
| expr_325 | ExprNode | None (ram, 0x72bd44, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x72bd40 | 163 |
| expr_327 | ExprNode | (unique, 0x10000095, 1) (register, 0x50a0, 4), (const, 0x40000000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72bd40 | 164 |
| expr_329 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x10000095, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x72bd40 | 165 |
| expr_331 | ExprNode | (unique, 0x10000408, 4) (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x72bd40 | 166 |
| expr_333 | ExprNode | (unique, 0x1000040c, 4) (register, 0x50a0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x72bd44 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72bd44 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (unique, 0x10000408, 4), (unique, 0x1000040c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72bd44 | 169 |
| expr_339 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72bd44 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72bd48 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x72bd4c | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72bd54 | 173 |
| expr_347 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x72bd54 | 174 |
| expr_349 | ExprNode | None (ram, 0x72bd58, 1), (unique, 0x4100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x72bd54 | 175 |
| expr_351 | ExprNode | (unique, 0x10000410, 4) (register, 0x50a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x72bd54 | 176 |
| expr_353 | ExprNode | (unique, 0x10000414, 4) (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | store | 0x72bd58 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_356 | StmtNode | store | 0x72bd58 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x72bd58 | 179 |
| expr_359 | ExprNode | (register, 0x5080, 4) (unique, 0x10000410, 4), (unique, 0x10000414, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x72bd58 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ce, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x72bd58 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72bd58 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x72bd58 | 183 |
| expr_367 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_368 | StmtNode | load | 0x72bd60 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003b4, 8) | — | — |
| stmt_370 | StmtNode | load | 0x72bd60 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72bd60 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x72bd60 | 187 |
| expr_375 | ExprNode | (unique, 0x10000214, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x72bd60 | 188 |
| expr_377 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72bd60 | 189 |
| expr_379 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x72bd60 | 190 |
| expr_381 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x72bd60 | 191 |
| expr_383 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003bc, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x72bd64 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72bd64 | 193 |
| expr_387 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x72bd64 | 194 |
| expr_389 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x72bd64 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cc, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | load | 0x72bd68 | 196 |
| expr_393 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72bd68 | 197 |
| expr_395 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72bd68 | 198 |
| expr_397 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72bd68 | 199 |
| expr_399 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x72bd68 | 200 |
| expr_401 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000244, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x72bd68 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000424, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x72bd70 | 202 |
| expr_405 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x72bd78 | 203 |
| expr_407 | ExprNode | None (ram, 0x72bda0, 1), (register, 0x101, 1) | — | — |
| stmt_408 | StmtNode | load | 0x72bd7c | 204 |
| expr_409 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x72bd7c | 205 |
| expr_411 | ExprNode | (unique, 0x10000254, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x72bd7c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72bd7c | 207 |
| expr_415 | ExprNode | (unique, 0x1000042c, 8) (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x72bd80 | 208 |
| expr_417 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x72bd84 | 209 |
| expr_419 | ExprNode | None (ram, 0x72bda0, 1), (register, 0x101, 1) | — | — |
| stmt_420 | StmtNode | load | 0x72bd88 | 210 |
| expr_421 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x72bd88 | 211 |
| expr_423 | ExprNode | (unique, 0x10000264, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x72bd88 | 212 |
| expr_425 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72bd88 | 213 |
| expr_427 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72bd88 | 214 |
| expr_429 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x72bd88 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72bd8c | 216 |
| expr_433 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x72bd90 | 217 |
| expr_435 | ExprNode | None (ram, 0x72bda0, 1), (register, 0x101, 1) | — | — |
| stmt_436 | StmtNode | load | 0x72bd94 | 218 |
| expr_437 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72bd94 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x72bd94 | 220 |
| expr_441 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x72bd94 | 221 |
| expr_443 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000284, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x72bd98 | 222 |
| expr_445 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x72bd9c | 223 |
| expr_447 | ExprNode | None (ram, 0x72bdd4, 1), (register, 0x101, 1) | — | — |
| stmt_448 | StmtNode | load | 0x72bda0 | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x72bda0 | 225 |
| expr_451 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x72bda0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x72bda0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x72bda0 | 228 |
| expr_457 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000294, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x72bda0 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8) | — | — |
| stmt_460 | StmtNode | store | 0x72bda8 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | store | 0x72bda8 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046c, 8), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72bb3c | (unique, 0x10000404, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000404, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x72bb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72bb4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72bb54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72bb54 | if ((unique, 0x31600, 1)) goto (ram, 0x72bbe4, 1) |  | (ram, 0x72bbe4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x72bb58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x72bb58 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x72bb58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 8 | 0x72bb5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x72bb5c | if ((unique, 0x31500, 1)) goto (ram, 0x72bba4, 1) |  | (ram, 0x72bba4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72bb60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x72bb60 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x72bb60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x9, 8) | inferred |
| 13 | 0x72bb64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x72bb64 | if ((unique, 0x31500, 1)) goto (ram, 0x72bb84, 1) |  | (ram, 0x72bb84, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x72bb74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x72bb74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x72bb74 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x72bb74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x9, 8) | inferred |
| 19 | 0x72bb7c | *((unique, 0x10000104, 8)) = (unique, 0x10000404, 4) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x10000404, 4) | exact |
| 20 | 0x72bb7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x72bb7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 22 | 0x72bb7c | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72bb80 | branch((ram, 0x72bb94, 1)) |  | (ram, 0x72bb94, 1) | inferred |
| 24 | 0x72bb80 | (unique, 0x10000418, 4) = copy((unique, 0x10000404, 4)) | (unique, 0x10000418, 4) | (unique, 0x10000404, 4) | inferred |
| 25 | 0x72bb88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 26 | 0x72bb88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x72bb88 | (unique, 0x10000114, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72bb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x72bb94 | (unique, 0x1000003f, 4) = phi((unique, 0x10000418, 4), (unique, 0x48f00, 4)) | (unique, 0x1000003f, 4) | (unique, 0x10000418, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x72bb94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x72bb94 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x72bb94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x4, 8) | inferred |
| 33 | 0x72bb98 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000003f, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000003f, 4) | exact |
| 34 | 0x72bba0 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000404, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000404, 4) | inferred |
| 35 | 0x72bba0 | if ((unique, 0x2000, 1)) goto (ram, 0x72bbe4, 1) |  | (ram, 0x72bbe4, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x72bba4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 37 | 0x72bbac | (ram, 0x72bddc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x72bddc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x72bbac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 39 | 0x72bbb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x72bbb0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72bbb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x10, 8) | inferred |
| 42 | 0x72bbb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 43 | 0x72bbb4 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x72bbb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x72bbb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 46 | 0x72bbbc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 47 | 0x72bbbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 48 | 0x72bbc0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 49 | 0x72bbc4 | if ((register, 0x108, 1)) goto (ram, 0x72bc10, 1) |  | (ram, 0x72bc10, 1), (register, 0x108, 1) | inferred |
| 50 | 0x72bbc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x72bbc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 52 | 0x72bbcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x72bbcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x72bbd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x72bbd8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x72bbd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x72bc88, 1) |  | (ram, 0x72bc88, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x72bbe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x72bbe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x72bbe4 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x72bbe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 61 | 0x72bbf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 62 | 0x72bbf4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72bbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x72bbf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 65 | 0x72bbfc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 66 | 0x72bbfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ad, 4) | inferred |
| 67 | 0x72bc08 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008f, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 68 | 0x72bc08 | if ((unique, 0x30c00, 1)) goto (ram, 0x72bdc4, 1) |  | (ram, 0x72bdc4, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x72bc08 | (unique, 0x1000008f, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000008f, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 70 | 0x72bc10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x72bc10 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72bc10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x10, 8) | inferred |
| 73 | 0x72bc14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 74 | 0x72bc14 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x72bc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x72bc18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x72bc1c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 78 | 0x72bc1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 79 | 0x72bc20 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 80 | 0x72bc24 | if ((register, 0x108, 1)) goto (ram, 0x72bdc4, 1) |  | (ram, 0x72bdc4, 1), (register, 0x108, 1) | inferred |
| 81 | 0x72bc28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x72bc28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 83 | 0x72bc2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x72bc2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 85 | 0x72bc30 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x72bc34 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x72bc38 | if ((register, 0x100, 1)) goto (ram, 0x72bc60, 1) |  | (ram, 0x72bc60, 1), (register, 0x100, 1) | inferred |
| 88 | 0x72bc3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x72bc3c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72bc3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x10, 8) | inferred |
| 91 | 0x72bc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 92 | 0x72bc4c | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x72bc50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x72bc50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 95 | 0x72bc54 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 96 | 0x72bc54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 97 | 0x72bc58 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 98 | 0x72bc58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x72bc58 | if ((unique, 0x30c00, 1)) goto (ram, 0x72bcb8, 1) |  | (ram, 0x72bcb8, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x72bc5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x72bc5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 102 | 0x72bc60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x72bc60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 104 | 0x72bc68 | (register, 0x100, 1) = float_lessequal((const, 0x3d23d70b, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d23d70b, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x72bc6c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x72bc70 | if ((register, 0x100, 1)) goto (ram, 0x72bd18, 1) |  | (ram, 0x72bd18, 1), (register, 0x100, 1) | inferred |
| 107 | 0x72bc7c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 108 | 0x72bc7c | if ((unique, 0x2b00, 1)) goto (ram, 0x72bcd4, 1) |  | (ram, 0x72bcd4, 1), (unique, 0x2b00, 1) | inferred |
| 109 | 0x72bc80 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 110 | 0x72bc84 | branch((ram, 0x72bd18, 1)) |  | (ram, 0x72bd18, 1) | inferred |
| 111 | 0x72bc88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x72bc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 113 | 0x72bc8c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x72bc90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x72bc94 | if ((register, 0x100, 1)) goto (ram, 0x72bdc4, 1) |  | (ram, 0x72bdc4, 1), (register, 0x100, 1) | inferred |
| 116 | 0x72bc98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x72bc98 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72bc98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x10, 8) | inferred |
| 119 | 0x72bca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 120 | 0x72bca8 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x72bcac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x72bcac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 123 | 0x72bcb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 124 | 0x72bcb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 125 | 0x72bcb4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 126 | 0x72bcb4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x72bcb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x72bdc4, 1) |  | (ram, 0x72bdc4, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x72bcb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e4, 8) | exact |
| 129 | 0x72bcb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 130 | 0x72bcb8 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x72bcb8 | (unique, 0x100003a4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 132 | 0x72bcb8 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72bcc8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x72bcc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 135 | 0x72bcd0 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x72bcd0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 137 | 0x72bcd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x72bcd0 | (unique, 0x100004a4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004a4, 8) | (register, 0x4000, 4) | inferred |
| 139 | 0x72bcd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 140 | 0x72bcd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 141 | 0x72bcd0 | (register, 0x4000, 8) = cast((unique, 0x100004a4, 8)) | (register, 0x4000, 8) | (unique, 0x100004a4, 8) | inferred |
| 142 | 0x72bcd8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x72bcdc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x72bce0 | if ((register, 0x100, 1)) goto (ram, 0x72bd04, 1) |  | (ram, 0x72bd04, 1), (register, 0x100, 1) | inferred |
| 145 | 0x72bcf0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 146 | 0x72bcf4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 147 | 0x72bcfc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 148 | 0x72bd00 | branch((ram, 0x72bd18, 1)) |  | (ram, 0x72bd18, 1) | inferred |
| 149 | 0x72bd0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 150 | 0x72bd0c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 151 | 0x72bd14 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 152 | 0x72bd14 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 153 | 0x72bd18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x72bd18 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 155 | 0x72bd18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 156 | 0x72bd1c | (register, 0x5000, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 157 | 0x72bd2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x72bd2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 159 | 0x72bd34 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 160 | 0x72bd3c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 161 | 0x72bd40 | (register, 0x5040, 4) = copy((const, 0x40000000, 4)) | (register, 0x5040, 4) | (const, 0x40000000, 4) | inferred |
| 162 | 0x72bd40 | if ((unique, 0x100000b0, 1)) goto (ram, 0x72bd44, 1) |  | (ram, 0x72bd44, 1), (unique, 0x100000b0, 1) | inferred |
| 163 | 0x72bd40 | (unique, 0x10000095, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x40000000, 4)) | (unique, 0x10000095, 1) | (register, 0x50a0, 4), (const, 0x40000000, 4) | inferred |
| 164 | 0x72bd40 | (unique, 0x100000b0, 1) = bool_or((unique, 0x10000095, 1), (register, 0x108, 1)) | (unique, 0x100000b0, 1) | (unique, 0x10000095, 1), (register, 0x108, 1) | inferred |
| 165 | 0x72bd40 | (unique, 0x10000408, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000408, 4) | (register, 0x5040, 4) | inferred |
| 166 | 0x72bd40 | (unique, 0x1000040c, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000040c, 4) | (register, 0x50a0, 4) | inferred |
| 167 | 0x72bd44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x72bd44 | (register, 0x5040, 4) = phi((unique, 0x10000408, 4), (unique, 0x1000040c, 4)) | (register, 0x5040, 4) | (unique, 0x10000408, 4), (unique, 0x1000040c, 4) | inferred |
| 169 | 0x72bd44 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x72bd44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x10, 8) | inferred |
| 171 | 0x72bd48 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 172 | 0x72bd4c | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 173 | 0x72bd54 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 174 | 0x72bd54 | if ((unique, 0x4100, 1)) goto (ram, 0x72bd58, 1) |  | (ram, 0x72bd58, 1), (unique, 0x4100, 1) | inferred |
| 175 | 0x72bd54 | (unique, 0x10000410, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000410, 4) | (register, 0x50a0, 4) | inferred |
| 176 | 0x72bd54 | (unique, 0x10000414, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000414, 4) | (register, 0x5040, 4) | inferred |
| 177 | 0x72bd58 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 178 | 0x72bd58 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 179 | 0x72bd58 | (register, 0x5080, 4) = phi((unique, 0x10000410, 4), (unique, 0x10000414, 4)) | (register, 0x5080, 4) | (unique, 0x10000410, 4), (unique, 0x10000414, 4) | inferred |
| 180 | 0x72bd58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 181 | 0x72bd58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 182 | 0x72bd58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 183 | 0x72bd58 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 184 | 0x72bd60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003b4, 8) | exact |
| 185 | 0x72bd60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 186 | 0x72bd60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 187 | 0x72bd60 | (unique, 0x10000214, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 188 | 0x72bd60 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 189 | 0x72bd60 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 190 | 0x72bd60 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 191 | 0x72bd60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003bc, 8), (const, 0x4, 8) | inferred |
| 192 | 0x72bd64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x72bd64 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 194 | 0x72bd64 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 195 | 0x72bd64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cc, 8), (const, 0x8, 8) | inferred |
| 196 | 0x72bd68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x72bd68 | (unique, 0x1000023c, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 198 | 0x72bd68 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 199 | 0x72bd68 | (unique, 0x10000424, 8) = (unique, 0x1000041c, 8) + (const, 0x4, 8) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x4, 8) | exact |
| 200 | 0x72bd68 | (unique, 0x1000041c, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000244, 8) | inferred |
| 201 | 0x72bd68 | (unique, 0xc000, 8) = cast((unique, 0x10000424, 8)) | (unique, 0xc000, 8) | (unique, 0x10000424, 8) | inferred |
| 202 | 0x72bd70 | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x72bd78 | if ((register, 0x101, 1)) goto (ram, 0x72bda0, 1) |  | (ram, 0x72bda0, 1), (register, 0x101, 1) | inferred |
| 204 | 0x72bd7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 205 | 0x72bd7c | (unique, 0x10000254, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000254, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x72bd7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 207 | 0x72bd7c | (unique, 0x1000042c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000042c, 8) | (unique, 0xc000, 8) | inferred |
| 208 | 0x72bd80 | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x72bd84 | if ((register, 0x101, 1)) goto (ram, 0x72bda0, 1) |  | (ram, 0x72bda0, 1), (register, 0x101, 1) | inferred |
| 210 | 0x72bd88 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x72bd88 | (unique, 0x10000264, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000264, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 212 | 0x72bd88 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 213 | 0x72bd88 | (unique, 0x1000043c, 8) = (unique, 0x10000434, 8) + (const, 0x4, 8) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x4, 8) | exact |
| 214 | 0x72bd88 | (unique, 0x10000434, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000026c, 8) | inferred |
| 215 | 0x72bd88 | (unique, 0xc000, 8) = cast((unique, 0x1000043c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043c, 8) | inferred |
| 216 | 0x72bd8c | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x72bd90 | if ((register, 0x101, 1)) goto (ram, 0x72bda0, 1) |  | (ram, 0x72bda0, 1), (register, 0x101, 1) | inferred |
| 218 | 0x72bd94 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 219 | 0x72bd94 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 220 | 0x72bd94 | (unique, 0x10000284, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x72bd94 | (unique, 0x10000444, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000284, 8) | inferred |
| 222 | 0x72bd98 | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 223 | 0x72bd9c | if ((register, 0x101, 1)) goto (ram, 0x72bdd4, 1) |  | (ram, 0x72bdd4, 1), (register, 0x101, 1) | inferred |
| 224 | 0x72bda0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x72bda0 | (unique, 0x1000028c, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000028c, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 226 | 0x72bda0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 227 | 0x72bda0 | (unique, 0x10000454, 8) = (unique, 0x1000044c, 8) + (const, 0x4, 8) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | exact |
| 228 | 0x72bda0 | (unique, 0x1000044c, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000294, 8) | inferred |
| 229 | 0x72bda0 | (unique, 0xbc00, 8) = cast((unique, 0x10000454, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8) | inferred |
| 230 | 0x72bda8 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 231 | 0x72bda8 | *((unique, 0x1000046c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046c, 8), (register, 0x5020, 4) | exact |
| 232 | 0x72bda8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 233 | 0x72bda8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 234 | 0x72bda8 | (unique, 0x100002a4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 235 | 0x72bda8 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 236 | 0x72bda8 | (unique, 0x10000464, 8) = (unique, 0x1000045c, 8) + (const, 0x4, 8) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (const, 0x4, 8) | exact |
| 237 | 0x72bda8 | (unique, 0x100002bc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002bc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 238 | 0x72bda8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 239 | 0x72bda8 | (unique, 0x1000045c, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100002ac, 8) | inferred |
| 240 | 0x72bda8 | (unique, 0xef00, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xef00, 8) | (unique, 0x10000464, 8) | inferred |
| 241 | 0x72bda8 | (unique, 0x1000046c, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000046c, 8) | (unique, 0x282500, 8) | inferred |
| 242 | 0x72bdac | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 243 | 0x72bdac | *((unique, 0x10000484, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000484, 8), (const, 0x3f000000, 4) | exact |
| 244 | 0x72bdac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 245 | 0x72bdac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 246 | 0x72bdac | (unique, 0x100002cc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 247 | 0x72bdac | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 248 | 0x72bdac | (unique, 0x1000047c, 8) = (unique, 0x10000474, 8) + (const, 0x4, 8) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x4, 8) | exact |
| 249 | 0x72bdac | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 250 | 0x72bdac | (unique, 0x100002ec, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x72bdac | (unique, 0x10000474, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x10000474, 8) | (unique, 0x100002d4, 8) | inferred |
| 252 | 0x72bdac | (unique, 0xef00, 8) = cast((unique, 0x1000047c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047c, 8) | inferred |
| 253 | 0x72bdac | (unique, 0x10000484, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x10000484, 8) | (unique, 0x100002ec, 8) | inferred |
| 254 | 0x72bdb0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xd0, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xd0, 1) | inferred |
| 255 | 0x72bdb4 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x20, 1) | inferred |
| 256 | 0x72bdb8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 257 | 0x72bdb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24d, 4) | inferred |
| 258 | 0x72bdb8 | (unique, 0x100002f4, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 259 | 0x72bdb8 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 260 | 0x72bdb8 | (unique, 0x10000494, 8) = (unique, 0x1000048c, 8) + (const, 0x4, 8) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x4, 8) | exact |
| 261 | 0x72bdb8 | (unique, 0x1000048c, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100002fc, 8) | inferred |
| 262 | 0x72bdb8 | (unique, 0xbc00, 8) = cast((unique, 0x10000494, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000494, 8) | inferred |
| 263 | 0x72bdbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x72bdbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 265 | 0x72bdc0 | *((unique, 0x1000049c, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049c, 8), (register, 0x4048, 4) | exact |
| 266 | 0x72bdc0 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x5080, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x5080, 4) | inferred |
| 267 | 0x72bdc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x252, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x252, 4) | inferred |
| 268 | 0x72bdc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x72bdc0 | (unique, 0x10000314, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000314, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 270 | 0x72bdc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | inferred |
| 271 | 0x72bdc0 | (unique, 0x1000049c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000049c, 8) | (unique, 0xc000, 8) | inferred |
| 272 | 0x72bdc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x72bdc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 274 | 0x72bdc4 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x72bdc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000324, 8), (const, 0x10, 8) | inferred |
| 276 | 0x72bdc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x72bdc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 278 | 0x72bdc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x72bdc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x72bdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x72bdd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 282 | 0x72bdd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 283 | 0x72bdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 284 | 0x72bdd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 285 | 0x72bdd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x72bb3c\n0x72bb54"]
    BB1["Block 1\n0x72bb58\n0x72bb5c"]
    BB2["Block 2\n0x72bb60\n0x72bb64"]
    BB3["Block 3\n0x72bb84\n0x72bb90"]
    BB4["Block 4\n0x72bb68\n0x72bb80"]
    BB5["Block 5\n0x72bb94\n0x72bba0"]
    BB6["Block 6\n0x72bbe4\n0x72bc08"]
    BB7["Block 7\n0x72bdc8\n0x72bdd0"]
    BB8["Block 8\n0x72bba4\n0x72bbc4"]
    BB9["Block 9\n0x72bc10\n0x72bc24"]
    BB10["Block 10\n0x72bc28\n0x72bc38"]
    BB11["Block 11\n0x72bc3c\n0x72bc58"]
    BB12["Block 12\n0x72bc5c\n0x72bc5c"]
    BB13["Block 13\n0x72bc60\n0x72bc70"]
    BB14["Block 14\n0x72bc74\n0x72bc7c"]
    BB15["Block 15\n0x72bcd4\n0x72bce0"]
    BB16["Block 16\n0x72bd04\n0x72bd14"]
    BB17["Block 17\n0x72bce4\n0x72bd00"]
    BB18["Block 18\n0x72bc80\n0x72bc84"]
    BB19["Block 19\n0x72bd18\n0x72bd40"]
    BB20["Block 20\n0x72bd40\n0x72bd40"]
    BB21["Block 21\n0x72bd44\n0x72bd54"]
    BB22["Block 22\n0x72bd54\n0x72bd54"]
    BB23["Block 23\n0x72bd58\n0x72bd78"]
    BB24["Block 24\n0x72bd7c\n0x72bd84"]
    BB25["Block 25\n0x72bd88\n0x72bd90"]
    BB26["Block 26\n0x72bd94\n0x72bd9c"]
    BB27["Block 27\n0x72bda0\n0x72bdbc"]
    BB28["Block 28\n0x72bdc0\n0x72bdc0"]
    BB29["Block 29\n0x72bbc8\n0x72bbd8"]
    BB30["Block 30\n0x72bbdc\n0x72bdd0"]
    BB31["Block 31\n0x72bc88\n0x72bc94"]
    BB32["Block 32\n0x72bc98\n0x72bcb4"]
    BB33["Block 33\n0x72bcb8\n0x72bcd0"]
    BB34["Block 34\n0x72bdc4\n0x72bdd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB29
    BB9 -->|"branch false"| BB34
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB33
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72bb3c | 0x72bb54 | 0 | 2 |
| 1 | 0x72bb58 | 0x72bb5c | 1 | 2 |
| 2 | 0x72bb60 | 0x72bb64 | 1 | 2 |
| 3 | 0x72bb84 | 0x72bb90 | 1 | 1 |
| 4 | 0x72bb68 | 0x72bb80 | 1 | 1 |
| 5 | 0x72bb94 | 0x72bba0 | 2 | 2 |
| 6 | 0x72bbe4 | 0x72bc08 | 2 | 2 |
| 7 | 0x72bdc8 | 0x72bdd0 | 1 | 0 |
| 8 | 0x72bba4 | 0x72bbc4 | 2 | 2 |
| 9 | 0x72bc10 | 0x72bc24 | 1 | 2 |
| 10 | 0x72bc28 | 0x72bc38 | 1 | 2 |
| 11 | 0x72bc3c | 0x72bc58 | 1 | 2 |
| 12 | 0x72bc5c | 0x72bc5c | 1 | 1 |
| 13 | 0x72bc60 | 0x72bc70 | 2 | 2 |
| 14 | 0x72bc74 | 0x72bc7c | 1 | 2 |
| 15 | 0x72bcd4 | 0x72bce0 | 1 | 2 |
| 16 | 0x72bd04 | 0x72bd14 | 1 | 1 |
| 17 | 0x72bce4 | 0x72bd00 | 1 | 1 |
| 18 | 0x72bc80 | 0x72bc84 | 1 | 1 |
| 19 | 0x72bd18 | 0x72bd40 | 4 | 2 |
| 20 | 0x72bd40 | 0x72bd40 | 1 | 1 |
| 21 | 0x72bd44 | 0x72bd54 | 2 | 2 |
| 22 | 0x72bd54 | 0x72bd54 | 1 | 1 |
| 23 | 0x72bd58 | 0x72bd78 | 2 | 2 |
| 24 | 0x72bd7c | 0x72bd84 | 1 | 2 |
| 25 | 0x72bd88 | 0x72bd90 | 1 | 2 |
| 26 | 0x72bd94 | 0x72bd9c | 1 | 2 |
| 27 | 0x72bda0 | 0x72bdbc | 4 | 1 |
| 28 | 0x72bdc0 | 0x72bdc0 | 2 | 1 |
| 29 | 0x72bbc8 | 0x72bbd8 | 1 | 2 |
| 30 | 0x72bbdc | 0x72bdd0 | 1 | 0 |
| 31 | 0x72bc88 | 0x72bc94 | 1 | 2 |
| 32 | 0x72bc98 | 0x72bcb4 | 1 | 2 |
| 33 | 0x72bcb8 | 0x72bcd0 | 2 | 0 |
| 34 | 0x72bdc4 | 0x72bdd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x72bb3c\n0x72bb57"]
    BB1["Block 1\n0x72bb58\n0x72bb5f"]
    BB2["Block 2\n0x72bb60\n0x72bb67"]
    BB3["Block 3\n0x72bb68\n0x72bb83"]
    BB4["Block 4\n0x72bb84\n0x72bb93"]
    BB5["Block 5\n0x72bb94\n0x72bba3"]
    BB6["Block 6\n0x72bba4\n0x72bbc7"]
    BB7["Block 7\n0x72bbc8\n0x72bbdb"]
    BB8["Block 8\n0x72bbdc\n0x72bbe3"]
    BB9["Block 9\n0x72bbe4\n0x72bc0b"]
    BB10["Block 10\n0x72bc0c\n0x72bc0f"]
    BB11["Block 11\n0x72bc10\n0x72bc27"]
    BB12["Block 12\n0x72bc28\n0x72bc3b"]
    BB13["Block 13\n0x72bc3c\n0x72bc5b"]
    BB14["Block 14\n0x72bc5c\n0x72bc5f"]
    BB15["Block 15\n0x72bc60\n0x72bc73"]
    BB16["Block 16\n0x72bc74\n0x72bc7f"]
    BB17["Block 17\n0x72bc80\n0x72bc87"]
    BB18["Block 18\n0x72bc88\n0x72bc97"]
    BB19["Block 19\n0x72bc98\n0x72bcb7"]
    BB20["Block 20\n0x72bcb8\n0x72bcd3"]
    BB21["Block 21\n0x72bcd4\n0x72bce3"]
    BB22["Block 22\n0x72bce4\n0x72bd03"]
    BB23["Block 23\n0x72bd04\n0x72bd17"]
    BB24["Block 24\n0x72bd18\n0x72bd7b"]
    BB25["Block 25\n0x72bd7c\n0x72bd87"]
    BB26["Block 26\n0x72bd88\n0x72bd93"]
    BB27["Block 27\n0x72bd94\n0x72bd9f"]
    BB28["Block 28\n0x72bda0\n0x72bdbf"]
    BB29["Block 29\n0x72bdc0\n0x72bdc3"]
    BB30["Block 30\n0x72bdc4\n0x72bdc7"]
    BB31["Block 31\n0x72bdc8\n0x72bdd3"]
    BB32["Block 32\n0x72bdd4\n0x72bddb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB31
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB31
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72bb3c | 0x72bb57 | 7 |
| 1 | 0x72bb58 | 0x72bb5f | 2 |
| 2 | 0x72bb60 | 0x72bb67 | 2 |
| 3 | 0x72bb68 | 0x72bb83 | 7 |
| 4 | 0x72bb84 | 0x72bb93 | 4 |
| 5 | 0x72bb94 | 0x72bba3 | 4 |
| 6 | 0x72bba4 | 0x72bbc7 | 9 |
| 7 | 0x72bbc8 | 0x72bbdb | 5 |
| 8 | 0x72bbdc | 0x72bbe3 | 2 |
| 9 | 0x72bbe4 | 0x72bc0b | 10 |
| 10 | 0x72bc0c | 0x72bc0f | 1 |
| 11 | 0x72bc10 | 0x72bc27 | 6 |
| 12 | 0x72bc28 | 0x72bc3b | 5 |
| 13 | 0x72bc3c | 0x72bc5b | 8 |
| 14 | 0x72bc5c | 0x72bc5f | 1 |
| 15 | 0x72bc60 | 0x72bc73 | 5 |
| 16 | 0x72bc74 | 0x72bc7f | 3 |
| 17 | 0x72bc80 | 0x72bc87 | 2 |
| 18 | 0x72bc88 | 0x72bc97 | 4 |
| 19 | 0x72bc98 | 0x72bcb7 | 8 |
| 20 | 0x72bcb8 | 0x72bcd3 | 7 |
| 21 | 0x72bcd4 | 0x72bce3 | 4 |
| 22 | 0x72bce4 | 0x72bd03 | 8 |
| 23 | 0x72bd04 | 0x72bd17 | 5 |
| 24 | 0x72bd18 | 0x72bd7b | 25 |
| 25 | 0x72bd7c | 0x72bd87 | 3 |
| 26 | 0x72bd88 | 0x72bd93 | 3 |
| 27 | 0x72bd94 | 0x72bd9f | 3 |
| 28 | 0x72bda0 | 0x72bdbf | 8 |
| 29 | 0x72bdc0 | 0x72bdc3 | 1 |
| 30 | 0x72bdc4 | 0x72bdc7 | 1 |
| 31 | 0x72bdc8 | 0x72bdd3 | 3 |
| 32 | 0x72bdd4 | 0x72bddb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 23 | 28 |
| 8 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 8 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTrackEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| call_arg | callee: (ram, 0x72bddc, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000046c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000484, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000049c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    CalcTargetPos_callee["CalcTargetPos"]
    ControlSubTask -->|"call"| CalcTargetPos_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcTargetPos` | `CTaskComplexTrackEntity` | `0x72bddc` | `0x72bbac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72bbbc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72bbfc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72bc1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72bc54` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72bcb0` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x72bcd0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882448` | — | — | INDIRECTION | No | Yes |
| `0x8f8df0` | — | — | DATA | No | Yes |
| `0x938940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexTrackEntity::ControlSubTask | CTaskComplexTrackEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
