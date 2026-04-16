# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7656b8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x7656b8` .. `0x7658d3` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:119
DWARF DIE: 1089b6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7656b8
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: CTask * ControlSubTask(CTaskComplexInvestigateDeadPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:119
   DWARF DIE: 1089b6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexInvestigateDeadPed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexInvestigateDeadPed::ControlSubTask(CTaskComplexInvestigateDeadPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  byte bVar4;
  uint32 uVar5;
  int iVar6;
  CMatrix *pCVar7;
  CTask *pCVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  CVector local_50;
  
  if (this->m_pDeadPed == (CPed *)0x0) {
LAB_007658b8:
    pCVar8 = (CTask *)0x0;
  }
  else {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    uVar5 = CTimer::m_snTimeInMilliseconds;
    if (iVar6 == 0x387) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * p@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vLastTargetPos@[???]
                       Unresolved local var: CVector vNewTargetPos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_timer).m_bIsActive != '\0') {
        if ((this->m_timer).m_bIsStopped == '\0') {
          uVar3 = (this->m_timer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_timer).m_bIsStopped = '\0';
          (this->m_timer).m_iStartTime = uVar5;
          uVar3 = uVar5;
        }
        if ((this->m_timer).m_iDuration + uVar3 <= uVar5) goto LAB_007658b8;
      }
      fVar13 = (this->m_vTargetPos).super_RwV3d.x;
                    /* Begin: inline void ComputeTargetPos(CTaskComplexInvestigateDeadPed * this,
                       CPed * pPed, CVector * vTargetPos)
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar8 = (this->super_CTaskComplex).m_pSubTask;
      pCVar1 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar14 = (this->m_vTargetPos).super_RwV3d.y;
      uVar15 = (this->m_vTargetPos).super_RwV3d.z;
      local_50.super_RwV3d.z = 0.0;
      local_50.super_RwV3d.x =
           (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
      local_50.super_RwV3d.y =
           (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
      CVector::Normalise(&local_50);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->m_pDeadPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar12 = (pCVar2->m_translate).super_RwV3d.x + local_50.super_RwV3d.x * 2.0;
      fVar9 = (float)uVar10 + local_50.super_RwV3d.y * 2.0;
      fVar11 = (float)((ulong)uVar10 >> 0x20) + local_50.super_RwV3d.z * 2.0;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar13 = fVar12 - fVar13;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (1.0 < (fVar9 - (float)uVar14) * (fVar9 - (float)uVar14) + fVar13 * fVar13 +
                (fVar11 - (float)uVar15) * (fVar11 - (float)uVar15)) {
        (this->m_vTargetPos).super_RwV3d.x = fVar12;
        (this->m_vTargetPos).super_RwV3d.y = fVar9;
        (this->m_vTargetPos).super_RwV3d.z = fVar11;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((*(float *)((long)&pCVar8[1].m_pParent + 4) != fVar12) ||
             (*(float *)&pCVar8[2]._vptr_CTask != fVar9)) ||
            (*(float *)((long)&pCVar8[2]._vptr_CTask + 4) != fVar11)) ||
           (*(float *)((long)&pCVar8[2].m_pParent + 4) != 2.0)) {
          bVar4 = *(byte *)&pCVar8[3]._vptr_CTask;
          *(RwReal *)((long)&pCVar8[2]._vptr_CTask + 4) = (this->m_vTargetPos).super_RwV3d.z;
          uVar10 = *(undefined8 *)&(this->m_vTargetPos).super_RwV3d;
          *(float *)&pCVar8[2].m_pParent = 0.5;
          *(float *)((long)&pCVar8[2].m_pParent + 4) = 2.0;
          *(undefined8 *)((long)&pCVar8[1].m_pParent + 4) = uVar10;
          *(byte *)&pCVar8[3]._vptr_CTask = bVar4 | 4;
        }
      }
    }
    else {
      iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (iVar6 == 400) {
        CPed::Say(pPed,0xb5,0,1.0,'\0','\0','\0');
      }
    }
    pCVar8 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7656b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7656d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7656d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7656dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7656dc` | **CBRANCH** | `` | `(ram, 0x7658b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7656e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7656e0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7656e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7656e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 9 | `0x7656e4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7656e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7656e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7656ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x7656ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7656ec` | **COPY** | `(unique, 0x100005bc, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 15 | `0x7656f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 16 | `0x7656f4` | **CBRANCH** | `` | `(ram, 0x765724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7656f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7656f8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7656f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7656fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x7656fc` | **CBRANCH** | `` | `(ram, 0x765780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x765700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x765700` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x765700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x765704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x765704` | **CBRANCH** | `` | `(ram, 0x765760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x765714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x765714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x765714` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x765714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100005bc, 4)` | Store value to memory address |
| 32 | `0x76571c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x76571c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76571c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x765720` | **BRANCH** | `` | `(ram, 0x765770, 1)` | Unconditional jump to target address |
| 36 | `0x765720` | **COPY** | `(unique, 0x100005f0, 4)` | `(unique, 0x100005bc, 4)` | Direct copy/assignment of a value |
| 37 | `0x765724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x765724` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x765724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x765728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 41 | `0x765728` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76572c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x76572c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x765730` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x765730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x765734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| 47 | `0x765738` | **CBRANCH** | `` | `(ram, 0x7658b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x765758` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xb5, 2), (const, ...` | Direct function call |
| 49 | `0x765758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x76575c` | **BRANCH** | `` | `(ram, 0x7658b0, 1)` | Unconditional jump to target address |
| 51 | `0x765764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 52 | `0x765764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x765764` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x765770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x765770` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(unique, 0x100005f0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x765770` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x765770` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x765770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x765774` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000034, 4)` | Integer addition |
| 60 | `0x76577c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x100005bc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x76577c` | **CBRANCH** | `` | `(ram, 0x7658b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x765780` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x765784` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 64 | `0x765784` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x765784` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x765784` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x765788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x765788` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x765788` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x765788` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x765788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76578c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76578c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76578c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76578c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x765794` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 77 | `0x765794` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x765798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x76579c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7657a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7657a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e0, 8), (unique, 0x100005e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7657a0` | **COPY** | `(unique, 0x100005e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 83 | `0x7657a0` | **COPY** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005f4, 8)` | Direct copy/assignment of a value |
| 84 | `0x7657a0` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x7657a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x7657a4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7657a4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7657a4` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7657a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7657a8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7657a8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7657a8` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7657a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7657ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 95 | `0x7657ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x7657ac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7657ac` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7657ac` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7657ac` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7657ac` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7657ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7657b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x7657b0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7657b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7657b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7657b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x7657bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7657bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d0, 8), (unique, 0x100005d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7657bc` | **COPY** | `(unique, 0x100005d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x7657bc` | **COPY** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005fc, 8)` | Direct copy/assignment of a value |
| 111 | `0x7657bc` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x7657c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8)` | Load value from memory address |
| 113 | `0x7657c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x7657c0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7657c0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7657c0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7657c0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7657c0` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7657c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7657c4` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7657c4` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7657c4` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7657c4` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7657c4` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7657c4` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7657c4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 127 | `0x7657c4` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 128 | `0x7657c8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7657cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 130 | `0x7657d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 131 | `0x7657d8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 132 | `0x7657d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7657d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7657d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7657d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7657dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 137 | `0x7657dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7657ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x7657ec` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7657ec` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7657ec` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7657ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7657f0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7657f0` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7657f0` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7657f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7657f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7657f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x7657fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7657fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005c0, 8), (unique, 0x100005c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7657fc` | **COPY** | `(unique, 0x100005c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 152 | `0x7657fc` | **COPY** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000604, 8)` | Direct copy/assignment of a value |
| 153 | `0x7657fc` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 154 | `0x765800` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 155 | `0x765800` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x765800` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x765800` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x765804` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 159 | `0x765804` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x765804` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x765804` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000438, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x765804` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 163 | `0x765808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 164 | `0x765808` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x765810` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 166 | `0x765810` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 167 | `0x765810` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 168 | `0x765810` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 169 | `0x765810` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 170 | `0x765810` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000584, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x765810` | **INT_RIGHT** | `(unique, 0x10000584, 8)` | `(unique, 0x10000614, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x765810` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 173 | `0x765814` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x1000061c, 4)` | Floating-point subtraction |
| 174 | `0x765814` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5024, 4), (unique, 0x10000620, 4)` | Floating-point subtraction |
| 175 | `0x765814` | **CAST** | `(unique, 0x1000061c, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 176 | `0x765814` | **CAST** | `(unique, 0x10000620, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 177 | `0x765818` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 178 | `0x76581c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 179 | `0x76581c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 180 | `0x765820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 181 | `0x765820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x765828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5064, 4)` | Floating-point addition |
| 183 | `0x765834` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 184 | `0x765834` | **CBRANCH** | `` | `(ram, 0x7658b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x765838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5040, 4)` | Store value to memory address |
| 186 | `0x765838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x765838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x765838` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x765838` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x76583c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 191 | `0x76583c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76583c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x76583c` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x76583c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76583c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x76583c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76583c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x76583c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8), (register, 0x5024, 4)` | Store value to memory address |
| 199 | `0x765844` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x765844` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x765844` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x765844` | **INT_ADD** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x4, 8)` | Integer addition |
| 203 | `0x765844` | **CAST** | `(unique, 0x10000624, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 204 | `0x765844` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 205 | `0x76584c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 206 | `0x765854` | **CBRANCH** | `` | `(ram, 0x765880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 207 | `0x765858` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 208 | `0x765858` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x765858` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x765858` | **CAST** | `(unique, 0x10000634, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 211 | `0x76585c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 212 | `0x765860` | **CBRANCH** | `` | `(ram, 0x765880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 213 | `0x765864` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x765864` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x765864` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x765864` | **INT_ADD** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x4, 8)` | Integer addition |
| 217 | `0x765864` | **CAST** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 218 | `0x765864` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 219 | `0x76586c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point inequality comparison |
| 220 | `0x765870` | **CBRANCH** | `` | `(ram, 0x765880, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 221 | `0x765874` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x765874` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x765874` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x765874` | **INT_ADD** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x4, 8)` | Integer addition |
| 225 | `0x765874` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 226 | `0x765874` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 227 | `0x765878` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 228 | `0x76587c` | **CBRANCH** | `` | `(ram, 0x7658b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 229 | `0x765884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x765884` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x765884` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x765884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x76588c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 234 | `0x76588c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x76588c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x76588c` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 237 | `0x765894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 238 | `0x765894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x765894` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x765894` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x765894` | **INT_ADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (const, 0x4, 8)` | Integer addition |
| 242 | `0x765894` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 243 | `0x765894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 244 | `0x765898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 245 | `0x765898` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x765898` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 247 | `0x76589c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 248 | `0x7658a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 249 | `0x7658a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7658a0` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7658a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7658a0` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x7658a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 254 | `0x7658a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7658a4` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7658a4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7658a4` | **INT_ADD** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x4, 8)` | Integer addition |
| 258 | `0x7658a4` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 259 | `0x7658a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 260 | `0x7658a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 261 | `0x7658a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7658a8` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7658a8` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7658a8` | **INT_ADD** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x4, 8)` | Integer addition |
| 265 | `0x7658a8` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 266 | `0x7658a8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000069c, 8)` | Type cast without changing bit representation |
| 267 | `0x7658ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 268 | `0x7658ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7658ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7658ac` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7658ac` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 272 | `0x7658b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x7658b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7658b0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7658b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7658b4` | **BRANCH** | `` | `(ram, 0x7658bc, 1)` | Unconditional jump to target address |
| 277 | `0x7658b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x7658b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7658bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7658bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7658d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 282 | `0x7658d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | ? | — | 279 | 1319 | 1040 |
| fVar11 | (register, 0x5024, 4) | ? | — | 287 | 1642 | 1355 |
| uVar14 | (register, 0x5120, 4) | ? | — | 1631 | 1656 | 25 |
| fVar13 | (register, 0x5000, 4) | ? | — | 296 | 306 | 10 |
| fVar13 | (register, 0x5100, 4) | ? | — | 101 | 296 | 195 |
| uVar15 | (register, 0x5124, 4) | ? | — | 1632 | 1657 | 25 |
| local_50 | (register, 0x5000, 4) | ? | — | 203 | 1358 | 1155 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 278 | 1358 | 1080 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 442 | 1349 | 907 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 502 | 1277 | 775 |
| uVar3 | (unique, 0x10000034, 4) | ? | — | 83 | 1277 | 1194 |
| uVar3 | (unique, 0x100005f0, 4) | ? | — | 1277 | 1650 | 373 |
| iVar6 | (register, 0x4000, 4) | ? | — | 40 | 46 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 517 | 523 | 6 |
| uVar5 | (unique, 0x100005bc, 4) | ? | — | 75 | 1650 | 1575 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 498 | 795 | 297 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 464 | 795 | 331 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 499 | 795 | 296 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 161 | 1550 | 1389 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 107 | 1494 | 1387 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 238 | 1515 | 1277 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 140 | 1504 | 1364 |
| uVar10 | (register, 0x4040, 8) | ? | — | 450 | 459 | 9 |
| uVar10 | (register, 0x5020, 8) | ? | — | 274 | 1655 | 1381 |
| fVar9 | (register, 0x5020, 4) | ? | — | 286 | 1330 | 1044 |
| pPed | (register, 0x4008, 8) | ? | — | 546 | 1491 | 945 |
| this | (register, 0x4000, 8) | ? | — | 1468 | 1639 | 171 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 652 | 1500 | 848 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 649 | 1517 | 868 |
| pCVar2 | (unique, 0x100005c0, 8) | ? | — | 649 | 1644 | 995 |
| pCVar2 | (unique, 0x100005c8, 8) | ? | — | 649 | 1645 | 996 |
| pCVar2 | (unique, 0x100005e0, 8) | ? | — | 652 | 1648 | 996 |
| pCVar2 | (unique, 0x100005e8, 8) | ? | — | 652 | 1649 | 997 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 651 | 1506 | 855 |
| pCVar1 | (unique, 0x100005d0, 8) | ? | — | 651 | 1646 | 995 |
| pCVar1 | (unique, 0x100005d8, 8) | ? | — | 651 | 1647 | 996 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexInvestigateDeadPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexInvestigateDeadPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x10000034, 4) | 0x765770 | INT_ADD@0x765774 |
| pCVar8 | (register, 0x4000, 8) | 0x7658bc | RETURN@0x7658d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7657a0 | PTRSUB@0x7657ac, PTRSUB@0x7657ac |
| pCVar2 | (unique, 0x3b500, 8) | 0x7657fc | PTRSUB@0x765800, PTRSUB@0x765804 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7657bc | PTRSUB@0x7657c0, PTRSUB@0x7657c0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 116

## Decompiler AST

Nodes: 591 | Edges: 590

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7656b8 | — |
| block_1 | BlockNode | B1 | 0x7656e0 | — |
| block_2 | BlockNode | B2 | 0x765724 | — |
| block_3 | BlockNode | B3 | 0x76573c | — |
| block_4 | BlockNode | B4 | 0x7656f8 | — |
| block_5 | BlockNode | B5 | 0x765700 | — |
| block_6 | BlockNode | B6 | 0x765760 | — |
| block_7 | BlockNode | B7 | 0x765708 | — |
| block_8 | BlockNode | B8 | 0x765770 | — |
| block_9 | BlockNode | B9 | 0x7658b8 | — |
| block_10 | BlockNode | B10 | 0x765780 | — |
| block_11 | BlockNode | B11 | 0x7657a0 | — |
| block_12 | BlockNode | B12 | 0x7657a0 | — |
| block_13 | BlockNode | B13 | 0x7657bc | — |
| block_14 | BlockNode | B14 | 0x7657bc | — |
| block_15 | BlockNode | B15 | 0x7657fc | — |
| block_16 | BlockNode | B16 | 0x7657fc | — |
| block_17 | BlockNode | B17 | 0x765838 | — |
| block_18 | BlockNode | B18 | 0x765858 | — |
| block_19 | BlockNode | B19 | 0x765864 | — |
| block_20 | BlockNode | B20 | 0x765874 | — |
| block_21 | BlockNode | B21 | 0x765880 | — |
| block_22 | BlockNode | B22 | 0x7658b0 | — |
| block_23 | BlockNode | B23 | 0x7658bc | — |
| stmt_0 | StmtNode | assignment | 0x7656b8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7656d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7656d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7656dc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7656dc | 4 |
| expr_9 | ExprNode | None (ram, 0x7658b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7656e0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7656e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7656e0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7656e4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7656e4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7656e8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7656e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7656ec | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7656ec | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7656ec | 14 |
| expr_29 | ExprNode | (unique, 0x100005bc, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7656f0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7656f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x765724, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7656f8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7656f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7656f8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7656fc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7656fc | 21 |
| expr_43 | ExprNode | None (ram, 0x765780, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x765700 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x765700 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x765700 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c0, 8), (const, 0x9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x765704 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x765704 | 26 |
| expr_53 | ExprNode | None (ram, 0x765760, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x765714 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x765714 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x765714 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765714 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | store | 0x76571c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100005bc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x76571c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x76571c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76571c | 34 |
| expr_69 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x765720 | 35 |
| expr_71 | ExprNode | None (ram, 0x765770, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x765720 | 36 |
| expr_73 | ExprNode | (unique, 0x100005f0, 4) (unique, 0x100005bc, 4) | — | — |
| stmt_74 | StmtNode | load | 0x765724 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x765724 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x765724 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f0, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x765728 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x765728 | 41 |
| expr_83 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x76572c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76572c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x765730 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x765730 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x205, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x765734 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x765738 | 47 |
| expr_95 | ExprNode | None (ram, 0x7658b0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x765758 | 48 |
| expr_97 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xb5, 2), (const, 0x0... | — | — |
| stmt_98 | StmtNode | assignment | 0x765758 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x222, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x76575c | 50 |
| expr_101 | ExprNode | None (ram, 0x7658b0, 1) | — | — |
| stmt_102 | StmtNode | load | 0x765764 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x765764 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x765764 | 53 |
| expr_107 | ExprNode | (unique, 0x10000110, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x765770 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765770 | 55 |
| expr_111 | ExprNode | (unique, 0x10000034, 4) (unique, 0x100005f0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x765770 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x765770 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x765770 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x765774 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000034, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76577c | 60 |
| expr_121 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x100005bc, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x76577c | 61 |
| expr_123 | ExprNode | None (ram, 0x7658b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x765780 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_126 | StmtNode | load | 0x765784 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x765784 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x765784 | 65 |
| expr_131 | ExprNode | (unique, 0x10000130, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x765784 | 66 |
| expr_133 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x765788 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x765788 | 68 |
| expr_137 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x765788 | 69 |
| expr_139 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x765788 | 70 |
| expr_141 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x765788 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047c, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76578c | 72 |
| expr_145 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76578c | 73 |
| expr_147 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76578c | 74 |
| expr_149 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76578c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048c, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x765794 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x765794 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x765798 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76579c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7657a0 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7657a0 | 81 |
| expr_163 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005e0, 8), (unique, 0x100005e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7657a0 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7657a0 | 83 |
| expr_167 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005f4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7657a0 | 84 |
| expr_169 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7657a4 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7657a4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000168, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7657a4 | 87 |
| expr_175 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7657a4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7657a4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049c, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7657a8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000178, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7657a8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7657a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7657a8 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ac, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7657ac | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004bc, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7657ac | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7657ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000188, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7657ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7657ac | 98 |
| expr_197 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7657ac | 99 |
| expr_199 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7657ac | 100 |
| expr_201 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7657ac | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d0, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7657b0 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7657b0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7657b0 | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7657b4 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7657b8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7657bc | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7657bc | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d0, 8), (unique, 0x100005d8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7657bc | 109 |
| expr_219 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7657bc | 110 |
| expr_221 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005fc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7657bc | 111 |
| expr_223 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7657c0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004cc, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7657c0 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7657c0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7657c0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7657c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7657c0 | 117 |
| expr_235 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7657c0 | 118 |
| expr_237 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7657c0 | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f0, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7657c4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7657c4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7657c4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7657c4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7657c4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7657c4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7657c4 | 126 |
| expr_253 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000564, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7657c4 | 127 |
| expr_255 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7657c8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7657cc | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7657d0 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_262 | StmtNode | call | 0x7657d8 | 131 |
| expr_263 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7657d8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0xda, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7657d8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0xda, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7657d8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xda, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7657d8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7657dc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7657dc | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7657ec | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7657ec | 139 |
| expr_279 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7657ec | 140 |
| expr_281 | ExprNode | (unique, 0x10000410, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7657ec | 141 |
| expr_283 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7657ec | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e4, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7657f0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7657f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000420, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7657f0 | 145 |
| expr_291 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000420, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7657f0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004f4, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7657f4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7657f8 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x7657fc | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7657fc | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005c0, 8), (unique, 0x100005c8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7657fc | 151 |
| expr_303 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7657fc | 152 |
| expr_305 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000604, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7657fc | 153 |
| expr_307 | ExprNode | (unique, 0x10000604, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | load | 0x765800 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000504, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x765800 | 155 |
| expr_311 | ExprNode | (unique, 0x10000210, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x765800 | 156 |
| expr_313 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x765800 | 157 |
| expr_315 | ExprNode | (unique, 0x10000504, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x765804 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x765804 | 159 |
| expr_319 | ExprNode | (unique, 0x10000218, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x765804 | 160 |
| expr_321 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x765804 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000438, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x765804 | 162 |
| expr_325 | ExprNode | (unique, 0x1000060c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x765808 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x40000000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x765808 | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x765810 | 165 |
| expr_331 | ExprNode | (register, 0x4800, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x40000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x765810 | 166 |
| expr_333 | ExprNode | (register, 0x4804, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x40000000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x765810 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x765810 | 168 |
| expr_337 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x765810 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x765810 | 170 |
| expr_341 | ExprNode | (register, 0x5024, 4) (unique, 0x10000584, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x765810 | 171 |
| expr_343 | ExprNode | (unique, 0x10000584, 8) (unique, 0x10000614, 8), (const, 0x20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x765810 | 172 |
| expr_345 | ExprNode | (unique, 0x10000614, 8) (register, 0x5020, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x765814 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x1000061c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x765814 | 174 |
| expr_349 | ExprNode | (register, 0x5064, 4) (register, 0x5024, 4), (unique, 0x10000620, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x765814 | 175 |
| expr_351 | ExprNode | (unique, 0x1000061c, 4) (register, 0x5120, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x765814 | 176 |
| expr_353 | ExprNode | (unique, 0x10000620, 4) (register, 0x5124, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x765818 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76581c | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76581c | 179 |
| expr_359 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x765820 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x765820 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x765828 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5064, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x765834 | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x765834 | 184 |
| expr_369 | ExprNode | None (ram, 0x7658b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | store | 0x765838 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5040, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x765838 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x765838 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x765838 | 188 |
| expr_377 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x765838 | 189 |
| expr_379 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x76583c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76583c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76583c | 192 |
| expr_385 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x76583c | 193 |
| expr_387 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76583c | 194 |
| expr_389 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000594, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76583c | 195 |
| expr_391 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x76583c | 196 |
| expr_393 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76583c | 197 |
| expr_395 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100005ac, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | store | 0x76583c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b4, 8), (register, 0x5024, 4) | — | — |
| stmt_398 | StmtNode | load | 0x765844 | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x765844 | 200 |
| expr_401 | ExprNode | (unique, 0x10000248, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x765844 | 201 |
| expr_403 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x765844 | 202 |
| expr_405 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x765844 | 203 |
| expr_407 | ExprNode | (unique, 0x10000624, 8) (unique, 0x10000250, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x765844 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x76584c | 205 |
| expr_411 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x765854 | 206 |
| expr_413 | ExprNode | None (ram, 0x765880, 1), (register, 0x101, 1) | — | — |
| stmt_414 | StmtNode | load | 0x765858 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000634, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x765858 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x765858 | 209 |
| expr_419 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x765858 | 210 |
| expr_421 | ExprNode | (unique, 0x10000634, 8) (unique, 0x10000268, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x76585c | 211 |
| expr_423 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x765860 | 212 |
| expr_425 | ExprNode | None (ram, 0x765880, 1), (register, 0x101, 1) | — | — |
| stmt_426 | StmtNode | load | 0x765864 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x765864 | 214 |
| expr_429 | ExprNode | (unique, 0x10000270, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x765864 | 215 |
| expr_431 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x765864 | 216 |
| expr_433 | ExprNode | (unique, 0x10000644, 8) (unique, 0x1000063c, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x765864 | 217 |
| expr_435 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000278, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x765864 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000644, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x76586c | 219 |
| expr_439 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5024, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x765870 | 220 |
| expr_441 | ExprNode | None (ram, 0x765880, 1), (register, 0x101, 1) | — | — |
| stmt_442 | StmtNode | load | 0x765874 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x765874 | 222 |
| expr_445 | ExprNode | (unique, 0x10000288, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x765874 | 223 |
| expr_447 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x765874 | 224 |
| expr_449 | ExprNode | (unique, 0x10000654, 8) (unique, 0x1000064c, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x765874 | 225 |
| expr_451 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000290, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x765874 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000654, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x765878 | 227 |
| expr_455 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x76587c | 228 |
| expr_457 | ExprNode | None (ram, 0x7658b0, 1), (register, 0x101, 1) | — | — |
| stmt_458 | StmtNode | load | 0x765884 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x765884 | 230 |
| expr_461 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x765884 | 231 |
| expr_463 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x765884 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000460, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | load | 0x76588c | 233 |
| expr_467 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000065c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x76588c | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x76588c | 235 |
| expr_471 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x76588c | 236 |
| expr_473 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_474 | StmtNode | store | 0x765894 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7656b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7656d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7656d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7656dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7656dc | if ((unique, 0x31600, 1)) goto (ram, 0x7658b8, 1) |  | (ram, 0x7658b8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7656e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7656e0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7656e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7656e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 9 | 0x7656e4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7656e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7656e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7656ec | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x7656ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 14 | 0x7656ec | (unique, 0x100005bc, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005bc, 4) | (ram, 0xcdc558, 4) | inferred |
| 15 | 0x7656f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 16 | 0x7656f4 | if ((register, 0x108, 1)) goto (ram, 0x765724, 1) |  | (ram, 0x765724, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7656f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7656f8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x7656f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7656fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7656fc | if ((unique, 0x31500, 1)) goto (ram, 0x765780, 1) |  | (ram, 0x765780, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x765700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x765700 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x765700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c0, 8), (const, 0x9, 8) | inferred |
| 25 | 0x765704 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x765704 | if ((unique, 0x31500, 1)) goto (ram, 0x765760, 1) |  | (ram, 0x765760, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x765714 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x765714 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 29 | 0x765714 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x765714 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x9, 8) | inferred |
| 31 | 0x76571c | *((unique, 0x100000e8, 8)) = (unique, 0x100005bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100005bc, 4) | exact |
| 32 | 0x76571c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x76571c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x76571c | (unique, 0x100000e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x765720 | branch((ram, 0x765770, 1)) |  | (ram, 0x765770, 1) | inferred |
| 36 | 0x765720 | (unique, 0x100005f0, 4) = copy((unique, 0x100005bc, 4)) | (unique, 0x100005f0, 4) | (unique, 0x100005bc, 4) | inferred |
| 37 | 0x765724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x765724 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x765724 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f0, 8), (const, 0x10, 8) | inferred |
| 40 | 0x765728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 41 | 0x765728 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76572c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x76572c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 44 | 0x765730 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 45 | 0x765730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 46 | 0x765734 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x190, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 47 | 0x765738 | if ((register, 0x108, 1)) goto (ram, 0x7658b0, 1) |  | (ram, 0x7658b0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x765758 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xb5, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xb5, 2), (const... | inferred |
| 49 | 0x765758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 50 | 0x76575c | branch((ram, 0x7658b0, 1)) |  | (ram, 0x7658b0, 1) | inferred |
| 51 | 0x765764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 52 | 0x765764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x765764 | (unique, 0x10000110, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x765770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x765770 | (unique, 0x10000034, 4) = phi((unique, 0x100005f0, 4), (unique, 0x48f00, 4)) | (unique, 0x10000034, 4) | (unique, 0x100005f0, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x765770 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 57 | 0x765770 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x765770 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 59 | 0x765774 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000034, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000034, 4) | exact |
| 60 | 0x76577c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100005bc, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x100005bc, 4) | inferred |
| 61 | 0x76577c | if ((unique, 0x2000, 1)) goto (ram, 0x7658b8, 1) |  | (ram, 0x7658b8, 1), (unique, 0x2000, 1) | inferred |
| 62 | 0x765780 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 63 | 0x765784 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 64 | 0x765784 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x765784 | (unique, 0x10000130, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x765784 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 67 | 0x765788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x765788 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x765788 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 70 | 0x765788 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 71 | 0x765788 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047c, 8), (const, 0x18, 8) | inferred |
| 72 | 0x76578c | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x76578c | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 74 | 0x76578c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 75 | 0x76578c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048c, 8), (const, 0x8, 8) | inferred |
| 76 | 0x765794 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 77 | 0x765794 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x765798 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 79 | 0x76579c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7657a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7657a0 | (unique, 0x3b500, 8) = phi((unique, 0x100005e0, 8), (unique, 0x100005e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005e0, 8), (unique, 0x100005e8, 8) | inferred |
| 82 | 0x7657a0 | (unique, 0x100005e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e0, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x7657a0 | (unique, 0x100005e8, 8) = copy((unique, 0x100005f4, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005f4, 8) | inferred |
| 84 | 0x7657a0 | (unique, 0x100005f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f4, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x7657a4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x7657a4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7657a4 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7657a4 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7657a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049c, 8), (const, 0x18, 8) | inferred |
| 90 | 0x7657a8 | (unique, 0x10000178, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7657a8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7657a8 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7657a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7657ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 95 | 0x7657ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x7657ac | (unique, 0x10000188, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7657ac | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7657ac | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7657ac | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7657ac | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7657ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8) | inferred |
| 102 | 0x7657b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x7657b0 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7657b0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 105 | 0x7657b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 106 | 0x7657b8 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7657bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x7657bc | (unique, 0x3b500, 8) = phi((unique, 0x100005d0, 8), (unique, 0x100005d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d0, 8), (unique, 0x100005d8, 8) | inferred |
| 109 | 0x7657bc | (unique, 0x100005d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d0, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x7657bc | (unique, 0x100005d8, 8) = copy((unique, 0x100005fc, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005fc, 8) | inferred |
| 111 | 0x7657bc | (unique, 0x100005fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fc, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x7657c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004cc, 8) | exact |
| 113 | 0x7657c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x7657c0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7657c0 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7657c0 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7657c0 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7657c0 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7657c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7657c4 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x7657c4 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7657c4 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x4, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7657c4 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 124 | 0x7657c4 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7657c4 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x8, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7657c4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 127 | 0x7657c4 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 128 | 0x7657c8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x7657cc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x7657d0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 131 | 0x7657d8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 132 | 0x7657d8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0xda, 4) | inferred |
| 133 | 0x7657d8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xda, 4) | inferred |
| 134 | 0x7657d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xda, 4) | inferred |
| 135 | 0x7657d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 136 | 0x7657dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 137 | 0x7657dc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7657ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x7657ec | (unique, 0x100001e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7657ec | (unique, 0x10000410, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7657ec | (unique, 0x100004e4, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7657ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e4, 8), (const, 0x18, 8) | inferred |
| 143 | 0x7657f0 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7657f0 | (unique, 0x10000420, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7657f0 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7657f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f4, 8), (const, 0x8, 8) | inferred |
| 147 | 0x7657f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 148 | 0x7657f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7657fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x7657fc | (unique, 0x3b500, 8) = phi((unique, 0x100005c0, 8), (unique, 0x100005c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005c0, 8), (unique, 0x100005c8, 8) | inferred |
| 151 | 0x7657fc | (unique, 0x100005c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005c0, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x7657fc | (unique, 0x100005c8, 8) = copy((unique, 0x10000604, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000604, 8) | inferred |
| 153 | 0x7657fc | (unique, 0x10000604, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000604, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x765800 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000504, 8) | exact |
| 155 | 0x765800 | (unique, 0x10000210, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x765800 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 157 | 0x765800 | (unique, 0x10000504, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 158 | 0x765804 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 159 | 0x765804 | (unique, 0x10000218, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x765804 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 161 | 0x765804 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000438, 8), (const, 0x4, 8) | inferred |
| 162 | 0x765804 | (unique, 0x1000060c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000060c, 8) | (unique, 0xcb00, 8) | inferred |
| 163 | 0x765808 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x40000000, 4) | inferred |
| 164 | 0x765808 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x765810 | (register, 0x4800, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (const, 0x40000000, 4)) | (register, 0x4800, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x40000000, 4) | inferred |
| 166 | 0x765810 | (register, 0x4804, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (const, 0x40000000, 4)) | (register, 0x4804, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x40000000, 4) | inferred |
| 167 | 0x765810 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 168 | 0x765810 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 169 | 0x765810 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 170 | 0x765810 | (register, 0x5024, 4) = subpiece((unique, 0x10000584, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000584, 8), (const, 0x0, 4) | inferred |
| 171 | 0x765810 | (unique, 0x10000584, 8) = int_right((unique, 0x10000614, 8), (const, 0x20, 4)) | (unique, 0x10000584, 8) | (unique, 0x10000614, 8), (const, 0x20, 4) | inferred |
| 172 | 0x765810 | (unique, 0x10000614, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000614, 8) | (register, 0x5020, 8) | inferred |
| 173 | 0x765814 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000061c, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x1000061c, 4) | inferred |
| 174 | 0x765814 | (register, 0x5064, 4) = float_sub((register, 0x5024, 4), (unique, 0x10000620, 4)) | (register, 0x5064, 4) | (register, 0x5024, 4), (unique, 0x10000620, 4) | inferred |
| 175 | 0x765814 | (unique, 0x1000061c, 4) = cast((register, 0x5120, 4)) | (unique, 0x1000061c, 4) | (register, 0x5120, 4) | inferred |
| 176 | 0x765814 | (unique, 0x10000620, 4) = cast((register, 0x5124, 4)) | (unique, 0x10000620, 4) | (register, 0x5124, 4) | inferred |
| 177 | 0x765818 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 178 | 0x76581c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 179 | 0x76581c | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 180 | 0x765820 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x765820 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x765828 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5064, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5064, 4) | inferred |
| 183 | 0x765834 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x765834 | if ((unique, 0x2b00, 1)) goto (ram, 0x7658b0, 1) |  | (ram, 0x7658b0, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x765838 | *((unique, 0x10000448, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000448, 8), (register, 0x5040, 4) | exact |
| 186 | 0x765838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 187 | 0x765838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 188 | 0x765838 | (unique, 0x10000230, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x765838 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 190 | 0x76583c | *((unique, 0x1000059c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5020, 4) | exact |
| 191 | 0x76583c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 192 | 0x76583c | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x76583c | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 194 | 0x76583c | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x4, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x4, 8) | inferred |
| 195 | 0x76583c | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 196 | 0x76583c | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 197 | 0x76583c | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x8, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (const, 0x8, 8) | inferred |
| 198 | 0x76583c | *((unique, 0x100005b4, 8)) = (register, 0x5024, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b4, 8), (register, 0x5024, 4) | exact |
| 199 | 0x765844 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x765844 | (unique, 0x10000248, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000248, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 201 | 0x765844 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 202 | 0x765844 | (unique, 0x1000062c, 8) = (unique, 0x10000624, 8) + (const, 0x4, 8) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x4, 8) | exact |
| 203 | 0x765844 | (unique, 0x10000624, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x10000624, 8) | (unique, 0x10000250, 8) | inferred |
| 204 | 0x765844 | (unique, 0xc000, 8) = cast((unique, 0x1000062c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062c, 8) | inferred |
| 205 | 0x76584c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 206 | 0x765854 | if ((register, 0x101, 1)) goto (ram, 0x765880, 1) |  | (ram, 0x765880, 1), (register, 0x101, 1) | inferred |
| 207 | 0x765858 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 208 | 0x765858 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 209 | 0x765858 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x765858 | (unique, 0x10000634, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x10000634, 8) | (unique, 0x10000268, 8) | inferred |
| 211 | 0x76585c | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x765860 | if ((register, 0x101, 1)) goto (ram, 0x765880, 1) |  | (ram, 0x765880, 1), (register, 0x101, 1) | inferred |
| 213 | 0x765864 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x765864 | (unique, 0x10000270, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000270, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 215 | 0x765864 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 216 | 0x765864 | (unique, 0x10000644, 8) = (unique, 0x1000063c, 8) + (const, 0x4, 8) | (unique, 0x10000644, 8) | (unique, 0x1000063c, 8), (const, 0x4, 8) | exact |
| 217 | 0x765864 | (unique, 0x1000063c, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000278, 8) | inferred |
| 218 | 0x765864 | (unique, 0xc000, 8) = cast((unique, 0x10000644, 8)) | (unique, 0xc000, 8) | (unique, 0x10000644, 8) | inferred |
| 219 | 0x76586c | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 220 | 0x765870 | if ((register, 0x101, 1)) goto (ram, 0x765880, 1) |  | (ram, 0x765880, 1), (register, 0x101, 1) | inferred |
| 221 | 0x765874 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x765874 | (unique, 0x10000288, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 223 | 0x765874 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 224 | 0x765874 | (unique, 0x10000654, 8) = (unique, 0x1000064c, 8) + (const, 0x4, 8) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x4, 8) | exact |
| 225 | 0x765874 | (unique, 0x1000064c, 8) = cast((unique, 0x10000290, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000290, 8) | inferred |
| 226 | 0x765874 | (unique, 0xc000, 8) = cast((unique, 0x10000654, 8)) | (unique, 0xc000, 8) | (unique, 0x10000654, 8) | inferred |
| 227 | 0x765878 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 228 | 0x76587c | if ((register, 0x101, 1)) goto (ram, 0x7658b0, 1) |  | (ram, 0x7658b0, 1), (register, 0x101, 1) | inferred |
| 229 | 0x765884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x765884 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 231 | 0x765884 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x765884 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x8, 8) | inferred |
| 233 | 0x76588c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000065c, 8) | exact |
| 234 | 0x76588c | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 235 | 0x76588c | (unique, 0x100002b8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 236 | 0x76588c | (unique, 0x1000065c, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100002b8, 8) | inferred |
| 237 | 0x765894 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 238 | 0x765894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 239 | 0x765894 | (unique, 0x100002c0, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 240 | 0x765894 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x765894 | (unique, 0x1000066c, 8) = (unique, 0x10000664, 8) + (const, 0x4, 8) | (unique, 0x1000066c, 8) | (unique, 0x10000664, 8), (const, 0x4, 8) | exact |
| 242 | 0x765894 | (unique, 0x10000664, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0x10000664, 8) | (unique, 0x100002c8, 8) | inferred |
| 243 | 0x765894 | (unique, 0xc000, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066c, 8) | inferred |
| 244 | 0x765898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000674, 8) | exact |
| 245 | 0x765898 | (unique, 0x100002d8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x765898 | (unique, 0x10000674, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x10000674, 8) | (unique, 0x100002d8, 8) | inferred |
| 247 | 0x76589c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 248 | 0x7658a0 | *((unique, 0x1000067c, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067c, 8), (const, 0x3f000000, 4) | exact |
| 249 | 0x7658a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 250 | 0x7658a0 | (unique, 0x100002e0, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 251 | 0x7658a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 252 | 0x7658a0 | (unique, 0x1000067c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000067c, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x7658a4 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 254 | 0x7658a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 255 | 0x7658a4 | (unique, 0x100002f0, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f0, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 256 | 0x7658a4 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7658a4 | (unique, 0x1000068c, 8) = (unique, 0x10000684, 8) + (const, 0x4, 8) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0x4, 8) | exact |
| 258 | 0x7658a4 | (unique, 0x10000684, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x10000684, 8) | (unique, 0x100002f8, 8) | inferred |
| 259 | 0x7658a4 | (unique, 0xc000, 8) = cast((unique, 0x1000068c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068c, 8) | inferred |
| 260 | 0x7658a8 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 261 | 0x7658a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 262 | 0x7658a8 | (unique, 0x10000308, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000308, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7658a8 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 264 | 0x7658a8 | (unique, 0x1000069c, 8) = (unique, 0x10000694, 8) + (const, 0x4, 8) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x4, 8) | exact |
| 265 | 0x7658a8 | (unique, 0x10000694, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000310, 8) | inferred |
| 266 | 0x7658a8 | (unique, 0xcb00, 8) = cast((unique, 0x1000069c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000069c, 8) | inferred |
| 267 | 0x7658ac | *((unique, 0x100006a4, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a4, 8), (unique, 0x59b00, 1) | exact |
| 268 | 0x7658ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 269 | 0x7658ac | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 270 | 0x7658ac | (unique, 0x10000328, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7658ac | (unique, 0x100006a4, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x100006a4, 8) | (unique, 0x10000328, 8) | inferred |
| 272 | 0x7658b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x7658b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 274 | 0x7658b0 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7658b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x10, 8) | inferred |
| 276 | 0x7658b4 | branch((ram, 0x7658bc, 1)) |  | (ram, 0x7658bc, 1) | inferred |
| 277 | 0x7658b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x7658b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x7658bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x7658bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 281 | 0x7658d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x7658d0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7656b8\n0x7656dc"]
    BB1["Block 1\n0x7656e0\n0x7656f4"]
    BB2["Block 2\n0x765724\n0x765738"]
    BB3["Block 3\n0x76573c\n0x76575c"]
    BB4["Block 4\n0x7656f8\n0x7656fc"]
    BB5["Block 5\n0x765700\n0x765704"]
    BB6["Block 6\n0x765760\n0x76576c"]
    BB7["Block 7\n0x765708\n0x765720"]
    BB8["Block 8\n0x765770\n0x76577c"]
    BB9["Block 9\n0x7658b8\n0x7658b8"]
    BB10["Block 10\n0x765780\n0x7657a0"]
    BB11["Block 11\n0x7657a0\n0x7657a0"]
    BB12["Block 12\n0x7657a0\n0x7657bc"]
    BB13["Block 13\n0x7657bc\n0x7657bc"]
    BB14["Block 14\n0x7657bc\n0x7657fc"]
    BB15["Block 15\n0x7657fc\n0x7657fc"]
    BB16["Block 16\n0x7657fc\n0x765834"]
    BB17["Block 17\n0x765838\n0x765854"]
    BB18["Block 18\n0x765858\n0x765860"]
    BB19["Block 19\n0x765864\n0x765870"]
    BB20["Block 20\n0x765874\n0x76587c"]
    BB21["Block 21\n0x765880\n0x7658ac"]
    BB22["Block 22\n0x7658b0\n0x7658b4"]
    BB23["Block 23\n0x7658bc\n0x7658d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7656b8 | 0x7656dc | 0 | 2 |
| 1 | 0x7656e0 | 0x7656f4 | 1 | 2 |
| 2 | 0x765724 | 0x765738 | 1 | 2 |
| 3 | 0x76573c | 0x76575c | 1 | 1 |
| 4 | 0x7656f8 | 0x7656fc | 1 | 2 |
| 5 | 0x765700 | 0x765704 | 1 | 2 |
| 6 | 0x765760 | 0x76576c | 1 | 1 |
| 7 | 0x765708 | 0x765720 | 1 | 1 |
| 8 | 0x765770 | 0x76577c | 2 | 2 |
| 9 | 0x7658b8 | 0x7658b8 | 2 | 1 |
| 10 | 0x765780 | 0x7657a0 | 2 | 2 |
| 11 | 0x7657a0 | 0x7657a0 | 1 | 1 |
| 12 | 0x7657a0 | 0x7657bc | 2 | 2 |
| 13 | 0x7657bc | 0x7657bc | 1 | 1 |
| 14 | 0x7657bc | 0x7657fc | 2 | 2 |
| 15 | 0x7657fc | 0x7657fc | 1 | 1 |
| 16 | 0x7657fc | 0x765834 | 2 | 2 |
| 17 | 0x765838 | 0x765854 | 1 | 2 |
| 18 | 0x765858 | 0x765860 | 1 | 2 |
| 19 | 0x765864 | 0x765870 | 1 | 2 |
| 20 | 0x765874 | 0x76587c | 1 | 2 |
| 21 | 0x765880 | 0x7658ac | 4 | 1 |
| 22 | 0x7658b0 | 0x7658b4 | 5 | 1 |
| 23 | 0x7658bc | 0x7658d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7656b8\n0x7656df"]
    BB1["Block 1\n0x7656e0\n0x7656f7"]
    BB2["Block 2\n0x7656f8\n0x7656ff"]
    BB3["Block 3\n0x765700\n0x765707"]
    BB4["Block 4\n0x765708\n0x765723"]
    BB5["Block 5\n0x765724\n0x76573b"]
    BB6["Block 6\n0x76573c\n0x76575f"]
    BB7["Block 7\n0x765760\n0x76576f"]
    BB8["Block 8\n0x765770\n0x76577f"]
    BB9["Block 9\n0x765780\n0x765837"]
    BB10["Block 10\n0x765838\n0x765857"]
    BB11["Block 11\n0x765858\n0x765863"]
    BB12["Block 12\n0x765864\n0x765873"]
    BB13["Block 13\n0x765874\n0x76587f"]
    BB14["Block 14\n0x765880\n0x7658af"]
    BB15["Block 15\n0x7658b0\n0x7658b7"]
    BB16["Block 16\n0x7658b8\n0x7658bb"]
    BB17["Block 17\n0x7658bc\n0x7658d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7656b8 | 0x7656df | 10 |
| 1 | 0x7656e0 | 0x7656f7 | 6 |
| 2 | 0x7656f8 | 0x7656ff | 2 |
| 3 | 0x765700 | 0x765707 | 2 |
| 4 | 0x765708 | 0x765723 | 7 |
| 5 | 0x765724 | 0x76573b | 6 |
| 6 | 0x76573c | 0x76575f | 9 |
| 7 | 0x765760 | 0x76576f | 4 |
| 8 | 0x765770 | 0x76577f | 4 |
| 9 | 0x765780 | 0x765837 | 46 |
| 10 | 0x765838 | 0x765857 | 8 |
| 11 | 0x765858 | 0x765863 | 3 |
| 12 | 0x765864 | 0x765873 | 4 |
| 13 | 0x765874 | 0x76587f | 3 |
| 14 | 0x765880 | 0x7658af | 12 |
| 15 | 0x7658b0 | 0x7658b7 | 2 |
| 16 | 0x7658b8 | 0x7658bb | 1 |
| 17 | 0x7658bc | 0x7658d3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |
| 4 | 10 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10000448, 8) |
| global_write | addr: (unique, 0x1000059c, 8) |
| global_write | addr: (unique, 0x100005b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000067c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100006a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    Normalise_callee["Normalise"]
    ControlSubTask -->|"call"| Normalise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7656ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x765730` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x765758` | No | Yes | Say |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7657d8` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884380` | — | — | INDIRECTION | No | Yes |
| `0x9010d8` | — | — | DATA | No | Yes |
| `0x93b748` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
